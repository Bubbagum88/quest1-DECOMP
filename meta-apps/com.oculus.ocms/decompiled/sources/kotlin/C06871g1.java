package kotlin;

/* renamed from: X.1g1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06871g1 {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public C07011gO A04;
    public C1FM A05;
    public C1gZ A06;
    public C07001gN A07;
    public C06781fs A08;
    public C06781fs A09;
    public C06781fs A0A;
    public AbstractC06981gJ A0B;

    public final C06781fs A00() {
        String strA05;
        if (this.A07 == null) {
            strA05 = "request == null";
        } else if (this.A06 != null) {
            int i = this.A00;
            if (i >= 0) {
                return new C06781fs(this);
            }
            strA05 = AnonymousClass008.A05("code < 0: ", i);
        } else {
            strA05 = "protocol == null";
        }
        throw AnonymousClass000.A0H(strA05);
    }

    public C06871g1(C06781fs c06781fs) {
        this.A00 = -1;
        this.A07 = c06781fs.A07;
        this.A06 = c06781fs.A00;
        this.A00 = c06781fs.A01;
        this.A03 = c06781fs.A04;
        this.A04 = c06781fs.A05;
        this.A05 = C1FM.A00(c06781fs.A06);
        this.A0B = c06781fs.A0B;
        this.A09 = c06781fs.A09;
        this.A08 = c06781fs.A08;
        this.A0A = c06781fs.A0A;
        this.A02 = c06781fs.A03;
        this.A01 = c06781fs.A02;
    }

    public C06871g1() {
        this.A00 = -1;
        this.A05 = new C1FM();
    }
}
