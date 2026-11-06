package X;

/* renamed from: X.0Gf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03810Gf {
    public final double A00;
    public final double A01;
    public final double A02;
    public final double A03;

    public C03810Gf(double d, double d2, double d3) {
        this.A03 = d;
        this.A00 = d2;
        this.A01 = d3;
        this.A02 = d > 0.0d ? d2 / d : -1.0d;
    }

    public final String toString() {
        return AbstractC10410d4.A0U("{avg=", ", scale=", "%}", Math.round(this.A03), AnonymousClass000.A0B(this.A02, 100.0d));
    }
}
