package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.AesCmacKeyOrBuilder;

/* renamed from: X.3f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00183f extends C4E<C00183f, C00193g> implements AesCmacKeyOrBuilder {
    public static final C00183f DEFAULT_INSTANCE;
    public static final int KEY_VALUE_FIELD_NUMBER = 2;
    public static final int PARAMS_FIELD_NUMBER = 3;
    public static volatile InterfaceC0138Jz<C00183f> PARSER = null;
    public static final int VERSION_FIELD_NUMBER = 1;
    public AbstractC0141Ll keyValue_ = AbstractC0141Ll.A00;
    public C00143b params_;
    public int version_;

    static {
        C00183f c00183f = new C00183f();
        DEFAULT_INSTANCE = c00183f;
        C4E.A09(C00183f.class, c00183f);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0003\u0000\u0000\u0001\u0003\u0003\u0000\u0000\u0000\u0001\u000b\u0002\n\u0003\t", new Object[]{"version_", "keyValue_", "params_"});
            case 3:
                return new C00183f();
            case 4:
                return new C00193g();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C00183f> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C00183f.class) {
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
