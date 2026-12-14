package kotlin;

import java.security.GeneralSecurityException;
import java.security.NoSuchAlgorithmException;
import javax.crypto.Cipher;
import javax.crypto.NoSuchPaddingException;

/* loaded from: classes.dex */
public final class AK {

    @java.lang.Deprecated
    public static final C0w A00;

    @java.lang.Deprecated
    public static final C0w A01;

    @java.lang.Deprecated
    public static final C0w A02;

    static {
        new C01099q();
        new C01009h();
        new C00979e();
        new C01039k();
        new C9S();
        new C9O();
        new C9V();
        new C9L();
        C0w c0w = C0w.DEFAULT_INSTANCE;
        A01 = c0w;
        A02 = c0w;
        A00 = c0w;
        try {
            A00();
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }

    public static void A00() throws GeneralSecurityException {
        AF.A02(new AnonymousClass95());
        AF.A02(new AnonymousClass98());
        AF.A03(new AnonymousClass93());
        AF.A02(new C01099q());
        AF.A02(new C01039k());
        AF.A02(new C01009h());
        try {
            Cipher.getInstance("AES/GCM-SIV/NoPadding");
            AF.A02(new C00979e());
        } catch (NoSuchAlgorithmException | NoSuchPaddingException unused) {
        }
        AF.A02(new C9V());
        AF.A02(new C9S());
        AF.A02(new C9O());
        AF.A02(new C9L());
        AF.A03(new C01129u());
    }
}
