package kotlin;

import java.security.GeneralSecurityException;

/* loaded from: classes.dex */
public final class AP {

    @java.lang.Deprecated
    public static final C0w A00;

    @java.lang.Deprecated
    public static final C0w A01;

    static {
        new C9H();
        C0w c0w = C0w.DEFAULT_INSTANCE;
        A01 = c0w;
        A00 = c0w;
        try {
            AF.A02(new C9H());
            AF.A03(new C9F());
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }
}
