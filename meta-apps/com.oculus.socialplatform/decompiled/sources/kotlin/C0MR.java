package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0MR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MR implements C0uZ<Bitmap> {
    public static final C0IX<Bitmap.CompressFormat> A01;
    public static final C0IX<Integer> A02;

    @Nullable
    public final C06100tr A00;

    static {
        C0IW<Object> c0iw = C0IX.A04;
        A02 = new C0IX<>(c0iw, 90, "com.bumptech.glide.load.resource.bitmap.BitmapEncoder.CompressionQuality");
        A01 = new C0IX<>(c0iw, null, "com.bumptech.glide.load.resource.bitmap.BitmapEncoder.CompressionFormat");
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x005b, code lost:
    
        if (r1 != null) goto L37;
     */
    @Override // kotlin.C0IO
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ boolean A2N(@androidx.annotation.NonNull kotlin.C06160ua r10, @androidx.annotation.NonNull java.io.File r11, @androidx.annotation.NonNull java.lang.Object r12) {
        /*
            r9 = this;
            X.0JH r12 = (kotlin.C0JH) r12
            java.lang.String r7 = "BitmapEncoder"
            java.lang.Object r6 = r12.get()
            android.graphics.Bitmap r6 = (android.graphics.Bitmap) r6
            X.0IX<android.graphics.Bitmap$CompressFormat> r5 = kotlin.C0MR.A01
            java.lang.Object r8 = r10.A00(r5)
            android.graphics.Bitmap$CompressFormat r8 = (android.graphics.Bitmap.CompressFormat) r8
            if (r8 != 0) goto L1c
            boolean r0 = r6.hasAlpha()
            if (r0 == 0) goto L23
            android.graphics.Bitmap$CompressFormat r8 = android.graphics.Bitmap.CompressFormat.PNG
        L1c:
            r6.getWidth()
            r6.getHeight()
            goto L26
        L23:
            android.graphics.Bitmap$CompressFormat r8 = android.graphics.Bitmap.CompressFormat.JPEG
            goto L1c
        L26:
            android.os.SystemClock.elapsedRealtimeNanos()     // Catch: java.lang.Throwable -> L74
            X.0IX<java.lang.Integer> r0 = kotlin.C0MR.A02     // Catch: java.lang.Throwable -> L74
            java.lang.Object r0 = r10.A00(r0)     // Catch: java.lang.Throwable -> L74
            java.lang.Integer r0 = (java.lang.Integer) r0     // Catch: java.lang.Throwable -> L74
            int r4 = r0.intValue()     // Catch: java.lang.Throwable -> L74
            r3 = 0
            r1 = 0
            java.io.FileOutputStream r2 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L54 java.io.IOException -> L5b
            r2.<init>(r11)     // Catch: java.lang.Throwable -> L54 java.io.IOException -> L5b
            X.0tr r0 = r9.A00     // Catch: java.lang.Throwable -> L4f java.io.IOException -> L52
            if (r0 == 0) goto L46
            X.0Ia r1 = new X.0Ia     // Catch: java.lang.Throwable -> L4f java.io.IOException -> L52
            r1.<init>(r0, r2)     // Catch: java.lang.Throwable -> L4f java.io.IOException -> L52
            goto L47
        L46:
            r1 = r2
        L47:
            r6.compress(r8, r4, r1)     // Catch: java.lang.Throwable -> L54 java.io.IOException -> L5b
            r1.close()     // Catch: java.lang.Throwable -> L54 java.io.IOException -> L5b
            r3 = 1
            goto L5d
        L4f:
            r0 = move-exception
            r1 = r2
            goto L57
        L52:
            r1 = r2
            goto L5d
        L54:
            r0 = move-exception
            if (r1 == 0) goto L5a
        L57:
            r1.close()     // Catch: java.io.IOException -> L5a java.lang.Throwable -> L74
        L5a:
            throw r0     // Catch: java.lang.Throwable -> L74
        L5b:
            if (r1 == 0) goto L60
        L5d:
            r1.close()     // Catch: java.io.IOException -> L60 java.lang.Throwable -> L74
        L60:
            r0 = 2
            boolean r0 = android.util.Log.isLoggable(r7, r0)     // Catch: java.lang.Throwable -> L74
            if (r0 == 0) goto L73
            kotlin.C0LU.A01(r6)     // Catch: java.lang.Throwable -> L74
            android.os.SystemClock.elapsedRealtimeNanos()     // Catch: java.lang.Throwable -> L74
            r10.A00(r5)     // Catch: java.lang.Throwable -> L74
            r6.hasAlpha()     // Catch: java.lang.Throwable -> L74
        L73:
            return r3
        L74:
            r0 = move-exception
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0MR.A2N(X.0ua, java.io.File, java.lang.Object):boolean");
    }

    public C0MR(@NonNull C06100tr c06100tr) {
        this.A00 = c06100tr;
    }

    @Override // kotlin.C0uZ
    @NonNull
    public final Integer A3I(@NonNull C06160ua c06160ua) {
        return AnonymousClass004.A01;
    }

    @java.lang.Deprecated
    public C0MR() {
        this.A00 = null;
    }
}
