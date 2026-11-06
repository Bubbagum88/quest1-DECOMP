package X;

/* renamed from: X.2Yy, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Yy {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C2YR, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C49482Zb, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.AesGcmSivKey");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(5), C49482Zb.class);
        A02 = new C49292Xw(new C2CC(5), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(5), C2YR.class);
        A00 = new C49302Xx(new C2E8(5), c37961qjA01);
    }

    public static EnumC48962Wm A00(C49642Zr variant) {
        if (C49642Zr.A03.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C49642Zr.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C49642Zr.A02.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", variant));
    }
}
