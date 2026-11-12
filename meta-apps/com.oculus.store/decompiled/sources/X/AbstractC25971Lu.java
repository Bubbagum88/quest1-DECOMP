package X;

import java.security.GeneralSecurityException;
import java.security.NoSuchAlgorithmException;
import java.security.Provider;
import java.security.SecureRandom;

/* renamed from: X.1Lu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25971Lu {
    public static final ThreadLocal<SecureRandom> A00 = new ThreadLocal<SecureRandom>() { // from class: X.1Lt
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ SecureRandom initialValue() throws NoSuchAlgorithmException {
            SecureRandom secureRandom;
            Provider provider;
            Provider providerA00 = AbstractC38281rI.A00();
            if (providerA00 != null) {
                try {
                    secureRandom = SecureRandom.getInstance("SHA1PRNG", providerA00);
                } catch (GeneralSecurityException unused) {
                }
            } else {
                try {
                    provider = (Provider) Class.forName("org.conscrypt.Conscrypt").getMethod("newProvider", new Class[0]).invoke(null, new Object[0]);
                } catch (Throwable unused2) {
                    provider = null;
                }
                if (provider != null) {
                    try {
                        secureRandom = SecureRandom.getInstance("SHA1PRNG", provider);
                    } catch (GeneralSecurityException unused3) {
                    }
                } else {
                    secureRandom = new SecureRandom();
                }
            }
            secureRandom.nextLong();
            return secureRandom;
        }
    };

    public static byte[] A00(int size) {
        byte[] bArr = new byte[size];
        A00.get().nextBytes(bArr);
        return bArr;
    }
}
