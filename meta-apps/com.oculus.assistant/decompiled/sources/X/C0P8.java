package X;

import java.util.Map;

/* renamed from: X.0P8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P8 extends C01970Eu {
    public static C0ED A01;
    public static C0P8 A02;
    public C0MO A00;

    @Override // X.C01970Eu
    public final boolean A09() {
        return false;
    }

    @Override // X.C01970Eu
    public final C0MO A05() {
        C0MO c0mo = this.A00;
        if (c0mo != null) {
            return c0mo;
        }
        C0MO A012 = A01.A0C.A01();
        this.A00 = A012;
        return A012;
    }

    @Override // X.C01970Eu
    public final String A06() {
        return "SampledOutEventName";
    }

    @Override // X.C01970Eu
    public final String A07() {
        return "SampledOutEventModule";
    }

    @Override // X.C01970Eu
    public final C01970Eu A01(long j) {
        return this;
    }

    @Override // X.C01970Eu
    public final void A08(Map map) {
    }

    @Override // X.C01970Eu
    public final C01970Eu A02(Boolean bool, String str) {
        return this;
    }

    @Override // X.C01970Eu
    public final C01970Eu A03(Number number, String str) {
        return this;
    }

    @Override // X.C01970Eu
    public final C01970Eu A04(String str, String str2) {
        return this;
    }
}
