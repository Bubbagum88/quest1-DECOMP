package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2XH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XH extends C2XR {
    public final C48992Wp A00;

    public C2XH(C48992Wp c48992Wp) {
        this.A00 = c48992Wp;
    }

    public final C37961qj A03() throws GeneralSecurityException {
        C48992Wp c48992Wp = this.A00;
        EnumC48962Wm enumC48962Wm = c48992Wp.A01;
        if (enumC48962Wm.equals(EnumC48962Wm.RAW)) {
            return new C37961qj(new byte[0], 0);
        }
        if (enumC48962Wm.equals(EnumC48962Wm.TINK)) {
            return AnonymousClass002.A0d(c48992Wp.A04);
        }
        if (enumC48962Wm.equals(EnumC48962Wm.LEGACY) || enumC48962Wm.equals(EnumC48962Wm.CRUNCHY)) {
            return C2XJ.A00(c48992Wp.A04.intValue());
        }
        throw AnonymousClass000.A0r("Unknown output prefix type");
    }
}
