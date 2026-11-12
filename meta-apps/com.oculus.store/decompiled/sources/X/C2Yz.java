package X;

/* renamed from: X.2Yz, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Yz {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C49262Xt, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C2ZT, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.AesEaxKey");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(3), C2ZT.class);
        A02 = new C49292Xw(new C2CC(3), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(3), C49262Xt.class);
        A00 = new C49302Xx(new C2E8(3), c37961qjA01);
    }

    public static C2ZV A00(C2ZT parameters) {
        int i = parameters.A02;
        if (i != 16) {
            throw AnonymousClass000.A0r(String.format("Invalid tag size in bytes %d. Currently Tink only supports aes eax keys with tag size equal to 16 bytes.", AnonymousClass001.A1Y(i)));
        }
        C2V2 c2v2A07 = AbstractC48712Uz.A07(C2ZV.DEFAULT_INSTANCE);
        int i2 = parameters.A00;
        c2v2A07.A03();
        ((C2ZV) c2v2A07.A00).ivSize_ = i2;
        return (C2ZV) c2v2A07.A01();
    }

    public static EnumC48962Wm A01(C49662Zt variant) {
        if (C49662Zt.A03.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C49662Zt.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C49662Zt.A02.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", variant));
    }
}
