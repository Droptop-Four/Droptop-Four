// Pixel work for ImageTool.ps1, which compiles this file and caches the DLL.
// C# 5 only: Windows PowerShell 5.1 compiles it with the .NET Framework 4 csc.
using System;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Imaging;
using System.Runtime.InteropServices;

namespace DroptopImageTool
{
    public static class Fx
    {
        const PixelFormat PF = PixelFormat.Format32bppArgb;

        // Pixels as tightly packed BGRA bytes (GDI+ 32bppArgb memory order, not premultiplied).
        public static byte[] GetBytes(Bitmap b)
        {
            int w = b.Width, h = b.Height;
            byte[] a = new byte[w * h * 4];
            BitmapData d = b.LockBits(new Rectangle(0, 0, w, h), ImageLockMode.ReadOnly, PF);
            try
            {
                for (int y = 0; y < h; y++)
                    Marshal.Copy(new IntPtr(d.Scan0.ToInt64() + (long)y * d.Stride), a, y * w * 4, w * 4);
            }
            finally { b.UnlockBits(d); }
            return a;
        }

        public static Bitmap FromBytes(byte[] a, int w, int h)
        {
            Bitmap b = new Bitmap(w, h, PF);
            BitmapData d = b.LockBits(new Rectangle(0, 0, w, h), ImageLockMode.WriteOnly, PF);
            try
            {
                for (int y = 0; y < h; y++)
                    Marshal.Copy(a, y * w * 4, new IntPtr(d.Scan0.ToInt64() + (long)y * d.Stride), w * 4);
            }
            finally { b.UnlockBits(d); }
            return b;
        }

        // Any GDI+ image (indexed, 24/48/64-bit, CMYK) to 32bppArgb, pixel for pixel.
        public static Bitmap To32(Image src)
        {
            int w = src.Width, h = src.Height;
            Bitmap sb = src as Bitmap;
            if (sb != null)
            {
                // LockBits converts without the premultiply round trip DrawImage does (exact alpha edges)
                try { return FromBytes(GetBytes(sb), w, h); } catch (Exception) { }
            }
            Bitmap b = new Bitmap(w, h, PF);
            using (Graphics g = Graphics.FromImage(b))
            {
                g.CompositingMode = CompositingMode.SourceCopy;
                g.InterpolationMode = InterpolationMode.NearestNeighbor;
                g.PixelOffsetMode = PixelOffsetMode.Half;
                g.DrawImage(src, new Rectangle(0, 0, w, h), 0, 0, w, h, GraphicsUnit.Pixel);
            }
            return b;
        }

        public static Bitmap To24(Bitmap b)
        {
            int w = b.Width, h = b.Height;
            byte[] a = GetBytes(b);
            Bitmap o = new Bitmap(w, h, PixelFormat.Format24bppRgb);
            BitmapData d = o.LockBits(new Rectangle(0, 0, w, h), ImageLockMode.WriteOnly, PixelFormat.Format24bppRgb);
            try
            {
                byte[] row = new byte[w * 3];
                for (int y = 0; y < h; y++)
                {
                    for (int x = 0; x < w; x++)
                    {
                        int p = (y * w + x) * 4;
                        row[x * 3] = a[p]; row[x * 3 + 1] = a[p + 1]; row[x * 3 + 2] = a[p + 2];
                    }
                    Marshal.Copy(row, 0, new IntPtr(d.Scan0.ToInt64() + (long)y * d.Stride), w * 3);
                }
            }
            finally { o.UnlockBits(d); }
            return o;
        }

        public static bool IsOpaque(Bitmap b)
        {
            byte[] a = GetBytes(b);
            for (int i = 3; i < a.Length; i += 4) if (a[i] != 255) return false;
            return true;
        }

        // CMYK bytes (C, M, Y, K per pixel) to RGB: R = (1 - C)(1 - K).
        public static Bitmap FromCmyk(byte[] c, int w, int h)
        {
            byte[] a = new byte[w * h * 4];
            for (int i = 0; i < a.Length; i += 4)
            {
                int k = 255 - c[i + 3];
                a[i + 2] = (byte)(((255 - c[i]) * k + 127) / 255);
                a[i + 1] = (byte)(((255 - c[i + 1]) * k + 127) / 255);
                a[i] = (byte)(((255 - c[i + 2]) * k + 127) / 255);
                a[i + 3] = 255;
            }
            return FromBytes(a, w, h);
        }

