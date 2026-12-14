package X;

/* renamed from: X.0xT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0xT extends C0xI implements InterfaceC12240xg {
    public static long A02(long j) {
        int A00 = C0S9.A00(48, j) - 1;
        C0SA.A03(j);
        if (A00 >= 0) {
            throw new NullPointerException("array-length");
        }
        return 0L;
    }

    @Override // X.C0xI, X.AbstractC12180xL
    public final void A07(EnumC12260xi enumC12260xi, long j) {
        A02(j);
    }

    @Override // X.C0xI, X.AbstractC12180xL
    public final double A04(double d, long j, boolean z) {
        A02(j);
        return d;
    }

    @Override // X.C0xI, X.AbstractC12180xL
    public final long A05(long j, long j2, boolean z) {
        A02(j);
        return j2;
    }

    @Override // X.C0xI, X.AbstractC12180xL
    public final String A06(String str, long j, boolean z) {
        A02(j);
        return str;
    }

    @Override // X.C0xI, X.AbstractC12180xL
    public final boolean A08(long j, boolean z, boolean z2) {
        A02(j);
        return z;
    }
}
