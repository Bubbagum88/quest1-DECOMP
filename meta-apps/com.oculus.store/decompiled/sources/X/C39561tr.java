package X;

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import java.io.InputStream;
import java.nio.ByteBuffer;

/* renamed from: X.1tr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39561tr {
    public static final byte[] A05 = {-1, -39};
    public final InterfaceC233016v<ByteBuffer> A00;
    public final InterfaceC39871uS A01;
    public final C2D6 A02;
    public final C39791uK A03 = new C39791uK();
    public final C2O3<Integer, Integer, BitmapFactory.Options, Integer> A04;

    /* JADX WARN: Incorrect types in method signature: (LX/16v<Ljava/nio/ByteBuffer;>;LX/2D6;LX/1uS;LX/2O3<-Ljava/lang/Integer;-Ljava/lang/Integer;-Landroid/graphics/BitmapFactory$Options;Ljava/lang/Integer;>;)V */
    public C39561tr(InterfaceC233016v interfaceC233016v, InterfaceC39871uS interfaceC39871uS, C2D6 c2d6, C2O3 c2o3) {
        this.A00 = interfaceC233016v;
        this.A02 = c2d6;
        this.A01 = interfaceC39871uS;
        this.A04 = c2o3;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001c  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0031 A[Catch: Error | RuntimeException -> 0x004d, IllegalArgumentException -> 0x0097, TRY_LEAVE, TryCatch #0 {Error | RuntimeException -> 0x004d, blocks: (B:12:0x0027, B:14:0x0031, B:16:0x0041, B:16:0x0041, B:18:0x0046, B:18:0x0046, B:19:0x004c, B:19:0x004c), top: B:52:0x0027 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final android.graphics.Bitmap A00(android.graphics.BitmapFactory.Options r7, android.graphics.ColorSpace r8, X.C39561tr r9, java.io.InputStream r10) throws java.io.IOException {
        /*
            r3 = 0
            r2 = 1
            int r6 = r7.outWidth
            int r4 = r7.outHeight
            r5 = 0
            X.1uK r1 = r9.A03
            android.graphics.Bitmap$Config r0 = r7.inPreferredConfig
            boolean r1 = r1.A00(r0)
            r0 = 0
            if (r1 != r2) goto L13
            r0 = 1
        L13:
            if (r0 == 0) goto L58
            r7.inMutable = r3
        L17:
            r4 = r5
        L18:
            r7.inBitmap = r4
            if (r8 != 0) goto L25
            android.graphics.ColorSpace$Named r0 = android.graphics.ColorSpace.Named.SRGB
            android.graphics.ColorSpace r8 = android.graphics.ColorSpace.get(r0)
            X.C12060fs.A0L(r8)
        L25:
            r7.inPreferredColorSpace = r8
            X.16v<java.nio.ByteBuffer> r3 = r9.A00     // Catch: java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
            java.lang.Object r2 = r3.A1K()     // Catch: java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
            java.nio.ByteBuffer r2 = (java.nio.ByteBuffer) r2     // Catch: java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
            if (r2 != 0) goto L37
            r0 = 16384(0x4000, float:2.2959E-41)
            java.nio.ByteBuffer r2 = java.nio.ByteBuffer.allocate(r0)     // Catch: java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
        L37:
            byte[] r0 = r2.array()     // Catch: java.lang.Throwable -> L45
            r7.inTempStorage = r0     // Catch: java.lang.Throwable -> L45
            android.graphics.Bitmap r1 = android.graphics.BitmapFactory.decodeStream(r10, r5, r7)     // Catch: java.lang.Throwable -> L45
            r3.AK2(r2)     // Catch: java.lang.Throwable -> L4d java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
            goto L80
        L45:
            r0 = move-exception
            X.C12060fs.A0O(r2)     // Catch: java.lang.Throwable -> L4d java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
            r3.AK2(r2)     // Catch: java.lang.Throwable -> L4d java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
            throw r0     // Catch: java.lang.Throwable -> L4d java.lang.Throwable -> L4d java.lang.IllegalArgumentException -> L97
        L4d:
            r1 = move-exception
            if (r4 == 0) goto L7f
            X.1uS r0 = r9.A01
            if (r0 == 0) goto L7f
            r0.AJz(r4)
            throw r1
        L58:
            X.1uS r3 = r9.A01
            if (r3 == 0) goto L17
            X.2O3<java.lang.Integer, java.lang.Integer, android.graphics.BitmapFactory$Options, java.lang.Integer> r2 = r9.A04
            java.lang.Integer r1 = java.lang.Integer.valueOf(r6)
            java.lang.Integer r0 = java.lang.Integer.valueOf(r4)
            java.lang.Object r0 = r2.ABG(r1, r0, r7)
            java.lang.Number r0 = (java.lang.Number) r0
            int r0 = r0.intValue()
            java.lang.Object r4 = r3.get(r0)
            android.graphics.Bitmap r4 = (android.graphics.Bitmap) r4
            if (r4 != 0) goto L18
            java.lang.String r0 = "BitmapPool.get returned null"
            java.lang.NullPointerException r1 = new java.lang.NullPointerException
            r1.<init>(r0)
        L7f:
            throw r1
        L80:
            if (r4 == 0) goto L96
            if (r4 == r1) goto L96
            X.1uS r0 = r9.A01
            if (r0 == 0) goto L8b
            r0.AJz(r4)
        L8b:
            if (r1 == 0) goto L90
            r1.recycle()
        L90:
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>()
            throw r1
        L96:
            return r1
        L97:
            r1 = move-exception
            if (r4 == 0) goto La1
            X.1uS r0 = r9.A01
            if (r0 == 0) goto La1
            r0.AJz(r4)
        La1:
            r10.reset()     // Catch: java.io.IOException -> Lac
            android.graphics.Bitmap r0 = android.graphics.BitmapFactory.decodeStream(r10)     // Catch: java.io.IOException -> Lac
            if (r0 == 0) goto Lab
            return r0
        Lab:
            throw r1     // Catch: java.io.IOException -> Lac
        Lac:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39561tr.A00(android.graphics.BitmapFactory$Options, android.graphics.ColorSpace, X.1tr, java.io.InputStream):android.graphics.Bitmap");
    }

    public static final BitmapFactory.Options A01(Bitmap.Config config, InputStream inputStream, int i) {
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inSampleSize = i;
        options.inJustDecodeBounds = true;
        options.inDither = true;
        boolean z = true;
        if (config != Bitmap.Config.HARDWARE) {
            z = false;
            options.inPreferredConfig = config;
        }
        options.inMutable = true;
        if (z) {
            options.inMutable = false;
        }
        if (inputStream != null) {
            BitmapFactory.decodeStream(inputStream, null, options);
            if (options.outWidth == -1 || options.outHeight == -1) {
                throw new IllegalArgumentException();
            }
        }
        if (z) {
            options.inPreferredConfig = config;
        }
        options.inJustDecodeBounds = false;
        return options;
    }
}
