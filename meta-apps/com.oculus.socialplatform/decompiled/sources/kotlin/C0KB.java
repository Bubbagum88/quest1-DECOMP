package kotlin;

import android.graphics.Bitmap;

/* renamed from: X.0KB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KB {
    public static final C0JM A00 = new C06150tw() { // from class: X.0MO
        @Override // kotlin.C06150tw, kotlin.C0JM
        public final void A7Y(Bitmap bitmap) {
        }
    };

    /* JADX WARN: Incorrect types in method signature: (LX/0JM;Landroid/graphics/drawable/Drawable;II)LX/0JH<Landroid/graphics/Bitmap;>; */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /* JADX WARN: Removed duplicated region for block: B:9:? A[RETURN, SYNTHETIC] */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C0JH A00(android.graphics.drawable.Drawable r6, kotlin.C0JM r7, int r8, int r9) {
        /*
            android.graphics.drawable.Drawable r4 = r6.getCurrent()
            boolean r0 = r4 instanceof android.graphics.drawable.BitmapDrawable
            if (r0 == 0) goto L18
            android.graphics.drawable.BitmapDrawable r4 = (android.graphics.drawable.BitmapDrawable) r4
            android.graphics.Bitmap r2 = r4.getBitmap()
        Le:
            X.0JM r7 = kotlin.C0KB.A00
        L10:
            if (r2 == 0) goto L42
            X.0sZ r0 = new X.0sZ
            r0.<init>(r2, r7)
            return r0
        L18:
            boolean r0 = r4 instanceof android.graphics.drawable.Animatable
            if (r0 != 0) goto L8e
            java.lang.String r6 = "Unable to draw "
            r3 = 5
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r5 = 0
            java.lang.String r2 = "DrawableToBitmap"
            if (r8 != r1) goto L44
            int r0 = r4.getIntrinsicWidth()
            if (r0 > 0) goto L44
            boolean r0 = android.util.Log.isLoggable(r2, r3)
            if (r0 == 0) goto L42
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0i(r6)
            r1.append(r4)
            java.lang.String r0 = " to Bitmap with Target.SIZE_ORIGINAL because the Drawable has no intrinsic width"
        L3b:
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)
            android.util.Log.w(r2, r0)
        L42:
            r0 = 0
            return r0
        L44:
            if (r9 != r1) goto L5c
            int r0 = r4.getIntrinsicHeight()
            if (r0 > 0) goto L5c
            boolean r0 = android.util.Log.isLoggable(r2, r3)
            if (r0 == 0) goto L42
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0i(r6)
            r1.append(r4)
            java.lang.String r0 = " to Bitmap with Target.SIZE_ORIGINAL because the Drawable has no intrinsic height"
            goto L3b
        L5c:
            int r0 = r4.getIntrinsicWidth()
            if (r0 <= 0) goto L66
            int r8 = r4.getIntrinsicWidth()
        L66:
            int r0 = r4.getIntrinsicHeight()
            if (r0 <= 0) goto L70
            int r9 = r4.getIntrinsicHeight()
        L70:
            java.util.concurrent.locks.Lock r3 = kotlin.C0KI.A02
            r3.lock()
            android.graphics.Bitmap$Config r0 = android.graphics.Bitmap.Config.ARGB_8888
            android.graphics.Bitmap r2 = r7.A2m(r8, r9, r0)
            android.graphics.Canvas r1 = new android.graphics.Canvas     // Catch: java.lang.Throwable -> L91
            r1.<init>(r2)     // Catch: java.lang.Throwable -> L91
            r0 = 0
            r4.setBounds(r0, r0, r8, r9)     // Catch: java.lang.Throwable -> L91
            r4.draw(r1)     // Catch: java.lang.Throwable -> L91
            r1.setBitmap(r5)     // Catch: java.lang.Throwable -> L91
            r3.unlock()
            goto L10
        L8e:
            r2 = 0
            goto Le
        L91:
            r0 = move-exception
            r3.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0KB.A00(android.graphics.drawable.Drawable, X.0JM, int, int):X.0JH");
    }
}