        // RGB to white, alpha kept.
        public static Bitmap White(Bitmap b)
        {
            byte[] a = GetBytes(b);
            for (int i = 0; i < a.Length; i += 4) { a[i] = 255; a[i + 1] = 255; a[i + 2] = 255; }
            return FromBytes(a, b.Width, b.Height);
        }

        // Puts the image on a plain background colour.
        public static Bitmap Flatten(Bitmap b, int r, int g, int bl)
        {
            byte[] a = GetBytes(b);
            int[] bg = new int[] { bl, g, r };
            for (int i = 0; i < a.Length; i += 4)
            {
                int al = a[i + 3];
                for (int k = 0; k < 3; k++) a[i + k] = (byte)((a[i + k] * al + bg[k] * (255 - al) + 127) / 255);
                a[i + 3] = 255;
            }
            return FromBytes(a, b.Width, b.Height);
        }

        static bool Same(byte[] a, int p, int t)
        {
            if (a[p + 3] != a[t + 3]) return false;
            if (a[t + 3] == 0) return true;
            return a[p] == a[t] && a[p + 1] == a[t + 1] && a[p + 2] == a[t + 2];
        }

        // Bounding box without the plain border: left and top edges are compared with the top-left pixel,
        // the right edge with the top-right one, the bottom edge with the bottom-left one.
        // Empty rectangle when nothing differs.
        public static Rectangle TrimBox(Bitmap b)
        {
            int w = b.Width, h = b.Height;
            byte[] a = GetBytes(b);
            int t0 = 0, t1 = (w - 1) * 4, t2 = (h - 1) * w * 4;
            int x0 = w, y0 = h, x1 = 0, y1 = 0;
            for (int y = 0; y < h; y++)
                for (int x = 0; x < w; x++)
                {
                    int p = (y * w + x) * 4;
                    if (x < x0 && !Same(a, p, t0)) x0 = x;
                    if (x > x1 && !Same(a, p, t1)) x1 = x;
                    if (y < y0 && !Same(a, p, t0)) y0 = y;
                    if (y > y1 && !Same(a, p, t2)) y1 = y;
                }
            if ((x1 == 0 && y1 == 0) || x0 > x1 || y0 > y1) return Rectangle.Empty;
            return new Rectangle(x0, y0, x1 - x0 + 1, y1 - y0 + 1);
        }

        public static Bitmap Crop(Bitmap b, Rectangle r)
        {
            return b.Clone(r, PF);
        }

        public static Bitmap Trim(Bitmap b)
        {
            Rectangle r = TrimBox(b);
            if (r.IsEmpty || (r.Width == b.Width && r.Height == b.Height)) return b;
            return Crop(b, r);
        }

        // Opaque image: makes the background connected to the border transparent. Nothing is removed
        // when less than minBorder of the border has the top-left colour (a photo).
        public static Bitmap KnockOut(Bitmap b, double tol, double minBorder, out int removed)
        {
            int w = b.Width, h = b.Height, n = w * h;
            byte[] a = GetBytes(b);
            int lim = (int)Math.Round(tol * 255);
            removed = 0;
            int border = 0, near = 0;
            for (int y = 0; y < h; y++)
                for (int x = 0; x < w; x++)
                {
                    if (x != 0 && y != 0 && x != w - 1 && y != h - 1) continue;
                    int q = (y * w + x) * 4;
                    border++;
                    if (Math.Abs(a[q] - a[0]) <= lim && Math.Abs(a[q + 1] - a[1]) <= lim && Math.Abs(a[q + 2] - a[2]) <= lim) near++;
                }
            if (near < minBorder * border) return b;
            bool[] seen = new bool[n];
            int[] st = new int[Math.Max(1024, 2 * (w + h))];
            int top = 0;
            for (int x = 0; x < w; x++) { st[top++] = x; st[top++] = (h - 1) * w + x; }
            for (int y = 0; y < h; y++) { st[top++] = y * w; st[top++] = y * w + w - 1; }
            while (top > 0)
            {
                int p = st[--top];
                if (seen[p]) continue;
                seen[p] = true;
                int q = p * 4;
                if (Math.Abs(a[q] - a[0]) > lim || Math.Abs(a[q + 1] - a[1]) > lim || Math.Abs(a[q + 2] - a[2]) > lim) continue;
                a[q + 3] = 0;
                removed++;
                int px = p % w, py = p / w;
                if (top + 4 > st.Length) Array.Resize(ref st, st.Length * 2);
                if (px > 0) st[top++] = p - 1;
                if (px < w - 1) st[top++] = p + 1;
                if (py > 0) st[top++] = p - w;
                if (py < h - 1) st[top++] = p + w;
            }
            return FromBytes(a, w, h);
        }

