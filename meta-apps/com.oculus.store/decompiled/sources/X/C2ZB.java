package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2ZB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2ZB extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final int AES_CTR_KEY_FIELD_NUMBER = 2;
    public static final C2ZB DEFAULT_INSTANCE;
    public static final int HMAC_KEY_FIELD_NUMBER = 3;
    public static volatile InterfaceC48822Vl<C2ZB> PARSER = null;
    public static final int VERSION_FIELD_NUMBER = 1;
    public C2Z9 aesCtrKey_;
    public int bitField0_;
    public C2Z7 hmacKey_;
    public int version_;

    static {
        C2ZB c2zb = new C2ZB();
        DEFAULT_INSTANCE = c2zb;
        AbstractC48602Uo.A05(c2zb, C2ZB.class);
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
                return new C2VC(DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0001\u0001\u0003\u0003\u0000\u0000\u0000\u0001\u000b\u0002ဉ\u0000\u0003ဉ\u0001", new Object[]{"bitField0_", "version_", "aesCtrKey_", "hmacKey_"});
            case 3:
                return new C2ZB();
            case 4:
                return new C2V2() { // from class: X.2aH
                    {
                        C2ZB c2zb = C2ZB.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C2ZB> interfaceC48822Vl = PARSER;
                if (interfaceC48822Vl != null) {
                    return interfaceC48822Vl;
                }
                synchronized (C2ZB.class) {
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
