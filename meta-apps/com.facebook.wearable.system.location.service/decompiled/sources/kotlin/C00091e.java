package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.KeyTemplateOrBuilder;

/* renamed from: X.1e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00091e extends C4E<C00091e, C00101f> implements KeyTemplateOrBuilder {
    public static final C00091e DEFAULT_INSTANCE;
    public static final int OUTPUT_PREFIX_TYPE_FIELD_NUMBER = 3;
    public static volatile InterfaceC0138Jz<C00091e> PARSER = null;
    public static final int TYPE_URL_FIELD_NUMBER = 1;
    public static final int VALUE_FIELD_NUMBER = 2;
    public int outputPrefixType_;
    public String typeUrl_ = "";
    public AbstractC0141Ll value_ = AbstractC0141Ll.A00;

    static {
        C00091e c00091e = new C00091e();
        DEFAULT_INSTANCE = c00091e;
        C4E.A09(C00091e.class, c00091e);
    }

    @Override // kotlin.C4E
    public final Object A0B(Integer num, Object obj, Object obj2) {
        InterfaceC0138Jz interfaceC0138Jz;
        switch (num.intValue()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                return (byte) 1;
            case 1:
                return null;
            case 2:
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0000\u0001\u0003\u0003\u0000\u0000\u0000\u0001Ȉ\u0002\n\u0003\f", new Object[]{"typeUrl_", "value_", "outputPrefixType_"});
            case 3:
                return new C00091e();
            case 4:
                return new C00101f();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C00091e> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C00091e.class) {
                    interfaceC0138Jz = PARSER;
                    if (interfaceC0138Jz == null) {
                        interfaceC0138Jz = C4E.A02(DEFAULT_INSTANCE);
                        PARSER = interfaceC0138Jz;
                    }
                }
                return interfaceC0138Jz;
            default:
                throw AnonymousClass00.A0E();
        }
    }
}
