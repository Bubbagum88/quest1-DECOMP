package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2VN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VN extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C2VN DEFAULT_INSTANCE;
    public static final int ENCRYPTED_KEYSET_FIELD_NUMBER = 2;
    public static final int KEYSET_INFO_FIELD_NUMBER = 3;
    public static volatile InterfaceC48822Vl<C2VN> PARSER;
    public int bitField0_;
    public AbstractC41601z9 encryptedKeyset_ = AbstractC41601z9.A00;
    public C2VY keysetInfo_;

    static {
        C2VN c2vn = new C2VN();
        DEFAULT_INSTANCE = c2vn;
        AbstractC48602Uo.A05(c2vn, C2VN.class);
    }

    @Override // X.AbstractC48602Uo
    public final Object A0B(Integer num) {
        InterfaceC48822Vl c2vm;
        switch (num.intValue()) {
            case 0:
                return (byte) 1;
            case 1:
            default:
                throw null;
            case 2:
                return new C2VC(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0001\u0002\u0003\u0002\u0000\u0000\u0000\u0002\n\u0003ဉ\u0000", new Object[]{"bitField0_", "encryptedKeyset_", "keysetInfo_"});
            case 3:
                return new C2VN();
            case 4:
                return new C2V2() { // from class: X.2VV
                    {
                        C2VN c2vn = C2VN.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C2VN> interfaceC48822Vl = PARSER;
                if (interfaceC48822Vl != null) {
                    return interfaceC48822Vl;
                }
                synchronized (C2VN.class) {
                    c2vm = PARSER;
                    if (c2vm == null) {
                        C2VI c2vi = C2VM.A01;
                        c2vm = new C2VM(DEFAULT_INSTANCE);
                        PARSER = c2vm;
                    }
                }
                return c2vm;
        }
    }
}
