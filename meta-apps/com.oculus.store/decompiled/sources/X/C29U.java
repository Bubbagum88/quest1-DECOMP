package X;

import android.graphics.drawable.Drawable;
import java.util.Arrays;

/* renamed from: X.29U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29U extends C2B2 {
    public int A00;
    public int A01;
    public int A02;
    public long A03;
    public boolean A04;
    public boolean A05;
    public int[] A06;
    public int[] A07;
    public boolean[] A08;
    public int A09;
    public final int A0A;
    public final Drawable[] A0B;

    public C29U(Drawable[] drawableArr) {
        super(drawableArr);
        this.A05 = true;
        this.A0B = drawableArr;
        int[] iArr = new int[7];
        this.A07 = iArr;
        this.A06 = new int[7];
        this.A09 = 255;
        this.A08 = new boolean[7];
        this.A01 = 0;
        this.A0A = 2;
        this.A02 = 2;
        Arrays.fill(iArr, 0);
        iArr[0] = 255;
        int[] iArr2 = this.A06;
        Arrays.fill(iArr2, 0);
        iArr2[0] = 255;
        boolean[] zArr = this.A08;
        Arrays.fill(zArr, false);
        zArr[0] = true;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A00(float r11) {
        /*
            r10 = this;
            android.graphics.drawable.Drawable[] r0 = r10.A0B
            int r6 = r0.length
            r9 = 0
            r5 = 0
            r8 = 1
        L6:
            if (r5 >= r6) goto L38
            boolean[] r0 = r10.A08
            boolean r7 = r0[r5]
            r4 = -1
            if (r7 == 0) goto L10
            r4 = 1
        L10:
            int[] r3 = r10.A06
            int[] r0 = r10.A07
            r0 = r0[r5]
            float r2 = (float) r0
            r1 = 255(0xff, float:3.57E-43)
            int r0 = r4 * 255
            float r0 = (float) r0
            float r0 = r0 * r11
            float r2 = r2 + r0
            int r0 = (int) r2
            r3[r5] = r0
            if (r0 >= 0) goto L25
            r3[r5] = r9
        L25:
            r0 = r3[r5]
            if (r0 <= r1) goto L2b
            r3[r5] = r1
        L2b:
            r0 = r3[r5]
            if (r7 == 0) goto L35
            if (r0 >= r1) goto L32
        L31:
            r8 = 0
        L32:
            int r5 = r5 + 1
            goto L6
        L35:
            if (r0 <= 0) goto L32
            goto L31
        L38:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29U.A00(float):boolean");
    }

    public final void A02() {
        this.A02 = 2;
        int length = this.A0B.length;
        for (int i = 0; i < length; i++) {
            int[] iArr = this.A06;
            int i2 = 0;
            if (this.A08[i]) {
                i2 = 255;
            }
            iArr[i] = i2;
        }
        invalidateSelf();
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0095  */
    @Override // android.graphics.drawable.Drawable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void draw(android.graphics.Canvas r11) {
        /*
            r10 = this;
            r5 = 0
            X.C12060fs.A0P(r11, r5)
            int r0 = r10.A02
            r6 = 0
            r4 = 2
            r3 = 1
            if (r0 == 0) goto L5f
            if (r0 != r3) goto L25
            int r7 = r10.A00
            if (r7 <= 0) goto L99
            long r2 = android.os.SystemClock.uptimeMillis()
            long r0 = r10.A03
            long r2 = r2 - r0
            float r1 = (float) r2
            float r0 = (float) r7
            float r1 = r1 / r0
            boolean r7 = r10.A00(r1)
        L1f:
            if (r7 != 0) goto L22
            r4 = 1
        L22:
            r10.A02 = r4
            r3 = r7
        L25:
            android.graphics.drawable.Drawable[] r7 = r10.A0B
            int r4 = r7.length
        L28:
            if (r6 >= r4) goto L8c
            r2 = r7[r6]
            int[] r0 = r10.A06
            r1 = r0[r6]
            int r0 = r10.A09
            int r1 = r1 * r0
            double r0 = (double) r1
            r8 = 4643176031446892544(0x406fe00000000000, double:255.0)
            double r0 = r0 / r8
            double r0 = java.lang.Math.ceil(r0)
            int r8 = (int) r0
            if (r2 == 0) goto L5c
            if (r8 <= 0) goto L5c
            int r0 = r10.A01
            int r0 = r0 + 1
            r10.A01 = r0
            boolean r0 = r10.A05
            if (r0 == 0) goto L50
            r2.mutate()
        L50:
            r2.setAlpha(r8)
            int r0 = r10.A01
            int r0 = r0 + (-1)
            r10.A01 = r0
            r2.draw(r11)
        L5c:
            int r6 = r6 + 1
            goto L28
        L5f:
            int[] r2 = r10.A06
            int[] r1 = r10.A07
            android.graphics.drawable.Drawable[] r0 = r10.A0B
            int r0 = r0.length
            java.lang.System.arraycopy(r2, r5, r1, r5, r0)
            long r0 = android.os.SystemClock.uptimeMillis()
            r10.A03 = r0
            int r1 = r10.A00
            r0 = 0
            if (r1 != 0) goto L76
            r0 = 1065353216(0x3f800000, float:1.0)
        L76:
            boolean r7 = r10.A00(r0)
            boolean r0 = r10.A04
            if (r0 != 0) goto L1f
            int r2 = r10.A0A
            boolean[] r1 = r10.A08
            int r0 = r1.length
            if (r2 >= r0) goto L1f
            boolean r0 = r1[r2]
            if (r0 == 0) goto L1f
            r10.A04 = r3
            goto L1f
        L8c:
            if (r3 == 0) goto L95
            boolean r0 = r10.A04
            if (r0 == 0) goto L94
            r10.A04 = r5
        L94:
            return
        L95:
            r10.invalidateSelf()
            return
        L99:
            java.lang.String r1 = "Check failed."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29U.draw(android.graphics.Canvas):void");
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A09;
    }

    @Override // android.graphics.drawable.Drawable
    public final void invalidateSelf() {
        if (this.A01 == 0) {
            super.invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        if (this.A09 != i) {
            this.A09 = i;
            invalidateSelf();
        }
    }
}
