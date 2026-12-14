package X;

/* renamed from: X.0ZN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZN implements Cloneable {
    public boolean A00;
    public final C0ZP A01;
    public final C00890ph A02;
    public final C0ZC A03;
    public final boolean A04;

    public final String A00() {
        C00930pn c00930pn = this.A02.A03;
        C00940po c00940po = new C00940po();
        if (c00940po.A02("/...", c00930pn) != AnonymousClass006.A00) {
            c00940po = null;
        }
        int length = "".length();
        c00940po.A03 = C00930pn.A03("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        c00940po.A02 = C00930pn.A03("", " \"':;<=>@[]^`{}|/\\?#", 0, length, false, false, false, true);
        return c00940po.A03().A04;
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        return new C0ZN(this.A01, this.A02, this.A04);
    }

    public C0ZN(C0ZP c0zp, C00890ph c00890ph, boolean z) {
        this.A01 = c0zp;
        this.A02 = c00890ph;
        this.A04 = z;
        this.A03 = new C0ZC(c0zp, z);
    }
}
