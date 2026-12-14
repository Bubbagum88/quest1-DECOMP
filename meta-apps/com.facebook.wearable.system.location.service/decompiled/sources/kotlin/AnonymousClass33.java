package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.proto.AesGcmSivKeyFormatOrBuilder;

/* renamed from: X.33, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass33 extends C4E<AnonymousClass33, AnonymousClass34> implements AesGcmSivKeyFormatOrBuilder {
    public static final AnonymousClass33 DEFAULT_INSTANCE;
    public static final int KEY_SIZE_FIELD_NUMBER = 2;
    public static volatile InterfaceC0138Jz<AnonymousClass33> PARSER = null;
    public static final int VERSION_FIELD_NUMBER = 1;
    public int keySize_;
    public int version_;

    static {
        AnonymousClass33 anonymousClass33 = new AnonymousClass33();
        DEFAULT_INSTANCE = anonymousClass33;
        C4E.A09(AnonymousClass33.class, anonymousClass33);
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
                return C4E.A05(DEFAULT_INSTANCE, "\u0000\u0002\u0000\u0000\u0001\u0002\u0002\u0000\u0000\u0000\u0001\u000b\u0002\u000b", new Object[]{"version_", "keySize_"});
            case 3:
                return new AnonymousClass33();
            case 4:
                return new AnonymousClass34();
            case 5:
                return DEFAULT_INSTANCE;
            case 6:
                InterfaceC0138Jz<AnonymousClass33> interfaceC0138Jz2 = PARSER;
                if (interfaceC0138Jz2 != null) {
                    return interfaceC0138Jz2;
                }
                synchronized (AnonymousClass33.class) {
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
