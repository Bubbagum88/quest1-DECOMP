package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.AesEaxKeyFormatOrBuilder;

/* renamed from: X.3L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C3L extends C4E<C3L, C3O> implements AesEaxKeyFormatOrBuilder {
    public static final C3L DEFAULT_INSTANCE;
    public static final int KEY_SIZE_FIELD_NUMBER = 2;
    public static final int PARAMS_FIELD_NUMBER = 1;
    public static volatile InterfaceC0138Jz<C3L> PARSER;
    public int keySize_;
    public C3J params_;

    static {
        C3L c3l = new C3L();
        DEFAULT_INSTANCE = c3l;
        C4E.A09(C3L.class, c3l);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001\t\u0002\u000b", new Object[]{"params_", "keySize_"});
            case 3:
                return new C3L();
            case 4:
                return new C3O();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C3L> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C3L.class) {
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
