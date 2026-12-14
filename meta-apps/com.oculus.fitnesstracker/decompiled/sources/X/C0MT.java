package X;

/* renamed from: X.0MT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MT extends C0d3 {
    public long A00;
    public C05430d4 A01 = new C05430d4();
    public C0d2 A02;
    public String A03;

    @Override // X.C0d3
    public final C0d3 A00(Object obj, String str) {
        this.A01.A00(str, String.valueOf(obj));
        return this;
    }

    @Override // X.C0d3
    public final C0d3 A01(String str, int i) {
        this.A01.A00(str, Integer.toString(i));
        return this;
    }

    @Override // X.C0d3
    public final void A02() {
        C0d2 c0d2 = this.A02;
        long j = this.A00;
        c0d2.A2W(this.A01, this.A03, j);
    }
}
