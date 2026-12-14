package X;

import android.security.keystore.KeyGenParameterSpec;
import android.util.Log;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.ProviderException;
import java.util.Arrays;
import javax.crypto.KeyGenerator;

/* renamed from: X.1Ec, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15761Ec {
    public C15741Ea A02;
    public C1CP A03 = null;
    public C1CQ A04 = null;
    public String A05 = null;
    public InterfaceC15911Er A00 = null;
    public C15841Ek A01 = null;

    public static InterfaceC15911Er A00(C15761Ec c15761Ec) {
        boolean containsAlias;
        boolean containsAlias2;
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            keyStore.load(null);
            String A00 = C16081Fl.A00(c15761Ec.A05);
            try {
                containsAlias = keyStore.containsAlias(A00);
            } catch (NullPointerException unused) {
                Log.w("AndroidKeystoreKmsClient", "Keystore is temporarily unavailable, wait 20ms, reinitialize Keystore and try again.");
                try {
                    Thread.sleep(20L);
                    keyStore = KeyStore.getInstance("AndroidKeyStore");
                    keyStore.load(null);
                } catch (IOException e) {
                    throw new GeneralSecurityException(e);
                } catch (InterruptedException unused2) {
                }
                containsAlias = keyStore.containsAlias(A00);
            }
            if (!containsAlias) {
                try {
                    String str = c15761Ec.A05;
                    try {
                        KeyStore keyStore2 = KeyStore.getInstance("AndroidKeyStore");
                        keyStore2.load(null);
                        try {
                            String A002 = C16081Fl.A00(str);
                            try {
                                containsAlias2 = keyStore2.containsAlias(A002);
                            } catch (NullPointerException unused3) {
                                Log.w("AndroidKeystoreKmsClient", "Keystore is temporarily unavailable, wait 20ms, reinitialize Keystore and try again.");
                                try {
                                    Thread.sleep(20L);
                                    keyStore2 = KeyStore.getInstance("AndroidKeyStore");
                                    keyStore2.load(null);
                                } catch (IOException e2) {
                                    throw new GeneralSecurityException(e2);
                                } catch (InterruptedException unused4) {
                                }
                                containsAlias2 = keyStore2.containsAlias(A002);
                            }
                            if (containsAlias2) {
                                throw AnonymousClass000.A0E(String.format("cannot generate a new key %s because it already exists; please delete it with deleteKey() and try again", str));
                            }
                            String A003 = C16081Fl.A00(str);
                            KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                            keyGenerator.init(new KeyGenParameterSpec.Builder(A003, 3).setKeySize(AbstractC06960gs.FLAG_TMP_DETACHED).setBlockModes("GCM").setEncryptionPaddings("NoPadding").build());
                            keyGenerator.generateKey();
                        } catch (Throwable th) {
                            throw th;
                        }
                    } catch (IOException | GeneralSecurityException e3) {
                        throw new IllegalStateException(e3);
                    }
                } catch (GeneralSecurityException | ProviderException e4) {
                    e = e4;
                    Log.w("AndroidKeysetManager", "cannot use Android Keystore, it'll be disabled", e);
                    return null;
                }
            }
            try {
                C16191Fw c16191Fw = new C16191Fw(C16081Fl.A00(c15761Ec.A05), keyStore);
                byte[] A004 = C1DG.A00(10);
                byte[] bArr = new byte[0];
                if (Arrays.equals(A004, c16191Fw.A22(c16191Fw.A2H(A004, bArr), bArr))) {
                    return c16191Fw;
                }
                throw new KeyStoreException("cannot use Android Keystore: encryption/decryption of non-empty message and empty aad returns an incorrect result");
            } catch (GeneralSecurityException | ProviderException e5) {
                e = e5;
                if (containsAlias) {
                    throw new KeyStoreException(String.format("the master key %s exists but is unusable", c15761Ec.A05), e);
                }
                Log.w("AndroidKeysetManager", "cannot use Android Keystore, it'll be disabled", e);
                return null;
            }
        } catch (IOException | GeneralSecurityException e6) {
            throw new IllegalStateException(e6);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:71:0x016b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C15741Ea A01(X.C15761Ec r9) {
        /*
            Method dump skipped, instructions count: 820
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15761Ec.A01(X.1Ec):X.1Ea");
    }
}
