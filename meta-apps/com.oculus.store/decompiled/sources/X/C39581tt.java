package X;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.1tt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39581tt {
    public final InterfaceC39871uS A00;
    public final C39561tr A01;
    public final C2D6 A02;

    public C39581tt(InterfaceC39871uS interfaceC39871uS, C39561tr c39561tr, C2D6 c2d6) {
        C12060fs.A0P(interfaceC39871uS, 0);
        this.A00 = interfaceC39871uS;
        this.A01 = c39561tr;
        this.A02 = c2d6;
    }

    public final AbstractC40081ut A00(Bitmap.Config config, ColorSpace colorSpace, C39501tl c39501tl) throws IOException {
        Bitmap.Config config2 = Bitmap.Config.ARGB_8888;
        boolean z = config != config2;
        try {
            InputStream inputStreamA06 = c39501tl.A06();
            inputStreamA06.getClass();
            C39561tr c39561tr = this.A01;
            InputStream inputStreamA062 = c39501tl.A06();
            int i = c39501tl.A03;
            C12060fs.A0P(config, 3);
            Bitmap bitmapA00 = C39561tr.A00(C39561tr.A01(config, inputStreamA062, i), colorSpace, c39561tr, inputStreamA06);
            if (bitmapA00 == null) {
                return null;
            }
            return new C40091uu(AbstractC40081ut.A04, this.A00, bitmapA00);
        } catch (RuntimeException e) {
            if (z) {
                return A00(config2, colorSpace, c39501tl);
            }
            throw e;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractC40081ut A01(android.graphics.Bitmap.Config r10, android.graphics.ColorSpace r11, X.C39501tl r12, final int r13) throws java.io.IOException {
        /*
            r9 = this;
            X.1uE r1 = r12.A07
            X.1uE r0 = X.AbstractC39621tz.A07
            r3 = 1
            if (r1 == r0) goto L1a
            X.1uE r0 = X.AbstractC39621tz.A03
            if (r1 == r0) goto L1a
        Lb:
            r8 = 1
        Lc:
            android.graphics.Bitmap$Config r4 = android.graphics.Bitmap.Config.ARGB_8888
            r7 = 0
            if (r10 == r4) goto L12
            r7 = 1
        L12:
            java.io.InputStream r5 = r12.A06()
            r5.getClass()
            goto L42
        L1a:
            X.1ta<java.io.FileInputStream> r0 = r12.A0B
            if (r0 != 0) goto Lb
            X.1ut r0 = r12.A0C
            r0.getClass()
            java.lang.Object r2 = r0.A06()
            X.1uV r2 = (X.C39901uV) r2
            r0 = 2
            if (r13 < r0) goto L40
            int r0 = r13 + (-2)
            byte r1 = r2.A01(r0)
            r0 = -1
            if (r1 != r0) goto L40
            int r0 = r13 - r3
            byte r1 = r2.A01(r0)
            r0 = -39
            if (r1 != r0) goto L40
            goto Lb
        L40:
            r8 = 0
            goto Lc
        L42:
            X.1tr r6 = r9.A01     // Catch: java.lang.RuntimeException -> L8c
            java.io.InputStream r3 = r12.A06()     // Catch: java.lang.RuntimeException -> L8c
            int r2 = r12.A03     // Catch: java.lang.RuntimeException -> L8c
            int r1 = r12.A05()     // Catch: java.lang.RuntimeException -> L8c
            r0 = 3
            X.C12060fs.A0P(r10, r0)     // Catch: java.lang.RuntimeException -> L8c
            android.graphics.BitmapFactory$Options r2 = X.C39561tr.A01(r10, r3, r2)     // Catch: java.lang.RuntimeException -> L8c
            if (r1 <= r13) goto L5e
            X.1rd r0 = new X.1rd     // Catch: java.lang.RuntimeException -> L8c
            r0.<init>(r5, r13)     // Catch: java.lang.RuntimeException -> L8c
            r5 = r0
        L5e:
            if (r8 != 0) goto L68
            byte[] r1 = X.C39561tr.A05     // Catch: java.lang.RuntimeException -> L8c
            X.1re r0 = new X.1re     // Catch: java.lang.RuntimeException -> L8c
            r0.<init>(r5, r1)     // Catch: java.lang.RuntimeException -> L8c
            r5 = r0
        L68:
            android.graphics.Bitmap r3 = X.C39561tr.A00(r2, r11, r6, r5)     // Catch: java.lang.Throwable -> L82
            r5.close()     // Catch: java.io.IOException -> L70 java.lang.RuntimeException -> L8c
            goto L74
        L70:
            r0 = move-exception
            r0.printStackTrace()     // Catch: java.lang.RuntimeException -> L8c
        L74:
            if (r3 != 0) goto L78
            r0 = 0
            return r0
        L78:
            X.1uS r2 = r9.A00     // Catch: java.lang.RuntimeException -> L8c
            X.1uz r1 = X.AbstractC40081ut.A04     // Catch: java.lang.RuntimeException -> L8c
            X.1uu r0 = new X.1uu     // Catch: java.lang.RuntimeException -> L8c
            r0.<init>(r1, r2, r3)     // Catch: java.lang.RuntimeException -> L8c
            return r0
        L82:
            r1 = move-exception
            r5.close()     // Catch: java.io.IOException -> L87 java.lang.RuntimeException -> L8c
            goto L8b
        L87:
            r0 = move-exception
            r0.printStackTrace()     // Catch: java.lang.RuntimeException -> L8c
        L8b:
            throw r1     // Catch: java.lang.RuntimeException -> L8c
        L8c:
            r0 = move-exception
            if (r7 == 0) goto L94
            X.1ut r0 = r9.A01(r4, r11, r12, r13)
            return r0
        L94:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39581tt.A01(android.graphics.Bitmap$Config, android.graphics.ColorSpace, X.1tl, int):X.1ut");
    }
}
