package X;

/* renamed from: X.2Z1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Z1 {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C2X1, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C2ZN, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(2), C2ZN.class);
        A02 = new C49292Xw(new C2CC(2), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(2), C2X1.class);
        A00 = new C49302Xx(new C2E8(2), c37961qjA01);
    }

    public static C49612Zo A00(C2ZY hashType) {
        int iOrdinal = hashType.ordinal();
        if (iOrdinal == 1) {
            return C49612Zo.A01;
        }
        if (iOrdinal == 5) {
            return C49612Zo.A02;
        }
        if (iOrdinal == 3) {
            return C49612Zo.A03;
        }
        if (iOrdinal == 2) {
            return C49612Zo.A04;
        }
        if (iOrdinal == 4) {
            return C49612Zo.A05;
        }
        if (hashType != C2ZY.UNRECOGNIZED) {
            throw AnonymousClass000.A0r(AbstractC10410d4.A0C("Unable to parse HashType: ", hashType.value));
        }
        throw AnonymousClass000.A0V("Can't get the number of an unknown enum value.");
    }

    public static C2Z5 A01(C2ZN parameters) {
        C2ZY c2zy;
        C2V2 c2v2A07 = AbstractC48712Uz.A07(C2Z5.DEFAULT_INSTANCE);
        int i = parameters.A03;
        c2v2A07.A03();
        ((C2Z5) c2v2A07.A00).tagSize_ = i;
        C49612Zo c49612Zo = parameters.A04;
        if (C49612Zo.A01.equals(c49612Zo)) {
            c2zy = C2ZY.SHA1;
        } else if (C49612Zo.A02.equals(c49612Zo)) {
            c2zy = C2ZY.SHA224;
        } else if (C49612Zo.A03.equals(c49612Zo)) {
            c2zy = C2ZY.SHA256;
        } else if (C49612Zo.A04.equals(c49612Zo)) {
            c2zy = C2ZY.SHA384;
        } else {
            if (!C49612Zo.A05.equals(c49612Zo)) {
                throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize HashType ", c49612Zo));
            }
            c2zy = C2ZY.SHA512;
        }
        c2v2A07.A03();
        ((C2Z5) c2v2A07.A00).hash_ = c2zy.value;
        return (C2Z5) c2v2A07.A01();
    }

    public static EnumC48962Wm A02(C49672Zu variant) {
        if (C49672Zu.A03.equals(variant)) {
            return EnumC48962Wm.TINK;
        }
        if (C49672Zu.A01.equals(variant)) {
            return EnumC48962Wm.CRUNCHY;
        }
        if (C49672Zu.A02.equals(variant)) {
            return EnumC48962Wm.RAW;
        }
        throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to serialize variant: ", variant));
    }
}
