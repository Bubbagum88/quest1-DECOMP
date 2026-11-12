package X;

/* renamed from: X.2Yx, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Yx {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C2Yw, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C49572Zk, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(6), C49572Zk.class);
        A02 = new C49292Xw(new C2CC(6), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(6), C2Yw.class);
        A00 = new C49302Xx(new C2E8(6), c37961qjA01);
    }

    public static EnumC48962Wm A00(C49632Zq variant) {
        if (C49632Zq.A03.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C49632Zq.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C49632Zq.A02.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", variant));
    }
}
