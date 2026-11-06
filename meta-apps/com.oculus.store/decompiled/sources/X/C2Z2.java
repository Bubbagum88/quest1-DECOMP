package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Z2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Z2 {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C49592Zm, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C2ZS, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.AesGcmKey");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(4), C2ZS.class);
        A02 = new C49292Xw(new C2CC(4), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(4), C49592Zm.class);
        A00 = new C49302Xx(new C2E8(4), c37961qjA01);
    }

    public static EnumC48962Wm A00(C49652Zs variant) throws GeneralSecurityException {
        if (C49652Zs.A03.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C49652Zs.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C49652Zs.A02.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        StringBuilder sb = new StringBuilder("Unable to serialize variant: ");
        sb.append(variant);
        throw new GeneralSecurityException(sb.toString());
    }

    public static void A01(C2ZS parameters) throws GeneralSecurityException {
        int i = parameters.A02;
        if (i != 16) {
            throw new GeneralSecurityException(String.format("Invalid tag size in bytes %d. Currently Tink only supports serialization of AES GCM keys with tag size equal to 16 bytes.", Integer.valueOf(i)));
        }
        int i2 = parameters.A00;
        if (i2 != 12) {
            throw new GeneralSecurityException(String.format("Invalid IV size in bytes %d. Currently Tink only supports serialization of AES GCM keys with IV size equal to 12 bytes.", Integer.valueOf(i2)));
        }
    }
}
