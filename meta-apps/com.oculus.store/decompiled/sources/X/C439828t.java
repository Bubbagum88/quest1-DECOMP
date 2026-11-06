package X;

import java.util.Arrays;

/* renamed from: X.28t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C439828t<K, V> extends AbstractC439728s<K, V> {
    public C439828t() {
        long[] jArr;
        C439828t c439828t = C2AQ.A01;
        int iMax = Math.max(7, (-1) >>> Integer.numberOfLeadingZeros(6));
        this.A00 = iMax;
        if (iMax == 0) {
            jArr = C2AQ.A00;
        } else {
            int i = ((iMax + 15) & (-8)) >> 3;
            jArr = new long[i];
            Arrays.fill(jArr, 0, i, -9187201950435737472L);
            int i2 = iMax >> 3;
            long j = 255 << ((iMax & 7) << 3);
            jArr[i2] = (jArr[i2] & ((-1) ^ j)) | j;
        }
        this.A01 = jArr;
        this.A02 = iMax == 0 ? C1JN.A01 : new Object[iMax];
        this.A03 = iMax == 0 ? C1JN.A01 : new Object[iMax];
    }
}
