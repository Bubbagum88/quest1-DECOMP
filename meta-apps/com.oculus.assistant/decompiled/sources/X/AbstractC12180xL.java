package X;

/* renamed from: X.0xL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12180xL implements InterfaceC12240xg {
    public final C0Pj A00;
    public final C0h4 A01;

    public abstract double A04(double d, long j, boolean z);

    public abstract long A05(long j, long j2, boolean z);

    public abstract String A06(String str, long j, boolean z);

    public abstract void A07(EnumC12260xi enumC12260xi, long j);

    public abstract boolean A08(long j, boolean z, boolean z2);

    private final C0xK A03(long j) {
        if (!(this instanceof C0xI)) {
            return ((C0xY) this).A00;
        }
        C0xI c0xI = (C0xI) this;
        return c0xI.A02 != null ? C0xS.A00(C0xI.A00(c0xI, j)) : C0xK.DEFAULT__NO_DATA_ON_DISK;
    }

    @Override // X.InterfaceC12240xg
    public final boolean A2G(C12190xb c12190xb, long j, boolean z) {
        C0xK A03;
        C0Pj c0Pj;
        return (C0xC.A0A && (c0Pj = this.A00) != null && c0Pj.hasBoolOverrideForParam(j)) ? c0Pj.boolOverrideForParam(j, z) : (!c12190xb.A01 || (A03 = A03(j)) == C0xK.SERVER || A03 == C0xK.DEFAULT__SERVER_RETURNED_NULL) ? A08(j, z, c12190xb.A02) : z;
    }

    @Override // X.InterfaceC12240xg
    public final double A2U(C12190xb c12190xb, double d, long j) {
        C0xK A03;
        C0Pj c0Pj;
        return (C0xC.A0A && (c0Pj = this.A00) != null && c0Pj.hasDoubleOverrideForParam(j)) ? c0Pj.doubleOverrideForParam(j, d) : (!c12190xb.A01 || (A03 = A03(j)) == C0xK.SERVER || A03 == C0xK.DEFAULT__SERVER_RETURNED_NULL) ? A04(d, j, c12190xb.A02) : d;
    }

    @Override // X.InterfaceC12240xg
    public final long A2m(C12190xb c12190xb, long j, long j2) {
        C0xK A03;
        C0Pj c0Pj;
        return (C0xC.A0A && (c0Pj = this.A00) != null && c0Pj.hasIntOverrideForParam(j)) ? c0Pj.intOverrideForParam(j, j2) : (!c12190xb.A01 || (A03 = A03(j)) == C0xK.SERVER || A03 == C0xK.DEFAULT__SERVER_RETURNED_NULL) ? A05(j, j2, c12190xb.A02) : j2;
    }

    @Override // X.InterfaceC12240xg
    public final String A38(C12190xb c12190xb, String str, long j) {
        C0xK A03;
        C0Pj c0Pj;
        if (C0xC.A0A && (c0Pj = this.A00) != null && c0Pj.hasStringOverrideForParam(j)) {
            String stringOverrideForParam = c0Pj.stringOverrideForParam(j, str);
            if (!"__fbt_null__".equals(stringOverrideForParam)) {
                return stringOverrideForParam;
            }
        } else if (!c12190xb.A01 || (A03 = A03(j)) == C0xK.SERVER || A03 == C0xK.DEFAULT__SERVER_RETURNED_NULL) {
            return A06(str, j, c12190xb.A02);
        }
        return str;
    }

    public AbstractC12180xL(C0Pj c0Pj, C0h4 c0h4) {
        this.A00 = c0Pj;
        this.A01 = c0h4;
    }
}
