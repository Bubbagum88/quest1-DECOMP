package kotlin;

/* renamed from: X.0qH, reason: invalid class name */
/* loaded from: classes.dex */
public class C0qH implements InterfaceC07081Ab {
    public final C0qE A00;
    public final C07111Ao A01;
    public final C0pk A02;
    public final C1vU A03;
    public final String A04;
    public final boolean A05;

    public final C0qH A00(C0qE c0qE) {
        String str = this.A04;
        return new C0qH(c0qE, this.A01, this.A02, this.A03, str, this.A05);
    }

    public C0qH(C0qE c0qE, C07111Ao c07111Ao, C0pk c0pk, C1vU c1vU, String str, boolean z) {
        this.A04 = str;
        this.A00 = c0qE;
        this.A01 = c07111Ao;
        this.A05 = z;
        this.A02 = c0pk;
        this.A03 = c1vU;
    }

    public final C07111Ao A01() {
        return this.A01;
    }

    public final boolean A02() {
        return this.A05;
    }

    @Override // kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this.A02;
    }

    @Override // kotlin.InterfaceC07081Ab
    public final C0qE A4b() {
        return this.A00;
    }
}
