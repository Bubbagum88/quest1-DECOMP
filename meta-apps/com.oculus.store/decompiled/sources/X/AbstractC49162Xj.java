package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Xj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49162Xj {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C2X0, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C49212Xo, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.AesCmacKey");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(10), C49212Xo.class);
        A02 = new C49292Xw(new C2CC(10), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(11), C2X0.class);
        A00 = new C49302Xx(new C2E8(10), c37961qjA01);
    }

    public static C2Y2 A00(EnumC48962Wm outputPrefixType) throws GeneralSecurityException {
        int iOrdinal = outputPrefixType.ordinal();
        if (iOrdinal == 1) {
            return C2Y2.A04;
        }
        if (iOrdinal == 4) {
            return C2Y2.A01;
        }
        if (iOrdinal == 2) {
            return C2Y2.A02;
        }
        if (iOrdinal == 3) {
            return C2Y2.A03;
        }
        throw AbstractC10410d4.A0b(outputPrefixType);
    }

    public static EnumC48962Wm A01(C2Y2 variant) {
        if (C2Y2.A04.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C2Y2.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C2Y2.A03.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        if (C2Y2.A02.equals(variant)) {
            return EnumC48962Wm.LEGACY;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", variant));
    }
}
