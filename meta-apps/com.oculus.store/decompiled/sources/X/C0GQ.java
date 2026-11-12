package X;

/* renamed from: X.0GQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GQ {
    public final double A00;
    public final double A01;
    public final double A02;
    public final double A03;
    public final String A04;
    public final String A05;

    public C0GQ(String str, String str2, double d, double d2, double d3, double d4) {
        this.A02 = d;
        this.A01 = d2;
        this.A00 = d3;
        this.A03 = d4;
        this.A05 = str;
        this.A04 = str2;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("{");
        sbA0o.append(this.A02);
        sbA0o.append(", csvqm=");
        sbA0o.append(C0G9.A00(this.A01, 1L));
        sbA0o.append(", uumos=");
        sbA0o.append(C0G9.A00(this.A03, 1L));
        sbA0o.append(" (");
        sbA0o.append(this.A05);
        return AnonymousClass000.A0i(")}", sbA0o);
    }
}
