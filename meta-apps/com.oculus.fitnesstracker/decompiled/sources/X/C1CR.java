package X;

import java.security.GeneralSecurityException;

/* renamed from: X.1CR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CR {

    @Deprecated
    public static final C1FA A00;

    @Deprecated
    public static final C1FA A01;

    static {
        new C16161Ft();
        C1FA c1fa = C1FA.DEFAULT_INSTANCE;
        A01 = c1fa;
        A00 = c1fa;
        try {
            C15781Ee.A02(new C16161Ft());
            C15781Ee.A03(new C1FS());
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }
}
