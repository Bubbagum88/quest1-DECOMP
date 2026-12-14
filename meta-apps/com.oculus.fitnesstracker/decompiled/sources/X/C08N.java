package X;

import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.08N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08N {
    public static final int[] A04 = {1, 2, 4, 8, 16, 32, 64, 128, AbstractC06960gs.FLAG_TMP_DETACHED};
    public int A00;
    public boolean A01;
    public final float[] A02;
    public final float A03;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x001d, code lost:
    
        if (r6 == 3) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x002a, code lost:
    
        if ((r3 & r2[8]) != 0) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final float A00(int r6) {
        /*
            r5 = this;
            r0 = 4
            if (r6 == r0) goto L31
            r0 = 5
            if (r6 == r0) goto L31
            float r4 = r5.A03
        L8:
            int r3 = r5.A00
            if (r3 == 0) goto L34
            int[] r2 = X.C08N.A04
            r0 = r2[r6]
            r0 = r0 & r3
            if (r0 != 0) goto L2c
            boolean r0 = r5.A01
            if (r0 == 0) goto L34
            r0 = 1
            if (r6 == r0) goto L1f
            r1 = 3
            r0 = r6
            r6 = 6
            if (r0 != r1) goto L20
        L1f:
            r6 = 7
        L20:
            r0 = r2[r6]
            r0 = r0 & r3
            if (r0 != 0) goto L2c
            r6 = 8
            r0 = r2[r6]
            r3 = r3 & r0
            if (r3 == 0) goto L34
        L2c:
            float[] r0 = r5.A02
            r0 = r0[r6]
            return r0
        L31:
            r4 = 2143289344(0x7fc00000, float:NaN)
            goto L8
        L34:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08N.A00(int):float");
    }

    public final void A01(float f, int i) {
        float[] fArr = this.A02;
        if (C0BW.A00(fArr[i], f)) {
            return;
        }
        fArr[i] = f;
        boolean A00 = C08220k6.A00(f);
        int i2 = this.A00;
        int[] iArr = A04;
        int i3 = iArr[i];
        int i4 = i3 | i2;
        if (A00) {
            i4 = (i3 ^ (-1)) & i2;
        }
        this.A00 = i4;
        this.A01 = ((iArr[8] & i4) == 0 && (iArr[7] & i4) == 0 && (i4 & iArr[6]) == 0) ? false : true;
    }

    public C08N(float f) {
        this.A00 = 0;
        this.A03 = f;
        this.A02 = new float[]{Float.NaN, Float.NaN, Float.NaN, Float.NaN, Float.NaN, Float.NaN, Float.NaN, Float.NaN, Float.NaN};
    }

    public C08N() {
        this(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }
}