        // Separable resize, colour weighted by alpha. Filter: Mitchell when the image has transparency
        // or is enlarged, else Lanczos.
        public static Bitmap Resize(Bitmap b, int w, int h)
        {
            int sw = b.Width, sh = b.Height;
            if (w == sw && h == sh) return b;
            byte[] a = GetBytes(b);
            bool opaque = true;
            for (int i = 3; i < a.Length; i += 4) if (a[i] != 255) { opaque = false; break; }
            bool lanczos = opaque && ((double)w / sw) * ((double)h / sh) <= 1.0;
            float[] img = null;
            int cw = sw, ch = sh;
            bool horizontalFirst = (double)w * ((double)sh + h) > (double)h * ((double)sw + w);
            for (int pass = 0; pass < 2; pass++)
            {
                bool horiz = (pass == 0) == horizontalFirst;
                byte[] first = pass == 0 ? a : null;   // the first pass reads the bytes (no full-size float copy)
                if (horiz) { img = ResamplePass(first, img, cw, ch, w, true, lanczos); cw = w; }
                else { img = ResamplePass(first, img, cw, ch, h, false, lanczos); ch = h; }
            }
            byte[] o = new byte[w * h * 4];
            for (int i = 0; i < o.Length; i++) o[i] = (byte)(img[i] * 255f + 0.5f);
            return FromBytes(o, w, h);
        }

        static double Sinc(double x)
        {
            if (x == 0) return 1.0;
            x *= Math.PI;
            return Math.Sin(x) / x;
        }

        static double FilterWeight(bool lanczos, double x)
        {
            x = Math.Abs(x);
            if (lanczos) return x >= 3.0 ? 0.0 : Sinc(x) * Sinc(x / 3.0);
            const double B = 1.0 / 3.0, C = 1.0 / 3.0;
            if (x < 1.0) return ((12 - 9 * B - 6 * C) * x * x * x + (-18 + 12 * B + 6 * C) * x * x + (6 - 2 * B)) / 6.0;
            if (x < 2.0) return ((-B - 6 * C) * x * x * x + (6 * B + 30 * C) * x * x + (-12 * B - 48 * C) * x + (8 * B + 24 * C)) / 6.0;
            return 0.0;
        }

        // One axis of the resize. Input: bytes, or w*h*4 floats (B, G, R, A in 0..1, not premultiplied).
        static float[] ResamplePass(byte[] bytes, float[] img, int w, int h, int dn, bool horiz, bool lanczos)
        {
            const double inv = 1.0 / 255.0;
            int sn = horiz ? w : h;
            double factor = (double)dn / sn;
            double scale = Math.Max(1.0 / factor, 1.0);
            double support = scale * (lanczos ? 3.0 : 2.0);
            if (support < 0.5) { support = 0.5; scale = 1.0; }
            scale = 1.0 / scale;
            int ow = horiz ? dn : w, oh = horiz ? h : dn;
            float[] o = new float[ow * oh * 4];
            int lines = horiz ? h : w;
            for (int d = 0; d < dn; d++)
            {
                double bisect = (d + 0.5) / factor + 1.0e-12;
                int start = (int)Math.Max(bisect - support + 0.5, 0.0);
                int stop = (int)Math.Min(bisect + support + 0.5, (double)sn);
                int n = stop - start;
                if (n <= 0) { start = Math.Min(Math.Max((int)bisect, 0), sn - 1); n = 1; }
                double[] wt = new double[n];
                double density = 0;
                for (int j = 0; j < n; j++) { wt[j] = FilterWeight(lanczos, scale * (start + j - bisect + 0.5)); density += wt[j]; }
                if (density != 0.0 && density != 1.0) for (int j = 0; j < n; j++) wt[j] /= density;
                for (int l = 0; l < lines; l++)
                {
                    double pb = 0, pg = 0, pr = 0, pa = 0;
                    for (int j = 0; j < n; j++)
                    {
                        int q = horiz ? (l * w + start + j) * 4 : ((start + j) * w + l) * 4;
                        if (bytes != null)
                        {
                            double al = bytes[q + 3] * inv * wt[j];
                            pb += bytes[q] * inv * al; pg += bytes[q + 1] * inv * al; pr += bytes[q + 2] * inv * al; pa += al;
                        }
                        else
                        {
                            double al = img[q + 3] * wt[j];
                            pb += img[q] * al; pg += img[q + 1] * al; pr += img[q + 2] * al; pa += al;
                        }
                    }
                    double g = pa != 0.0 ? 1.0 / pa : 0.0;
                    int t = horiz ? (l * ow + d) * 4 : (d * ow + l) * 4;
                    o[t] = Clamp01(pb * g); o[t + 1] = Clamp01(pg * g); o[t + 2] = Clamp01(pr * g); o[t + 3] = Clamp01(pa);
                }
            }
            return o;
        }

