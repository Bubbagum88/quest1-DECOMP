package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2VY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VY extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C2VY DEFAULT_INSTANCE;
    public static final int KEY_INFO_FIELD_NUMBER = 2;
    public static volatile InterfaceC48822Vl<C2VY> PARSER = null;
    public static final int PRIMARY_KEY_ID_FIELD_NUMBER = 1;
    public InterfaceC14030jw<C2Wb> keyInfo_ = C14000jt.A02;
    public int primaryKeyId_;

    static {
        C2VY c2vy = new C2VY();
        DEFAULT_INSTANCE = c2vy;
        AbstractC48602Uo.A05(c2vy, C2VY.class);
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
                return new C2VC(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0001\u0000\u0001\u000b\u0002\u001b", new Object[]{"primaryKeyId_", "keyInfo_", C2Wb.class});
            case 3:
                return new C2VY();
            case 4:
                return new C2V2() { // from class: X.2VZ
                    {
                        C2VY c2vy = C2VY.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C2VY> interfaceC48822Vl = PARSER;
                if (interfaceC48822Vl != null) {
                    return interfaceC48822Vl;
                }
                synchronized (C2VY.class) {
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
