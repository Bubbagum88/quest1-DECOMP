package kotlin;

import android.graphics.drawable.Drawable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2wa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13812wa extends C14352xZ {

    @VisibleForTesting
    public int A00;

    @VisibleForTesting
    public long A01;

    @VisibleForTesting
    public int A02;

    @VisibleForTesting
    public int A03;

    @VisibleForTesting
    public int A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;

    @VisibleForTesting
    public int[] A08;

    @VisibleForTesting
    public int[] A09;

    @VisibleForTesting
    public boolean[] A0A;
    public final int A0B;
    public final Drawable[] A0C;

    private boolean A01(float f) {
        boolean z = true;
        for (int i = 0; i < this.A0C.length; i++) {
            boolean[] zArr = this.A0A;
            int i2 = zArr[i] ? 1 : -1;
            int[] iArr = this.A08;
            int i3 = (int) (this.A09[i] + (i2 * 255 * f));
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

    public final void A05() {
        this.A04 = 2;
        for (int i = 0; i < this.A0C.length; i++) {
            int[] iArr = this.A08;
            int i2 = 0;
            if (this.A0A[i]) {
                i2 = 255;
            }
            iArr[i] = i2;
        }
        invalidateSelf();
    }

    public final void A04() {
        this.A03--;
        invalidateSelf();
    }

    public final void A06(int i) {
        this.A0A[i] = true;
        this.A08[i] = 255;
        if (i == this.A0B) {
            this.A07 = true;
        }
        invalidateSelf();
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x008d A[EDGE_INSN: B:22:0x008d->B:23:0x008d BREAK  A[LOOP:0: B:9:0x0026->B:19:0x005d], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00ab  */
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
            boolean r0 = kotlin.AnonymousClass001.A1R(r6)
            kotlin.C0No.A04(r0)
            long r2 = android.os.SystemClock.uptimeMillis()
            long r0 = r7.A01
            long r2 = r2 - r0
            float r1 = (float) r2
            float r0 = (float) r6
            float r1 = r1 / r0
            boolean r6 = r7.A01(r1)
        L20:
            if (r6 != 0) goto L23
            r5 = 1
        L23:
            r7.A04 = r5
            r3 = r6
        L26:
            android.graphics.drawable.Drawable[] r1 = r7.A0C
            int r0 = r1.length
            if (r4 >= r0) goto L8d
            r2 = r1[r4]
            int[] r0 = r7.A08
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
            int[] r2 = r7.A08
            int[] r1 = r7.A09
            android.graphics.drawable.Drawable[] r0 = r7.A0C
            int r0 = r0.length
            java.lang.System.arraycopy(r2, r4, r1, r4, r0)
            long r0 = android.os.SystemClock.uptimeMillis()
            r7.A01 = r0
            int r1 = r7.A02
            r0 = 0
            if (r1 != 0) goto L77
            r0 = 1065353216(0x3f800000, float:1.0)
        L77:
            boolean r6 = r7.A01(r0)
            boolean r0 = r7.A05
            if (r0 != 0) goto L20
            int r2 = r7.A0B
            boolean[] r1 = r7.A0A
            int r0 = r1.length
            if (r2 >= r0) goto L20
            boolean r0 = r1[r2]
            if (r0 == 0) goto L20
            r7.A05 = r3
            goto L20
        L8d:
            if (r3 == 0) goto Lab
            boolean r0 = r7.A05
            if (r0 == 0) goto L96
            r0 = 0
            r7.A05 = r0
        L96:
            boolean r0 = r7.A07
            if (r0 == 0) goto Laa
            int r1 = r7.A04
            r0 = 2
            if (r1 != r0) goto Laa
            boolean[] r1 = r7.A0A
            int r0 = r7.A0B
            boolean r0 = r1[r0]
            if (r0 == 0) goto Laa
            r0 = 0
            r7.A07 = r0
        Laa:
            return
        Lab:
            r7.invalidateSelf()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C13812wa.draw(android.graphics.Canvas):void");
    }

    @Override // android.graphics.drawable.Drawable
    public final int getAlpha() {
        return this.A00;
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

    public C13812wa(Drawable[] drawableArr, int i) {
        super(drawableArr);
        this.A06 = true;
        int length = drawableArr.length;
        if (!(length >= 1)) {
            throw AnonymousClass001.A0N(String.valueOf("At least one layer required!"));
        }
        this.A0C = drawableArr;
        int[] iArr = new int[length];
        this.A09 = iArr;
        this.A08 = new int[length];
        this.A00 = 255;
        this.A0A = new boolean[length];
        this.A03 = 0;
        this.A0B = i;
        this.A04 = 2;
        Arrays.fill(iArr, 0);
        iArr[0] = 255;
        int[] iArr2 = this.A08;
        Arrays.fill(iArr2, 0);
        iArr2[0] = 255;
        boolean[] zArr = this.A0A;
        Arrays.fill(zArr, false);
        zArr[0] = true;
    }
}
