package X;

/* renamed from: X.04W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04W implements C09S {
    public final C0IO A00;

    @Override // X.C0Iu
    public final Object A26(Object obj, C08Z c08z) {
        C02940Rv.A07(c08z, 2);
        return c08z.invoke(obj, this);
    }

    public C04W(C0IO c0io) {
        this.A00 = c0io;
    }

    @Override // X.C09S, X.C0Iu
    public C09S A2C(C0IO c0io) {
        return C0Ha.A00(this, c0io);
    }

    @Override // X.C09S
    public final C0IO A2g() {
        return this.A00;
    }

    @Override // X.C0Iu
    public C0Iu A3x(C0IO c0io) {
        return C0Ha.A01(this, c0io);
    }

    @Override // X.C0Iu
    public final C0Iu A53(C0Iu c0Iu) {
        return C0Ha.A02(this, c0Iu);
    }
}
