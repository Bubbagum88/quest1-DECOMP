package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.AesCmacParamsOrBuilder;

/* renamed from: X.3b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00143b extends C4E<C00143b, C00153c> implements AesCmacParamsOrBuilder {
    public static final C00143b DEFAULT_INSTANCE;
    public static volatile InterfaceC0138Jz<C00143b> PARSER = null;
    public static final int TAG_SIZE_FIELD_NUMBER = 1;
    public int tagSize_;

    static {
        C00143b c00143b = new C00143b();
        DEFAULT_INSTANCE = c00143b;
        C4E.A09(C00143b.class, c00143b);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0001\u0000\u0000\u0001\u0001\u0001\u0000\u0000\u0000\u0001\u000b", new Object[]{"tagSize_"});
            case 3:
                return new C00143b();
            case 4:
                return new C00153c();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C00143b> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C00143b.class) {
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
