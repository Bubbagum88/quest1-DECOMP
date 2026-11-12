package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.security.keystore.KeyGenParameterSpec;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.ProviderException;
import java.util.Arrays;
import java.util.Set;
import javax.crypto.KeyGenerator;

/* renamed from: X.1bz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29731bz implements InterfaceC17260qU {
    public final Context A00;
    public final InterfaceC16980pn A01;

    public C29731bz(Context context, String str) throws KeyStoreException {
        this.A00 = context;
        KeyStore.getInstance("AndroidKeyStore");
        this.A01 = AbstractC36071nI.A00(C1VU.A00, new C29741c0(this, str));
    }

    public static final C29811c9 A00(C29731bz c29731bz) throws KeyStoreException {
        try {
            c29731bz.A00.getApplicationContext();
            KeyGenParameterSpec keyGenParameterSpecBuild = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(256).build();
            if (keyGenParameterSpecBuild == null) {
                throw new NullPointerException("KeyGenParameterSpec was null after build() check");
            }
            KeyGenParameterSpec keyGenParameterSpec = AbstractC30111ce.A00;
            if (keyGenParameterSpecBuild.getKeySize() != 256) {
                throw new IllegalArgumentException(AbstractC10410d4.A0K("invalid key size, want 256 bits got ", " bits", keyGenParameterSpecBuild.getKeySize()));
            }
            if (!Arrays.equals(keyGenParameterSpecBuild.getBlockModes(), new String[]{"GCM"})) {
                throw new IllegalArgumentException(AbstractC10410d4.A0G("invalid block mode, want GCM got ", Arrays.toString(keyGenParameterSpecBuild.getBlockModes())));
            }
            if (keyGenParameterSpecBuild.getPurposes() != 3) {
                throw new IllegalArgumentException(AbstractC10410d4.A0C("invalid purposes mode, want PURPOSE_ENCRYPT | PURPOSE_DECRYPT got ", keyGenParameterSpecBuild.getPurposes()));
            }
            if (!Arrays.equals(keyGenParameterSpecBuild.getEncryptionPaddings(), new String[]{"NoPadding"})) {
                throw new IllegalArgumentException(AbstractC10410d4.A0G("invalid padding mode, want NoPadding got ", Arrays.toString(keyGenParameterSpecBuild.getEncryptionPaddings())));
            }
            if (keyGenParameterSpecBuild.isUserAuthenticationRequired() && keyGenParameterSpecBuild.getUserAuthenticationValidityDurationSeconds() < 1) {
                throw new IllegalArgumentException("per-operation authentication is not supported (UserAuthenticationValidityDurationSeconds must be >0)");
            }
            synchronized (AbstractC30111ce.A01) {
                try {
                    String keystoreAlias = keyGenParameterSpecBuild.getKeystoreAlias();
                    KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
                    keyStore.load(null);
                    if (!keyStore.containsAlias(keystoreAlias)) {
                        try {
                            KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                            keyGenerator.init(keyGenParameterSpecBuild);
                            keyGenerator.generateKey();
                        } catch (ProviderException e) {
                            throw new GeneralSecurityException(e.getMessage(), e);
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            return new C29811c9(keyGenParameterSpecBuild.getKeystoreAlias(), keyGenParameterSpecBuild);
        } catch (IOException e2) {
            C18D.A03("EncryptedSharedPrefSecureStore", "error creating master key", e2);
            throw new KeyStoreException(e2);
        } catch (NullPointerException e3) {
            C18D.A03("EncryptedSharedPrefSecureStore", "KeyStore service is null while creating master key", e3);
            throw new KeyStoreException("KeyStore service unavailable", e3);
        } catch (GeneralSecurityException e4) {
            C18D.A03("EncryptedSharedPrefSecureStore", "error creating master key", e4);
            throw new KeyStoreException(e4);
        } catch (Throwable th2) {
            C18D.A03("EncryptedSharedPrefSecureStore", "error creating master key", th2);
            throw new KeyStoreException(th2);
        }
    }

    @Override // X.InterfaceC17260qU
    public final void A2a(String str) {
        C12060fs.A0P(str, 0);
        SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
        if (sharedPreferences != null) {
            sharedPreferences.edit().remove(str).remove(AbstractC10410d4.A0O("last_update_time_key_{", str, "}")).apply();
        }
    }

    @Override // X.InterfaceC17260qU
    public final Set<String> A5Q() {
        SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
        return sharedPreferences == null ? C12870ha.A00 : sharedPreferences.getAll().keySet();
    }

    @Override // X.InterfaceC17260qU
    public final Boolean A5p(String str) {
        C12060fs.A0P(str, 0);
        Boolean boolValueOf = null;
        if (str.length() == 0) {
            C18D.A00("EncryptedSharedPrefSecureStore", "Key should not be null or empty");
        } else {
            SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
            if (sharedPreferences != null) {
                try {
                    boolValueOf = Boolean.valueOf(sharedPreferences.getBoolean(str, false));
                    return boolValueOf;
                } catch (Exception e) {
                    C18D.A03("EncryptedSharedPrefSecureStore", "Error getting value from secure store", e);
                    return boolValueOf;
                }
            }
        }
        return null;
    }

    @Override // X.InterfaceC17260qU
    public final long A7x(String str) {
        C12060fs.A0P(str, 0);
        SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
        if (sharedPreferences == null) {
            return 0L;
        }
        return sharedPreferences.getLong(AbstractC10410d4.A0O("last_update_time_key_{", str, "}"), 0L);
    }

    @Override // X.InterfaceC17260qU
    public final String A9z(String str) {
        C12060fs.A0P(str, 0);
        if (str.length() == 0) {
            C18D.A00("EncryptedSharedPrefSecureStore", "Key should not be null or empty");
        } else {
            SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
            if (sharedPreferences != null) {
                try {
                    String string = sharedPreferences.getString(str, "");
                    if (string != null) {
                        if (string.length() != 0) {
                            return string;
                        }
                    }
                } catch (Exception e) {
                    C18D.A03("EncryptedSharedPrefSecureStore", "Error getting value from secure store", e);
                    return null;
                }
            }
        }
        return null;
    }

    @Override // X.InterfaceC17260qU
    public final void AL5(String str, boolean z) {
        C12060fs.A0P(str, 0);
        if (str.length() == 0) {
            C18D.A00("EncryptedSharedPrefSecureStore", "Key should not be empty");
            return;
        }
        SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
        if (sharedPreferences != null) {
            sharedPreferences.edit().putBoolean(str, z).putLong(AbstractC10410d4.A0O("last_update_time_key_{", str, "}"), System.currentTimeMillis()).apply();
        }
    }

    @Override // X.InterfaceC17260qU
    public final void AL7(String str, long j) {
        throw AnonymousClass000.A0q("Not supported");
    }

    @Override // X.InterfaceC17260qU
    public final void AL9(String str, String str2) {
        String str3;
        String str4;
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        if (str.length() == 0) {
            str3 = "EncryptedSharedPrefSecureStore";
            str4 = "Key should not be empty";
        } else {
            if (str2.length() != 0) {
                SharedPreferences sharedPreferences = (SharedPreferences) this.A01.getValue();
                if (sharedPreferences != null) {
                    sharedPreferences.edit().putString(str, str2).putLong(AbstractC10410d4.A0O("last_update_time_key_{", str, "}"), System.currentTimeMillis()).apply();
                    return;
                }
                return;
            }
            str3 = "EncryptedSharedPrefSecureStore";
            str4 = "Value should not be empty";
        }
        C18D.A00(str3, str4);
    }
}
