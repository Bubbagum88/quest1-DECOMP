package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2Wi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48922Wi extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C48922Wi DEFAULT_INSTANCE;
    public static final int KEY_MATERIAL_TYPE_FIELD_NUMBER = 3;
    public static volatile InterfaceC48822Vl<C48922Wi> PARSER = null;
    public static final int TYPE_URL_FIELD_NUMBER = 1;
    public static final int VALUE_FIELD_NUMBER = 2;
    public int keyMaterialType_;
    public String typeUrl_ = "";
    public AbstractC41601z9 value_ = AbstractC41601z9.A00;

    static {
        C48922Wi c48922Wi = new C48922Wi();
        DEFAULT_INSTANCE = c48922Wi;
        AbstractC48602Uo.A05(c48922Wi, C48922Wi.class);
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
                return new C2VC(DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0000\u0001\u0003\u0003\u0000\u0000\u0000\u0001Ȉ\u0002\n\u0003\f", new Object[]{"typeUrl_", "value_", "keyMaterialType_"});
            case 3:
                return new C48922Wi();
            case 4:
                return new C2V2() { // from class: X.2Ws
                    {
                        C48922Wi c48922Wi = C48922Wi.DEFAULT_INSTANCE;
                    }

                    @Override // X.AbstractC48812Vj
                    public final /* bridge */ /* synthetic */ Object clone() {
                        return A00();
                    }
                };
            case 5:
                return DEFAULT_INSTANCE;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                InterfaceC48822Vl<C48922Wi> interfaceC48822Vl = PARSER;
                if (interfaceC48822Vl != null) {
                    return interfaceC48822Vl;
                }
                synchronized (C48922Wi.class) {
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

    public final EnumC48952Wl A0C() {
        int i = this.keyMaterialType_;
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? EnumC48952Wl.UNRECOGNIZED : EnumC48952Wl.REMOTE : EnumC48952Wl.ASYMMETRIC_PUBLIC : EnumC48952Wl.ASYMMETRIC_PRIVATE : EnumC48952Wl.SYMMETRIC : EnumC48952Wl.UNKNOWN_KEYMATERIAL;
    }
}
