package X;

/* renamed from: X.0C8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C8 implements InterfaceC02940Cr {
    public final double A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final long A05;

    public C0C8(double d, int i, int i2, long j, long j2, long j3) {
        this.A03 = j;
        this.A05 = j2;
        this.A04 = j3;
        this.A02 = i;
        this.A01 = i2;
        this.A00 = d;
    }

    @Override // X.InterfaceC02940Cr
    public final /* synthetic */ C02680Bq A67() {
        return null;
    }

    @Override // X.InterfaceC02940Cr
    public final long A70(String str, int i, long j) {
        return (long) (this.A00 * (i < this.A02 ? this.A04 : i < this.A01 ? this.A05 : this.A03));
    }

    @Override // X.InterfaceC02940Cr
    public final long A71(int i) {
        return -1L;
    }

    @Override // X.InterfaceC02940Cr
    public final long A72(String str, int i) {
        return A70(str, i, 0L);
    }

    public final String toString() {
        return AbstractC10410d4.A0O(AbstractC10410d4.A0E("sbw_h=", this.A03 / 1000), AbstractC10410d4.A0E(", sbw_m=", this.A05 / 1000), AbstractC10410d4.A0E(", sbw_l=", this.A04 / 1000));
    }
}
