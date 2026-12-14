package X;

import java.util.Arrays;

/* renamed from: X.0Hr, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Hr extends C0YP {
    public transient long[] A00;
    public transient int A01;
    public transient int A02;

    private void A00(int i, int i2) {
        if (i == -2) {
            this.A01 = i2;
        } else {
            long[] jArr = this.A00;
            A01(jArr, i2, i, jArr[i]);
        }
        if (i2 == -2) {
            this.A02 = i;
        } else {
            long[] jArr2 = this.A00;
            jArr2[i2] = (jArr2[i2] & 4294967295L) | (i << 32);
        }
    }

    @Override // X.C0YP
    public final int A03() {
        int i = this.A01;
        if (i == -2) {
            return -1;
        }
        return i;
    }

    @Override // X.C0YP
    public final int A04(int i) {
        int i2 = (int) this.A00[i];
        if (i2 == -2) {
            return -1;
        }
        return i2;
    }

    @Override // X.C0YP
    public final int A05(int i, int i2) {
        return i == super.A02 ? i2 : i;
    }

    @Override // X.C0YP
    public final void A09(int i) {
        int i2 = super.A02 - 1;
        long[] jArr = this.A00;
        long j = jArr[i];
        A00((int) (j >>> 32), (int) j);
        if (i < i2) {
            A00((int) (jArr[i2] >>> 32), i);
            A00(i, (int) jArr[i2]);
        }
        super.A09(i);
    }

    @Override // X.C0YP
    public final void A08() {
        super.A08();
        this.A01 = -2;
        this.A02 = -2;
    }

    @Override // X.C0YP
    public final void A0A(int i) {
        super.A0A(i);
        long[] jArr = this.A00;
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, i);
        this.A00 = copyOf;
        Arrays.fill(copyOf, length, i, -1L);
    }

    @Override // X.C0YP
    public final void A0B(int i, float f) {
        super.A0B(i, f);
        this.A01 = -2;
        this.A02 = -2;
        long[] jArr = new long[i];
        this.A00 = jArr;
        Arrays.fill(jArr, -1L);
    }

    @Override // X.C0YP
    public final void A0C(Object obj, int i, int i2, int i3) {
        super.A0C(obj, i, i2, i3);
        A00(this.A02, i);
        A00(i, -2);
    }

    public C0Hr(int i) {
        super(i);
    }

    public static void A01(long[] jArr, int i, int i2, long j) {
        jArr[i2] = (j & (-4294967296L)) | (i & 4294967295L);
    }

    public C0Hr() {
        super(3);
    }
}
