package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.ChaCha20Poly1305KeyFormatOrBuilder;

/* renamed from: X.2v, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2v extends C4E<C2v, C2w> implements ChaCha20Poly1305KeyFormatOrBuilder {
    public static final C2v DEFAULT_INSTANCE;
    public static volatile InterfaceC0138Jz<C2v> PARSER;

    static {
        C2v c2v = new C2v();
        DEFAULT_INSTANCE = c2v;
        C4E.A09(C2v.class, c2v);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0000", null);
            case 3:
                return new C2v();
            case 4:
                return new C2w();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C2v> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C2v.class) {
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
