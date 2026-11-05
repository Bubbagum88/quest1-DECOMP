package kotlin;

/* renamed from: X.0fL, reason: invalid class name */
/* loaded from: classes.dex */
public class C0fL {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public C04520eu A04;
    public C04540ew A05;
    public C0fG A06;
    public C0fJ A07;
    public C04660fM A08;
    public C04660fM A09;
    public C04660fM A0A;
    public C0fN A0B;

    public final C04660fM A00() {
        String strA00;
        if (this.A07 == null) {
            strA00 = "request == null";
        } else if (this.A06 != null) {
            int i = this.A00;
            if (i >= 0) {
                return new C04660fM(this);
            }
            strA00 = C003303x.A00(i, "code < 0: ");
        } else {
            strA00 = "protocol == null";
        }
        throw AnonymousClass000.A0J(strA00);
    }

    public C0fL(C04660fM c04660fM) {
        this.A00 = -1;
        this.A07 = c04660fM.A07;
        this.A06 = c04660fM.A00;
        this.A00 = c04660fM.A01;
        this.A03 = c04660fM.A04;
        this.A04 = c04660fM.A05;
        this.A05 = c04660fM.A06.A01();
        this.A0B = c04660fM.A0B;
        this.A09 = c04660fM.A09;
        this.A08 = c04660fM.A08;
        this.A0A = c04660fM.A0A;
        this.A02 = c04660fM.A03;
        this.A01 = c04660fM.A02;
    }

    public C0fL() {
        this.A00 = -1;
        this.A05 = new C04540ew();
    }
}
