package X;

/* renamed from: X.0Ye, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08320Ye implements C0LU {
    public final long A00;
    public final long A01;
    public final long A02;
    public final InterfaceC08410Yn A03;

    public C08320Ye(InterfaceC08410Yn interfaceC08410Yn, long j, long j2, long j3) {
        this.A03 = interfaceC08410Yn;
        this.A02 = j;
        this.A01 = j2;
        this.A00 = j3;
    }

    @Override // X.C0LU
    public final long A6o() {
        return this.A02;
    }

    @Override // X.C0LU
    public final C0LK A9T(long j) {
        C05320Mg c05320Mg = new C05320Mg(j, C08310Yd.A00(j, 0L, this.A01, 0L, this.A00));
        return new C0LK(c05320Mg, c05320Mg);
    }

    @Override // X.C0LU
    public final boolean ABx() {
        return true;
    }
}
