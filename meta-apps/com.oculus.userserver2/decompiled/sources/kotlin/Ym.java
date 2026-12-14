package kotlin;

/* loaded from: classes2.dex */
public class Ym {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public YY A04;
    public C0128Yt A05;
    public EnumC0174bT A06;
    public C0131Yy A07;
    public Yo A08;
    public Yo A09;
    public Yo A0A;
    public ZC A0B;

    public final Yo A00() {
        String str;
        if (this.A07 == null) {
            str = "request == null";
        } else if (this.A06 != null) {
            int i = this.A00;
            if (i >= 0) {
                return new Yo(this);
            }
            str = C0Z.A01("code < 0: ", i);
        } else {
            str = "protocol == null";
        }
        throw AnonymousClass00.A0A(str);
    }

    public Ym(Yo yo) {
        this.A00 = -1;
        this.A07 = yo.A07;
        this.A06 = yo.A00;
        this.A00 = yo.A01;
        this.A03 = yo.A04;
        this.A04 = yo.A05;
        this.A05 = C0128Yt.A00(yo.A06);
        this.A0B = yo.A0B;
        this.A09 = yo.A09;
        this.A08 = yo.A08;
        this.A0A = yo.A0A;
        this.A02 = yo.A03;
        this.A01 = yo.A02;
    }

    public Ym() {
        this.A00 = -1;
        this.A05 = new C0128Yt();
    }
}
