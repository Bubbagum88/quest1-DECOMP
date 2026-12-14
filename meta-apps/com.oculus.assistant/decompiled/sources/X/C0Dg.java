package X;

/* renamed from: X.0Dg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dg extends C0MX {
    public long A00;
    public C0MY A01 = new C0MY();
    public C0MV A02;
    public String A03;

    @Override // X.C0MX
    public final C0MX A00(Object obj, String str) {
        this.A01.A00(str, String.valueOf(obj));
        return this;
    }

    @Override // X.C0MX
    public final C0MX A01(String str, int i) {
        this.A01.A00(str, Integer.toString(i));
        return this;
    }

    @Override // X.C0MX
    public final void A02() {
        C0MV c0mv = this.A02;
        long j = this.A00;
        c0mv.A24(this.A01, this.A03, j);
    }
}
