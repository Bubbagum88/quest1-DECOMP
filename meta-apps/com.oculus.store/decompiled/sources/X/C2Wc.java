package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2Wc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Wc extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C2Wc DEFAULT_INSTANCE;
    public static final int KEY_DATA_FIELD_NUMBER = 1;
    public static final int KEY_ID_FIELD_NUMBER = 3;
    public static final int OUTPUT_PREFIX_TYPE_FIELD_NUMBER = 4;
    public static volatile InterfaceC48822Vl<C2Wc> PARSER = null;
    public static final int STATUS_FIELD_NUMBER = 2;
    public int bitField0_;
    public C48922Wi keyData_;
    public int keyId_;
    public int outputPrefixType_;
    public int status_;

    static {
        C2Wc c2Wc = new C2Wc();
        DEFAULT_INSTANCE = c2Wc;
        AbstractC48602Uo.A05(c2Wc, C2Wc.class);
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
                return new C2VC(DEFAULT_INSTANCE, "\u0000\u0004\u0000\u0001\u0001\u0004\u0004\u0000\u0000\u0000\u0001ဉ\u0000\u0002\f\u0003\u000b\u0004\f", new Object[]{"bitField0_", "keyData_", "status_", "keyId_", "outputPrefixType_"});
            case 3:
                return new C2Wc();
            case 4:
                return new C2V2() { // from class: X.2XB
                    {
                        C2Wc c2Wc = C2Wc.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C2Wc> interfaceC48822Vl = PARSER;
                if (interfaceC48822Vl != null) {
                    return interfaceC48822Vl;
                }
                synchronized (C2Wc.class) {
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

    public final EnumC48942Wk A0C() {
        int i = this.status_;
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? EnumC48942Wk.UNRECOGNIZED : EnumC48942Wk.DESTROYED : EnumC48942Wk.DISABLED : EnumC48942Wk.ENABLED : EnumC48942Wk.UNKNOWN_STATUS;
    }
}
