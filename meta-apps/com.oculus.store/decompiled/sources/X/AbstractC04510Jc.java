package X;

/* renamed from: X.0Jc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04510Jc implements InterfaceC04790Ke {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03 = C0H9.A06.getAndIncrement();
    public final long A04;
    public final C0SU A05;
    public final C0CP A06;
    public final C04900Kp A07;
    public final Object A08;

    public AbstractC04510Jc(C0SU c0su, C0CR c0cr, C0CP c0cp, Object obj, int i, int i2, long j, long j2) {
        this.A07 = new C04900Kp(c0cr);
        this.A06 = c0cp;
        this.A01 = i;
        this.A05 = c0su;
        this.A00 = i2;
        this.A08 = obj;
        this.A04 = j;
        this.A02 = j2;
    }

    public static C0H9 A01(AbstractC04510Jc abstractC04510Jc, long j, long j2) {
        long j3 = abstractC04510Jc.A03;
        C0CP c0cp = abstractC04510Jc.A06;
        C04900Kp c04900Kp = abstractC04510Jc.A07;
        return new C0H9(c04900Kp.A01, c0cp, c04900Kp.A02, j3, j, j2);
    }
}
