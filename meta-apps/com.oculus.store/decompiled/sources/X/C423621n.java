package X;

import java.util.Arrays;

/* renamed from: X.21n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423621n<V> extends AbstractC422921e<V> {
    public int A00;

    public C423621n() {
        C439828t c439828t = C2AQ.A01;
        A02(this, 6);
    }

    private final int A00(int i) {
        int i2 = super.A00;
        int i3 = i & i2;
        int i4 = 0;
        while (true) {
            long[] jArr = this.A03;
            int i5 = i3 >> 3;
            int i6 = (i3 & 7) << 3;
            long j = ((jArr[i5 + 1] << (64 - i6)) & ((-i6) >> 63)) | (jArr[i5] >>> i6);
            long j2 = j & (((-1) ^ j) << 7) & (-9187201950435737472L);
            if (j2 != 0) {
                return (i3 + (Long.numberOfTrailingZeros(j2) >> 3)) & i2;
            }
            i4 += 8;
            i3 = (i3 + i4) & i2;
        }
    }

    public static final void A01(C423621n c423621n) {
        int i = ((AbstractC422921e) c423621n).A00;
        C439828t c439828t = C2AQ.A01;
        c423621n.A00 = (i == 7 ? 6 : i - (i / 8)) - c423621n.A01;
    }

    public static final void A02(C423621n c423621n, int i) {
        int iMax;
        long[] jArr;
        if (i > 0) {
            C439828t c439828t = C2AQ.A01;
            iMax = Math.max(7, (-1) >>> Integer.numberOfLeadingZeros(i));
        } else {
            iMax = 0;
        }
        ((AbstractC422921e) c423621n).A00 = iMax;
        if (iMax == 0) {
            jArr = C2AQ.A00;
        } else {
            int i2 = ((iMax + 15) & (-8)) >> 3;
            jArr = new long[i2];
            Arrays.fill(jArr, 0, i2, -9187201950435737472L);
        }
        c423621n.A03 = jArr;
        int i3 = iMax >> 3;
        long j = 255 << ((iMax & 7) << 3);
        jArr[i3] = (jArr[i3] & ((-1) ^ j)) | j;
        A01(c423621n);
        c423621n.A02 = new int[iMax];
        c423621n.A04 = new Object[iMax];
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x00d3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(int r39) {
        /*
            Method dump skipped, instructions count: 575
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C423621n.A05(int):int");
    }
}
