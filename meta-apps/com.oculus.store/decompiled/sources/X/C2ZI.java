package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2ZI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2ZI extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C2ZI DEFAULT_INSTANCE;
    public static final int KEY_VALUE_FIELD_NUMBER = 3;
    public static volatile InterfaceC48822Vl<C2ZI> PARSER = null;
    public static final int VERSION_FIELD_NUMBER = 1;
    public AbstractC41601z9 keyValue_ = AbstractC41601z9.A00;
    public int version_;

    static {
        C2ZI c2zi = new C2ZI();
        DEFAULT_INSTANCE = c2zi;
        AbstractC48602Uo.A05(c2zi, C2ZI.class);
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
                return new C2VC(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0003\u0002\u0000\u0000\u0000\u0001\u000b\u0003\n", new Object[]{"version_", "keyValue_"});
            case 3:
                return new C2ZI();
            case 4:
                return new C2V2() { // from class: X.2Zw
                    {
                        C2ZI c2zi = C2ZI.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C2ZI> interfaceC48822Vl = PARSER;
                if (interfaceC48822Vl != null) {
                    return interfaceC48822Vl;
                }
                synchronized (C2ZI.class) {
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