        static float Clamp01(double v)
        {
            return v < 0 ? 0f : (v > 1 ? 1f : (float)v);
        }

        // Size of the blur kernel for a sigma.
        static int OptimalWidth(double sigma)
        {
            double gamma = Math.Abs(sigma);
            double alpha = 1.0 / (2.0 * gamma * gamma);
            double beta = 1.0 / (Math.Sqrt(2.0 * Math.PI) * gamma);
            int width = 5;
            for (; ; width += 2)
            {
                double norm = 0;
                int j = (width - 1) / 2;
                for (int i = -j; i <= j; i++) norm += Math.Exp(-(double)(i * i) * alpha) * beta;
                double value = Math.Exp(-(double)(j * j) * alpha) * beta / norm;
                if (value < 1.0 / 65535.0 || value < 1.0e-12 || width > 4001) break;
            }
            return width - 2;
        }

        // Gaussian sampled 3 times per pixel, normalised.
        static float[] Kernel(double sigma, out int r)
        {
            int width = OptimalWidth(sigma);
            width = (width - 1) / 2 * 2 + 1;
            r = (width - 1) / 2;
            double[] k = new double[width];
            double s3 = sigma * 3.0;
            double alpha = 1.0 / (2.0 * s3 * s3);
            int v = (width * 3 - 1) / 2;
            for (int u = -v; u <= v; u++) k[(u + v) / 3] += Math.Exp(-(double)u * u * alpha);
            double sum = 0;
            for (int i = 0; i < width; i++) sum += k[i];
            float[] f = new float[width];
            for (int i = 0; i < width; i++) f[i] = (float)(k[i] / sum);
            return f;
        }

        // Edge-clamped passes.
        static void PassH(float[] s, float[] d, int w, int h, float[] k, int r)
        {
            for (int y = 0; y < h; y++)
            {
                int row = y * w;
                for (int x = 0; x < w; x++)
                {
                    float v = 0;
                    if (x >= r && x < w - r)
                    {
                        int o = row + x - r;
                        for (int i = 0; i < k.Length; i++) v += s[o + i] * k[i];
                    }
                    else
                    {
                        for (int i = -r; i <= r; i++)
                        {
                            int xx = x + i;
                            if (xx < 0) xx = 0; else if (xx >= w) xx = w - 1;
                            v += s[row + xx] * k[i + r];
                        }
                    }
                    d[row + x] = v;
                }
            }
        }

        static void PassV(float[] s, float[] d, int w, int h, float[] k, int r)
        {
            Array.Clear(d, 0, d.Length);
            for (int y = 0; y < h; y++)
            {
                int row = y * w;
                for (int i = -r; i <= r; i++)
                {
                    int yy = y + i;
                    if (yy < 0) yy = 0; else if (yy >= h) yy = h - 1;
                    int srow = yy * w;
                    float kk = k[i + r];
                    for (int x = 0; x < w; x++) d[row + x] += s[srow + x] * kk;
                }
            }
        }

        static float[] Gauss(float[] c, float[] tmp, int w, int h, double sx, double sy)
        {
            int r;
            if (sx > 0.05) { float[] k = Kernel(sx, out r); PassH(c, tmp, w, h, k, r); float[] t = c; c = tmp; tmp = t; }
            if (sy > 0.05) { float[] k = Kernel(sy, out r); PassV(c, tmp, w, h, k, r); c = tmp; }
            return c;
        }

