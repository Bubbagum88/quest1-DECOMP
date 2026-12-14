package X;

import java.security.GeneralSecurityException;

/* renamed from: X.1FX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FX {

    @Deprecated
    public static final C1FA A00;

    @Deprecated
    public static final C1FA A01;

    @Deprecated
    public static final C1FA A02;

    static {
        new C16251Gf();
        C1FA c1fa = C1FA.DEFAULT_INSTANCE;
        A01 = c1fa;
        A02 = c1fa;
        A00 = c1fa;
        try {
            C15781Ee.A02(new C16251Gf());
            C15781Ee.A02(new C16361Gq());
            C15781Ee.A03(new C1FW());
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }
}
