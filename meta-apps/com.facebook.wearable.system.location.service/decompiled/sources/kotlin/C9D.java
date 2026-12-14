package kotlin;

import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.util.Arrays;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.9D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9D {

    @GuardedBy("this")
    public KeyStore A00;

    public C9D() throws GeneralSecurityException {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            keyStore.load(null);
            this.A00 = keyStore;
        } catch (IOException | GeneralSecurityException e) {
            throw new IllegalStateException(e);
        }
    }

    public final synchronized InterfaceC00475b A00(String str) throws GeneralSecurityException {
        C9E c9e;
        c9e = new C9E(Iq.A00(str), this.A00);
        byte[] A00 = Is.A00(10);
        byte[] bArr = new byte[0];
        if (!Arrays.equals(A00, c9e.A0f(c9e.A0m(A00, bArr), bArr))) {
            throw new KeyStoreException("cannot use Android Keystore: encryption/decryption of non-empty message and empty aad returns an incorrect result");
        }
        return c9e;
    }
}
