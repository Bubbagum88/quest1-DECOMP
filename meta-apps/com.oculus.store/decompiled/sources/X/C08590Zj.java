package X;

import androidx.media3.common.util.Util;

/* renamed from: X.0Zj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08590Zj {
    public final int A00;
    public final int A01;
    public final long A02;
    public final C08600Zk A03;
    public final int[] A04;
    public final int[] A05;
    public final long[] A06;
    public final long[] A07;

    public C08590Zj(C08600Zk c08600Zk, int[] iArr, int[] iArr2, long[] jArr, long[] jArr2, int i, long j) {
        int length = iArr.length;
        int length2 = jArr2.length;
        C0PR.A03(length == length2);
        int length3 = jArr.length;
        C0PR.A03(length3 == length2);
        int length4 = iArr2.length;
        C0PR.A03(length4 == length2);
        this.A03 = c08600Zk;
        this.A06 = jArr;
        this.A05 = iArr;
        this.A00 = i;
        this.A07 = jArr2;
        this.A04 = iArr2;
        this.A02 = j;
        this.A01 = length3;
        if (length4 > 0) {
            int i2 = length4 - 1;
            iArr2[i2] = iArr2[i2] | 536870912;
        }
    }

    public final int A00(long j) {
        long[] jArr = this.A07;
        for (int iA08 = Util.A08(jArr, j, true); iA08 < jArr.length; iA08++) {
            if ((this.A04[iA08] & 1) != 0) {
                return iA08;
            }
        }
        return -1;
    }
}
