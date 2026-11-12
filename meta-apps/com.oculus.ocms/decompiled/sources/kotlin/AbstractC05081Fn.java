package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Fn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC05081Fn implements C0UT {
    public final InterfaceC01810Pe A00;
    public final C16V A01;

    public abstract long A04(long j, long j2, boolean z);

    public abstract String A05(String str, long j, boolean z);

    public abstract void A06(C0PY c0py, long j);

    public abstract boolean A07(long j, boolean z, boolean z2);

    @Override // kotlin.C0UT
    public final long A37(C0Pd c0Pd, long j) {
        return A36(c0Pd, j, C1GC.A00(j));
    }

    private final EnumC01830Ph A03(long j) {
        if (!(this instanceof C1Fl)) {
            return ((C1Fq) this).A00;
        }
        C1Fl c1Fl = (C1Fl) this;
        return c1Fl.A02 != null ? C1Fs.A00(C1Fl.A00(c1Fl, j)) : EnumC01830Ph.DEFAULT__NO_DATA_ON_DISK;
    }

    @Override // kotlin.C0UT
    public final boolean A2e(long j) {
        return A2f(C0Pd.A04, j);
    }

    @Override // kotlin.C0UT
    public final boolean A2f(C0Pd c0Pd, long j) {
        return A2g(c0Pd, j, AnonymousClass000.A1B((((j >> 61) & 1) > 1L ? 1 : (((j >> 61) & 1) == 1L ? 0 : -1))));
    }

    @Override // kotlin.C0UT
    public final boolean A2g(C0Pd c0Pd, long j, boolean z) {
        EnumC01830Ph enumC01830PhA03;
        InterfaceC01810Pe interfaceC01810Pe;
        return (C05111Fw.A0A && (interfaceC01810Pe = this.A00) != null && interfaceC01810Pe.hasBoolOverrideForParam(j)) ? interfaceC01810Pe.boolOverrideForParam(j, z) : (!c0Pd.A01 || (enumC01830PhA03 = A03(j)) == EnumC01830Ph.SERVER || enumC01830PhA03 == EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL) ? A07(j, z, c0Pd.A02) : z;
    }

    @Override // kotlin.C0UT
    public final long A34(long j) {
        return A37(C0Pd.A04, j);
    }

    @Override // kotlin.C0UT
    public final long A36(C0Pd c0Pd, long j, long j2) {
        EnumC01830Ph enumC01830PhA03;
        InterfaceC01810Pe interfaceC01810Pe;
        return (C05111Fw.A0A && (interfaceC01810Pe = this.A00) != null && interfaceC01810Pe.hasIntOverrideForParam(j)) ? interfaceC01810Pe.intOverrideForParam(j, j2) : (!c0Pd.A01 || (enumC01830PhA03 = A03(j)) == EnumC01830Ph.SERVER || enumC01830PhA03 == EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL) ? A04(j, j2, c0Pd.A02) : j2;
    }

    @Override // kotlin.C0UT
    public final String A3U(long j) {
        return A3V(C0Pd.A04, j);
    }

    @Override // kotlin.C0UT
    public final String A3W(C0Pd c0Pd, String str, long j) {
        EnumC01830Ph enumC01830PhA03;
        InterfaceC01810Pe interfaceC01810Pe;
        if (!C05111Fw.A0A || (interfaceC01810Pe = this.A00) == null || !interfaceC01810Pe.hasStringOverrideForParam(j)) {
            return (!c0Pd.A01 || (enumC01830PhA03 = A03(j)) == EnumC01830Ph.SERVER || enumC01830PhA03 == EnumC01830Ph.DEFAULT__SERVER_RETURNED_NULL) ? A05(str, j, c0Pd.A02) : str;
        }
        String strStringOverrideForParam = interfaceC01810Pe.stringOverrideForParam(j, str);
        return "__fbt_null__".equals(strStringOverrideForParam) ? str : strStringOverrideForParam;
    }

    public AbstractC05081Fn(InterfaceC01810Pe interfaceC01810Pe, C16V c16v) {
        this.A00 = interfaceC01810Pe;
        this.A01 = c16v;
    }

    @Override // kotlin.C0UT
    public final String A3V(C0Pd c0Pd, long j) {
        return A3W(c0Pd, C1GC.A01(j), j);
    }
}
