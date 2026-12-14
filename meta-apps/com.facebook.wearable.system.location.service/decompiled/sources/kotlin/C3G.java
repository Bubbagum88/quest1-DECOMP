package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.AesGcmKeyOrBuilder;

/* renamed from: X.3G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C3G extends C4E<C3G, C3H> implements AesGcmKeyOrBuilder {
    public static final C3G DEFAULT_INSTANCE;
    public static final int KEY_VALUE_FIELD_NUMBER = 3;
    public static volatile InterfaceC0138Jz<C3G> PARSER = null;
    public static final int VERSION_FIELD_NUMBER = 1;
    public AbstractC0141Ll keyValue_ = AbstractC0141Ll.A00;
    public int version_;

    static {
        C3G c3g = new C3G();
        DEFAULT_INSTANCE = c3g;
        C4E.A09(C3G.class, c3g);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0003\u0002\u0000\u0000\u0000\u0001\u000b\u0003\n", new Object[]{"version_", "keyValue_"});
            case 3:
                return new C3G();
            case 4:
                return new C3H();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C3G> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C3G.class) {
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
