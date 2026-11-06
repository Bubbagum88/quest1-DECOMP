package X;

/* renamed from: X.0GM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GM {
    public final double A00;
    public final int A01;
    public final long A02;
    public final C02680Bq A03;
    public final C03810Gf A04;

    public C0GM(C02680Bq c02680Bq, C03810Gf c03810Gf, double d, int i, long j) {
        this.A02 = j;
        this.A01 = i;
        this.A00 = d;
        this.A04 = c03810Gf;
        this.A03 = c02680Bq;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("{");
        sbA0o.append(this.A00);
        sbA0o.append(", bwe delta=");
        sbA0o.append(Math.round(this.A02 - this.A04.A00));
        sbA0o.append(" (C");
        sbA0o.append(this.A01);
        return AnonymousClass000.A0i(")}", sbA0o);
    }
}
