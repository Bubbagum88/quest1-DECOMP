package X;

import android.graphics.Typeface;

/* renamed from: X.2Du, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45272Du {
    public int A00;
    public int[] A01;
    public int[] A02;
    public int[] A03;
    public int[] A04;
    public long[] A05;
    public C45312Dy[] A06;
    public final Typeface A07;
    public final C2E7 A08;
    public final char[] A09;
    public final Object A0A = AnonymousClass000.A0b();

    /* JADX WARN: Removed duplicated region for block: B:52:0x016b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C45272Du(android.graphics.Typeface r23, X.C2E7 r24) {
        /*
            Method dump skipped, instructions count: 435
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45272Du.<init>(android.graphics.Typeface, X.2E7):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x004f, code lost:
    
        return -1;
     */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0012  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(X.C2LY r9, X.C2LY r10, X.C2E7 r11, X.C45312Dy[] r12, int r13, int r14) {
        /*
            int r2 = r12.length
            r5 = 0
            r0 = 1
            if (r13 >= r2) goto La
            r1 = r12[r13]
            r8 = 1
            if (r1 != 0) goto Lb
        La:
            r8 = 0
        Lb:
            if (r14 >= r2) goto L12
            r1 = r12[r14]
            r7 = 1
            if (r1 != 0) goto L13
        L12:
            r7 = 0
        L13:
            if (r8 == 0) goto L6d
            r1 = r12[r13]
            X.2LY r1 = X.C45312Dy.A00(r1)
            r2 = 16
            int r4 = X.C2M2.A00(r1, r2)
        L21:
            if (r7 == 0) goto L65
            r1 = r12[r14]
            X.2LY r1 = X.C45312Dy.A00(r1)
            int r6 = X.C2M2.A00(r1, r2)
        L2d:
            int r3 = java.lang.Math.min(r4, r6)
        L31:
            if (r5 >= r3) goto L5e
            if (r8 == 0) goto L59
            r1 = r12[r13]
            X.2LY r1 = X.C45312Dy.A00(r1)
            int r2 = r1.A02(r5)
        L3f:
            if (r7 == 0) goto L54
            r1 = r12[r14]
            X.2LY r1 = X.C45312Dy.A00(r1)
            int r1 = r1.A02(r5)
        L4b:
            if (r2 == r1) goto L51
            if (r2 >= r1) goto L50
        L4f:
            r0 = -1
        L50:
            return r0
        L51:
            int r5 = r5 + 1
            goto L31
        L54:
            int r1 = r10.A02(r5)
            goto L4b
        L59:
            int r2 = r9.A02(r5)
            goto L3f
        L5e:
            if (r4 != r6) goto L62
            r0 = 0
            return r0
        L62:
            if (r4 >= r6) goto L50
            goto L4f
        L65:
            r11.A02(r10, r14)
            int r6 = X.C2M2.A00(r10, r2)
            goto L2d
        L6d:
            r11.A02(r9, r13)
            r2 = 16
            int r4 = X.C2M2.A00(r9, r2)
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45272Du.A00(X.2LY, X.2LY, X.2E7, X.2Dy[], int, int):int");
    }

    public static void A01(C2LY c2ly, C2LY c2ly2, C2E7 c2e7, int[] iArr, C45312Dy[] c45312DyArr, int i, int i2) {
        if (i < i2) {
            int i3 = (i + i2) >>> 1;
            if (A00(c2ly, c2ly2, c2e7, c45312DyArr, iArr[i3], iArr[i]) < 0) {
                int i4 = iArr[i];
                iArr[i] = iArr[i3];
                iArr[i3] = i4;
            }
            if (A00(c2ly, c2ly2, c2e7, c45312DyArr, iArr[i2], iArr[i]) < 0) {
                int i5 = iArr[i];
                iArr[i] = iArr[i2];
                iArr[i2] = i5;
            }
            if (A00(c2ly, c2ly2, c2e7, c45312DyArr, iArr[i2], iArr[i3]) < 0) {
                int i6 = iArr[i3];
                iArr[i3] = iArr[i2];
                iArr[i2] = i6;
            }
            int i7 = iArr[i3];
            iArr[i3] = iArr[i2];
            iArr[i2] = i7;
            int i8 = i - 1;
            for (int i9 = i; i9 < i2; i9++) {
                if (A00(c2ly, c2ly2, c2e7, c45312DyArr, iArr[i9], i7) < 0) {
                    i8++;
                    int i10 = iArr[i8];
                    iArr[i8] = iArr[i9];
                    iArr[i9] = i10;
                }
            }
            int i11 = i8 + 1;
            int i12 = iArr[i11];
            iArr[i11] = iArr[i2];
            iArr[i2] = i12;
            A01(c2ly, c2ly2, c2e7, iArr, c45312DyArr, i, i11 - 1);
            A01(c2ly, c2ly2, c2e7, iArr, c45312DyArr, i11 + 1, i2);
        }
    }

    public static boolean A02(int i) {
        return i >= 128 ? i < 176 || (i > 8191 && (i < 13056 || (i > 65535 && i > 126975 && i <= 131071))) : i < 64 && ((1 << i) & 287953333581250560L) != 0;
    }

    public final C45312Dy A03(int i) {
        C45312Dy c45312Dy;
        C45312Dy[] c45312DyArr = this.A06;
        C45312Dy c45312Dy2 = c45312DyArr[i];
        if (c45312Dy2 != null) {
            return c45312Dy2;
        }
        synchronized (this.A0A) {
            c45312Dy = c45312DyArr[i];
            if (c45312Dy == null) {
                c45312Dy = new C45312Dy(this, i);
                c45312DyArr[i] = c45312Dy;
            }
        }
        return c45312Dy;
    }
}