        // Gaussian blur (premultiplied alpha, edge-clamped), separate sigma per axis.
        public static Bitmap Blur(Bitmap b, double sx, double sy)
        {
            int w = b.Width, h = b.Height, n = w * h;
            byte[] a = GetBytes(b);
            bool opaque = true;
            for (int i = 3; i < a.Length; i += 4) if (a[i] != 255) { opaque = false; break; }
            int nc = opaque ? 3 : 4;
            float[][] c = new float[nc][];
            for (int k = 0; k < nc; k++) c[k] = new float[n];
            for (int p = 0; p < n; p++)
            {
                float al = opaque ? 1f : a[p * 4 + 3] / 255f;
                for (int k = 0; k < 3; k++) c[k][p] = a[p * 4 + k] / 255f * al;
                if (!opaque) c[3][p] = al;
            }
            for (int k = 0; k < nc; k++) c[k] = Gauss(c[k], new float[n], w, h, sx, sy);
            for (int p = 0; p < n; p++)
            {
                float al = opaque ? 1f : c[3][p];
                if (al < 0) al = 0; if (al > 1) al = 1;
                a[p * 4 + 3] = (byte)(al * 255f + 0.5f);
                for (int k = 0; k < 3; k++)
                {
                    float v = c[k][p];
                    if (!opaque) v = al > 0 ? v / al : 0;
                    if (v < 0) v = 0; if (v > 1) v = 1;
                    a[p * 4 + k] = (byte)(v * 255f + 0.5f);
                }
            }
            return FromBytes(a, w, h);
        }

        // Adds a blurred, faded black shadow behind the icon. The canvas grows by 2*sigma per side.
        public static Bitmap Shadow(Bitmap icon, double sigma, double opacity, int dx, int dy)
        {
            int pad = (int)Math.Floor(2.0 * sigma + 0.5);
            int w = icon.Width, h = icon.Height, W = w + 2 * pad, H = h + 2 * pad, n = W * H;
            byte[] ia = GetBytes(icon);
            float[] al = new float[n];
            for (int y = 0; y < h; y++)
                for (int x = 0; x < w; x++)
                    al[(y + pad) * W + x + pad] = ia[(y * w + x) * 4 + 3] / 255f * (float)opacity;
            al = Gauss(al, new float[n], W, H, sigma, sigma);
            byte[] o = new byte[n * 4];
            int ox = pad - dx, oy = pad - dy;
            for (int Y = 0; Y < H; Y++)
                for (int X = 0; X < W; X++)
                {
                    int p = Y * W + X;
                    float da = al[p];
                    if (da < 0) da = 0; if (da > 1) da = 1;
                    float sa = 0, sr = 0, sg = 0, sb = 0;
                    int ix = X - ox, iy = Y - oy;
                    if (ix >= 0 && ix < w && iy >= 0 && iy < h)
                    {
                        int q = (iy * w + ix) * 4;
                        sa = ia[q + 3] / 255f; sb = ia[q] / 255f; sg = ia[q + 1] / 255f; sr = ia[q + 2] / 255f;
                    }
                    float ra = sa + da * (1 - sa);
                    float f = ra > 0 ? sa / ra : 0;
                    o[p * 4] = (byte)(sb * f * 255f + 0.5f);
                    o[p * 4 + 1] = (byte)(sg * f * 255f + 0.5f);
                    o[p * 4 + 2] = (byte)(sr * f * 255f + 0.5f);
                    o[p * 4 + 3] = (byte)(ra * 255f + 0.5f);
                }
            return FromBytes(o, W, H);
        }

        // Centres the image on a W x H canvas.
        public static Bitmap Extent(Bitmap b, int W, int H)
        {
            int w = b.Width, h = b.Height;
            int ox = W / 2 - w / 2, oy = H / 2 - h / 2;
            byte[] a = GetBytes(b);
            byte[] o = new byte[W * H * 4];
            for (int y = 0; y < h; y++)
            {
                int Y = y + oy;
                if (Y < 0 || Y >= H) continue;
                for (int x = 0; x < w; x++)
                {
                    int X = x + ox;
                    if (X < 0 || X >= W) continue;
                    Buffer.BlockCopy(a, (y * w + x) * 4, o, (Y * W + X) * 4, 4);
                }
            }
            return FromBytes(o, W, H);
        }

        // Shifts the image by dx, dy (wraps around).
        public static Bitmap Roll(Bitmap b, int dx, int dy)
        {
            int w = b.Width, h = b.Height;
            dx = ((dx % w) + w) % w; dy = ((dy % h) + h) % h;
            if (dx == 0 && dy == 0) return b;
            byte[] a = GetBytes(b);
            byte[] o = new byte[a.Length];
            for (int y = 0; y < h; y++)
                for (int x = 0; x < w; x++)
                    Buffer.BlockCopy(a, (y * w + x) * 4, o, (((y + dy) % h) * w + (x + dx) % w) * 4, 4);
            return FromBytes(o, w, h);
        }
    }
}
