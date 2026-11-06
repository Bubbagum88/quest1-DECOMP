package X;

/* renamed from: X.2Yu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49452Yu {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C49462Yv, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C49562Zj, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(8), C49562Zj.class);
        A02 = new C49292Xw(new C2CC(8), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(8), C49462Yv.class);
        A00 = new C49302Xx(new C2E8(8), c37961qjA01);
    }

    public static EnumC48962Wm A00(C49622Zp variant) {
        if (C49622Zp.A03.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C49622Zp.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C49622Zp.A02.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", variant));
    }
}
