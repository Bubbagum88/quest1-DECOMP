package X;

import java.security.GeneralSecurityException;
import java.security.NoSuchAlgorithmException;
import javax.crypto.Cipher;
import javax.crypto.NoSuchPaddingException;

/* renamed from: X.1FY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FY {

    @Deprecated
    public static final C1FA A00;

    @Deprecated
    public static final C1FA A01;

    @Deprecated
    public static final C1FA A02;

    static {
        new C16291Gj();
        new C16131Fq();
        new C1GQ();
        new C16401Gu();
        new C15981Fb();
        new C1FZ();
        new C1GN();
        new C1GI();
        C1FA c1fa = C1FA.DEFAULT_INSTANCE;
        A01 = c1fa;
        A02 = c1fa;
        A00 = c1fa;
        try {
            A00();
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }

    public static void A00() {
        C15781Ee.A02(new C16251Gf());
        C15781Ee.A02(new C16361Gq());
        C15781Ee.A03(new C1FW());
        C15781Ee.A02(new C16291Gj());
        C15781Ee.A02(new C16401Gu());
        C15781Ee.A02(new C16131Fq());
        try {
            Cipher.getInstance("AES/GCM-SIV/NoPadding");
            C15781Ee.A02(new C1GQ());
        } catch (NoSuchAlgorithmException | NoSuchPaddingException unused) {
        }
        C15781Ee.A02(new C1GN());
        C15781Ee.A02(new C15981Fb());
        C15781Ee.A02(new C1FZ());
        C15781Ee.A02(new C1GI());
        C15781Ee.A03(new C16001Fd());
    }
}
