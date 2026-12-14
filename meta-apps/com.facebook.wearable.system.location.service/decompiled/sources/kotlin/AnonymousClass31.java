package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.AesSivKeyOrBuilder;

/* renamed from: X.31, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass31 extends C4E<AnonymousClass31, AnonymousClass32> implements AesSivKeyOrBuilder {
    public static final AnonymousClass31 DEFAULT_INSTANCE;
    public static final int KEY_VALUE_FIELD_NUMBER = 2;
    public static volatile InterfaceC0138Jz<AnonymousClass31> PARSER = null;
    public static final int VERSION_FIELD_NUMBER = 1;
    public AbstractC0141Ll keyValue_ = AbstractC0141Ll.A00;
    public int version_;

    static {
        AnonymousClass31 anonymousClass31 = new AnonymousClass31();
        DEFAULT_INSTANCE = anonymousClass31;
        C4E.A09(AnonymousClass31.class, anonymousClass31);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001\u000b\u0002\n", new Object[]{"version_", "keyValue_"});
            case 3:
                return new AnonymousClass31();
            case 4:
                return new AnonymousClass32();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<AnonymousClass31> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (AnonymousClass31.class) {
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
