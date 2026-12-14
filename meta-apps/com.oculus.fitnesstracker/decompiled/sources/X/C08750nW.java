package X;

import android.graphics.drawable.Drawable;
import java.util.Arrays;

/* renamed from: X.0nW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08750nW extends C08450mp {
    public int A00;
    public long A01;
    public int A02;
    public int A03;
    public int A04;
    public boolean A05;
    public boolean A06;
    public int[] A07;
    public int[] A08;
    public boolean[] A09;
    public final int A0A;
    public final Drawable[] A0B;

    public C08750nW(Drawable[] drawableArr) {
        super(drawableArr);
        this.A06 = true;
        int length = drawableArr.length;
        if (!(length >= 1)) {
            throw AnonymousClass000.A0G(String.valueOf("At least one layer required!"));
        }
        this.A0B = drawableArr;
        int[] iArr = new int[length];
        this.A08 = iArr;
        this.A07 = new int[length];
        this.A00 = 255;
        this.A09 = new boolean[length];
        this.A03 = 0;
        this.A0A = 2;
        this.A04 = 2;
        Arrays.fill(iArr, 0);
        iArr[0] = 255;
        int[] iArr2 = this.A07;
        Arrays.fill(iArr2, 0);
        iArr2[0] = 255;
        boolean[] zArr = this.A09;
        Arrays.fill(zArr, false);
        zArr[0] = true;
    }

    private boolean A00(float f) {
        boolean z = true;
        for (int i = 0; i < this.A0B.length; i++) {
            boolean[] zArr = this.A09;
            int i2 = zArr[i] ? 1 : -1;
            int[] iArr = this.A07;
            int i3 = (int) (this.A08[i] + (i2 * 255 * f));
            iArr[i] = i3;
            if (i3 < 0) {
                iArr[i] = 0;
            }
            if (iArr[i] > 255) {
                iArr[i] = 255;
            }
            if (zArr[i] && iArr[i] < 255) {
                z = false;
            }
            if (!zArr[i] && iArr[i] > 0) {
                z = false;
            }
        }
        return z;
    }

    public final void A03() {
        this.A04 = 2;
        for (int i = 0; i < this.A0B.length; i++) {
            int[] iArr = this.A07;
            int i2 = 0;
            if (this.A09[i]) {
                i2 = 255;
            }
            iArr[i] = i2;
        }
        invalidateSelf();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x008d A[EDGE_INSN: B:22:0x008d->B:23:0x008d BREAK  A[LOOP:0: B:9:0x0026->B:19:0x005d], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0097  */
    @Override // android.graphics.drawable.Drawable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void draw(android.graphics.Canvas r8) {
        /*
            r7 = this;
            int r0 = r7.A04
            r5 = 2
            r4 = 0
            r3 = 1
            if (r0 == 0) goto L60
            if (r0 != r3) goto L26
            int r6 = r7.A02
            boolean r0 = X.AnonymousClass000.A1R(r6)
            X.C0G7.A05(r0)
            long r2 = android.os.SystemClock.uptimeMillis()
            long r0 = r7.A01
            long r2 = r2 - r0
            float r1 = (float) r2
            float r0 = (float) r6
            float r1 = r1 / r0
            boolean r6 = r7.A00(r1)
        L20:
            if (r6 != 0) goto L23
            r5 = 1
        L23:
            r7.A04 = r5
            r3 = r6
        L26:
            android.graphics.drawable.Drawable[] r1 = r7.A0B
            int r0 = r1.length
            if (r4 >= r0) goto L8d
            r2 = r1[r4]
            int[] r0 = r7.A07
            r1 = r0[r4]
            int r0 = r7.A00
            int r1 = r1 * r0
            double r0 = (double) r1
            r5 = 4643176031446892544(0x406fe00000000000, double:255.0)
            double r0 = r0 / r5
            double r5 = java.lang.Math.ceil(r0)
            int r1 = (int) r5
            if (r2 == 0) goto L5d
            if (r1 <= 0) goto L5d
            int r0 = r7.A03
            int r0 = r0 + 1
            r7.A03 = r0
            boolean r0 = r7.A06
            if (r0 == 0) goto L51
            r2.mutate()
        L51:
            r2.setAlpha(r1)
            int r0 = r7.A03
            int r0 = r0 + (-1)
            r7.A03 = r0
            r2.draw(r8)
        L5d:
            int r4 = r4 + 1
            goto L26
        L60:
            int[] r2 = r7.A07
            int[] r1 = r7.A08
            android.graphics.drawable.Drawable[] r0 = r7.A0B
            int r0 = r0.length
            java.lang.System.arraycopy(r2, r4, r1, r4, r0)
            long r0 = android.os.SystemClock.uptimeMillis()
            r7.A01 = r0
            int r1 = r7.A02
            r0 = 0
            if (r1 != 0) goto L77
            r0 = 1065353216(0x3f800000, float:1.0)
        L77:
            boolean r6 = r7.A00(r0)
            boolean r0 = r7.A05
            if (r0 != 0) goto L20
            int r2 = r7.A0A
            boolean[] r1 = r7.A09
            int r0 = r1.length
            if (r2 >= r0) goto L20
            boolean r0 = r1[r2]
            if (r0 == 0) goto L20
            r7.A05 = r3
            goto L20
        L8d:
            if (r3 == 0) goto L97
            boolean r0 = r7.A05
            if (r0 == 0) goto L96
            r0 = 0
            r7.A05 = r0
        L96:
            return
        L97:
            r7.invalidateSelf()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08750nW.draw(android.graphics.Canvas):void");
    }

    @Override // android.graphics.drawable.Drawable
    public final void invalidateSelf() {
        if (this.A03 == 0) {
            super.invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final void setAlpha(int i) {
        if (this.A00 != i) {
            this.A00 = i;
            invalidateSelf();
        }
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A00;
    }
}
