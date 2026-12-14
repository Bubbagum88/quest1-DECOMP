package X;

/* renamed from: X.0pf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00870pf {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public C0ps A04;
    public C00950pr A05;
    public EnumC00900pj A06;
    public C00890ph A07;
    public C0pe A08;
    public C0pe A09;
    public C0pe A0A;
    public AbstractC00860pd A0B;

    public final C0pe A00() {
        String str;
        if (this.A07 == null) {
            str = "request == null";
        } else if (this.A06 != null) {
            int i = this.A00;
            if (i >= 0) {
                return new C0pe(this);
            }
            str = AnonymousClass003.A0S(AnonymousClass000.A0n("code < 0: "), i);
        } else {
            str = "protocol == null";
        }
        throw AnonymousClass000.A0Z(str);
    }

    public C00870pf(C0pe c0pe) {
        this.A00 = -1;
        this.A07 = c0pe.A07;
        this.A06 = c0pe.A01;
        this.A00 = c0pe.A02;
        this.A03 = c0pe.A00;
        this.A04 = c0pe.A05;
        this.A05 = c0pe.A06.A01();
        this.A0B = c0pe.A0B;
        this.A09 = c0pe.A09;
        this.A08 = c0pe.A08;
        this.A0A = c0pe.A0A;
        this.A02 = c0pe.A04;
        this.A01 = c0pe.A03;
    }

    public C00870pf() {
        this.A00 = -1;
        this.A05 = new C00950pr();
    }
}
