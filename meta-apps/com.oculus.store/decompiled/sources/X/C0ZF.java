package X;

/* renamed from: X.0ZF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZF {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C09030aW A04;
    public C0Zt A05;
    public final C0M7 A08;
    public final C0ZR A09 = new C0ZR();
    public final C08430Yp A07 = new C08430Yp(1);
    public final C08430Yp A06 = AnonymousClass000.A0O();

    public C0ZF(C0M7 c0m7) {
        this.A08 = c0m7;
    }

    public static C0ZV A00(C0ZF c0zf) {
        C0ZR c0zr = c0zf.A09;
        int i = c0zr.A05.A02;
        C0ZV c0zv = c0zr.A06;
        if (!(c0zv == null && (c0zv = c0zf.A05.A09[i]) == null) && c0zv.A03) {
            return c0zv;
        }
        return null;
    }

    public final void A01() {
        C0ZR c0zr = this.A09;
        c0zr.A01 = 0;
        c0zr.A04 = 0L;
        c0zr.A07 = false;
        c0zr.A08 = false;
        c0zr.A06 = null;
        this.A01 = 0;
        this.A02 = 0;
        this.A00 = 0;
        this.A03 = 0;
    }
}
