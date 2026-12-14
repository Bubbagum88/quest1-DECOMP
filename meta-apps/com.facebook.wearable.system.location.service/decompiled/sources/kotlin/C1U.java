package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.KeysetInfoOrBuilder;

/* renamed from: X.1U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1U extends C4E<C1U, C1X> implements KeysetInfoOrBuilder {
    public static final C1U DEFAULT_INSTANCE;
    public static final int KEY_INFO_FIELD_NUMBER = 2;
    public static volatile InterfaceC0138Jz<C1U> PARSER = null;
    public static final int PRIMARY_KEY_ID_FIELD_NUMBER = 1;
    public LD<C1V> keyInfo_ = AnonymousClass55.A02;
    public int primaryKeyId_;

    static {
        C1U c1u = new C1U();
        DEFAULT_INSTANCE = c1u;
        C4E.A09(C1U.class, c1u);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0001\u0000\u0001\u000b\u0002\u001b", new Object[]{"primaryKeyId_", "keyInfo_", C1V.class});
            case 3:
                return new C1U();
            case 4:
                return new C1X();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<C1U> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (C1U.class) {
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
