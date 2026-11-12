package X;

/* renamed from: X.0Xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08040Xb extends AbstractC08050Xc implements InterfaceC08080Xf {
    public final int A00;
    public final int A01;
    public final long A02;
    public final boolean A03;
    public final long A04;

    public C08040Xb(int i, int i2, long j, long j2, boolean z) {
        super(i, i2, j, j2, z);
        this.A02 = j2;
        this.A00 = i;
        this.A01 = i2;
        this.A03 = z;
        this.A04 = j == -1 ? -1L : j;
    }

    @Override // X.InterfaceC08080Xf
    public final int A5h() {
        return this.A00;
    }

    @Override // X.InterfaceC08080Xf
    public final long A6c() {
        return this.A04;
    }

    @Override // X.InterfaceC08080Xf
    public final long AA5(long j) {
        return (Math.max(0L, j - super.A03) * 8000000) / super.A00;
    }
}
