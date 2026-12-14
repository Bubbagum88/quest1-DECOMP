package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.XChaCha20Poly1305KeyFormatOrBuilder;

/* renamed from: X.0s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00030s extends C4E<C00030s, C0t> implements XChaCha20Poly1305KeyFormatOrBuilder {
    public static final C00030s DEFAULT_INSTANCE;
    public static volatile InterfaceC0138Jz<C00030s> PARSER;

    static {
        C00030s c00030s = new C00030s();
        DEFAULT_INSTANCE = c00030s;
        C4E.A09(C00030s.class, c00030s);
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
                return new C00030s();
            case 4:
                return new C0t();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C00030s> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C00030s.class) {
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
