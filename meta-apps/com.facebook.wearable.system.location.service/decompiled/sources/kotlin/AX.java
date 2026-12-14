package kotlin;

import java.security.GeneralSecurityException;

/* loaded from: classes.dex */
public final class AX {

    @java.lang.Deprecated
    public static final C0w A00;

    @java.lang.Deprecated
    public static final C0w A01;

    @java.lang.Deprecated
    public static final C0w A02;

    static {
        new AnonymousClass95();
        C0w c0w = C0w.DEFAULT_INSTANCE;
        A01 = c0w;
        A02 = c0w;
        A00 = c0w;
        try {
            AF.A02(new AnonymousClass95());
            AF.A02(new AnonymousClass98());
            AF.A03(new AnonymousClass93());
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }
}
