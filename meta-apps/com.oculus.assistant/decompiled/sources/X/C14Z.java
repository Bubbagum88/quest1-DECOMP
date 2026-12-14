package X;

/* renamed from: X.14Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14Z {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public C135514q A04;
    public C11650vb A05;
    public AnonymousClass153 A06;
    public C133313s A07;
    public C14Y A08;
    public C14Y A09;
    public C14Y A0A;
    public AbstractC132513k A0B;

    public final C14Y A00() {
        String str;
        if (this.A07 == null) {
            str = "request == null";
        } else if (this.A06 != null) {
            int i = this.A00;
            if (i >= 0) {
                return new C14Y(this);
            }
            str = AnonymousClass002.A01("code < 0: ", i);
        } else {
            str = "protocol == null";
        }
        throw AnonymousClass000.A0A(str);
    }

    public C14Z() {
        this.A00 = -1;
        this.A05 = new C11650vb();
    }

    public C14Z(C14Y c14y) {
        this.A00 = -1;
        this.A07 = c14y.A07;
        this.A06 = c14y.A01;
        this.A00 = c14y.A02;
        this.A03 = c14y.A00;
        this.A04 = c14y.A05;
        this.A05 = C11650vb.A00(c14y.A06);
        this.A0B = c14y.A0B;
        this.A09 = c14y.A09;
        this.A08 = c14y.A08;
        this.A0A = c14y.A0A;
        this.A02 = c14y.A04;
        this.A01 = c14y.A03;
    }
}
