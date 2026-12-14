package X;

import java.util.Arrays;

/* renamed from: X.0Bu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01630Bu extends AnonymousClass034 {
    public transient long[] A00;
    public transient int A01;
    public transient int A02;

    private void A03(int i, int i2) {
        if (i == -2) {
            this.A01 = i2;
        } else {
            long[] jArr = this.A00;
            AnonymousClass000.A0f(jArr, i2, i, jArr[i]);
        }
        if (i2 == -2) {
            this.A02 = i;
        } else {
            long[] jArr2 = this.A00;
            jArr2[i2] = (jArr2[i2] & 4294967295L) | (i << 32);
        }
    }

    @Override // X.AnonymousClass034
    public final int A06() {
        int i = this.A01;
        if (i == -2) {
            return -1;
        }
        return i;
    }

    @Override // X.AnonymousClass034
    public final int A07(int i) {
        int i2 = (int) this.A00[i];
        if (i2 == -2) {
            return -1;
        }
        return i2;
    }

    @Override // X.AnonymousClass034
    public final int A08(int i, int i2) {
        return i == super.A01 ? i2 : i;
    }

    @Override // X.AnonymousClass034
    public final void A0A(int i) {
        int i2 = super.A01 - 1;
        long[] jArr = this.A00;
        long j = jArr[i];
        A03((int) (j >>> 32), (int) j);
        if (i < i2) {
            A03((int) (jArr[i2] >>> 32), i);
            A03(i, (int) jArr[i2]);
        }
        super.A0A(i);
    }

    @Override // X.AnonymousClass034
    public final void A09() {
        super.A09();
        this.A01 = -2;
        this.A02 = -2;
    }

    @Override // X.AnonymousClass034
    public final void A0B(int i) {
        super.A0B(i);
        long[] jArr = this.A00;
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, i);
        this.A00 = copyOf;
        Arrays.fill(copyOf, length, i, -1L);
    }

    @Override // X.AnonymousClass034
    public final void A0C(int i, float f) {
        super.A0C(i, f);
        this.A01 = -2;
        this.A02 = -2;
        long[] jArr = new long[i];
        this.A00 = jArr;
        Arrays.fill(jArr, -1L);
    }

    @Override // X.AnonymousClass034
    public final void A0D(Object obj, int i, int i2, int i3) {
        super.A0D(obj, i, i2, i3);
        A03(this.A02, i);
        A03(i, -2);
    }

    public C01630Bu(int i) {
        super(i);
    }

    public C01630Bu() {
        super(3);
    }
}
