package X;

import android.content.Context;
import android.content.SharedPreferences;
import java.io.File;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;

/* renamed from: X.1c0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29741c0 extends AbstractC29511bZ implements C1Hd<SharedPreferences> {
    public final /* synthetic */ String $prefName;
    public final /* synthetic */ C29731bz this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C29741c0(C29731bz c29731bz, String str) {
        super(0);
        this.$prefName = str;
        this.this$0 = c29731bz;
    }

    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ SharedPreferences ABD() throws NoSuchAlgorithmException, IOException, KeyStoreException, CertificateException {
        KeyStoreException keyStoreException;
        String str = this.$prefName;
        try {
            C29731bz c29731bz = this.this$0;
            try {
                try {
                    try {
                        return SharedPreferencesC29771c3.A00(c29731bz.A00, (C29811c9) AbstractC36071nI.A00(C1VU.A0C, new C12780hR(c29731bz, 17)).getValue(), str);
                    } catch (Throwable th) {
                        C18D.A03("EncryptedSharedPrefSecureStore", "error creating shared preferences", th);
                        throw new KeyStoreException(th);
                    }
                } catch (NullPointerException e) {
                    C18D.A03("EncryptedSharedPrefSecureStore", "KeyStore service is null, likely not initialized yet", e);
                    throw new KeyStoreException("KeyStore service unavailable", e);
                }
            } catch (IOException | GeneralSecurityException e2) {
                C18D.A03("EncryptedSharedPrefSecureStore", "error creating shared preferences, attempting cleanup and retry", e2);
                try {
                    Context context = c29731bz.A00;
                    File file = new File(AbstractC10410d4.A0V(context.getFilesDir().getParent(), "/shared_prefs/", str, ".xml"));
                    context.getSharedPreferences(str, 0).edit().clear().apply();
                    file.delete();
                    KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                    keyStore.load(null);
                    keyStore.deleteEntry("_androidx_security_master_key_");
                    try {
                        return SharedPreferencesC29771c3.A00(context, C29731bz.A00(c29731bz), str);
                    } catch (Exception e3) {
                        e = e3;
                        C18D.A03("EncryptedSharedPrefSecureStore", "retry after cleanup also failed", e);
                        keyStoreException = new KeyStoreException(e2);
                        AbstractC15620n0.A01(keyStoreException, e);
                        throw keyStoreException;
                    }
                } catch (Exception e4) {
                    e = e4;
                    C18D.A03("EncryptedSharedPrefSecureStore", "cleanup before retry failed", e);
                    keyStoreException = new KeyStoreException(e2);
                }
            }
        } catch (KeyStoreException e5) {
            C18D.A03("EncryptedSharedPrefSecureStore", "Failed to initialize encrypted shared preferences, degrading to no-op", e5);
            return null;
        }
    }
}
