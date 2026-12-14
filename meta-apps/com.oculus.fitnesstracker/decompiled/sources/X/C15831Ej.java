package X;

import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.util.Arrays;

/* renamed from: X.1Ej, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15831Ej {
    public KeyStore A00;

    public C15831Ej() {
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            keyStore.load(null);
            this.A00 = keyStore;
        } catch (IOException | GeneralSecurityException e) {
            throw new IllegalStateException(e);
        }
    }

    public final synchronized InterfaceC15911Er A00(String uri) {
        C16191Fw c16191Fw;
        c16191Fw = new C16191Fw(C16081Fl.A00(uri), this.A00);
        byte[] A00 = C1DG.A00(10);
        byte[] bArr = new byte[0];
        if (!Arrays.equals(A00, c16191Fw.A22(c16191Fw.A2H(A00, bArr), bArr))) {
            throw new KeyStoreException("cannot use Android Keystore: encryption/decryption of non-empty message and empty aad returns an incorrect result");
        }
        return c16191Fw;
    }
}
