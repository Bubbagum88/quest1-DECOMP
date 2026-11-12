package X;

/* renamed from: X.0Xv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08230Xv implements C0LU {
    public final long A00;
    public final C0LK A01;

    public C08230Xv(long j, long j2) {
        this.A00 = j;
        C05320Mg c05320Mg = j2 == 0 ? C05320Mg.A02 : new C05320Mg(0L, j2);
        this.A01 = new C0LK(c05320Mg, c05320Mg);
    }

    public static void A00(InterfaceC08890aI interfaceC08890aI) {
        interfaceC08890aI.ALI(new C08230Xv(-9223372036854775807L, 0L));
    }

    @Override // X.C0LU
    public final long A6o() {
        return this.A00;
    }

    @Override // X.C0LU
    public final C0LK A9T(long j) {
        return this.A01;
    }

    @Override // X.C0LU
    public final boolean ABx() {
        return false;
    }
}
