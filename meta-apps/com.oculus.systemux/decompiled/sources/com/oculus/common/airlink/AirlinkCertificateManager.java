package com.oculus.common.airlink;

import android.annotation.TargetApi;
import android.security.keystore.KeyGenParameterSpec;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.ProviderException;
import java.security.UnrecoverableEntryException;
import java.security.cert.CertificateException;
import java.util.Base64;
import javax.crypto.BadPaddingException;
import javax.crypto.Cipher;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.KeyGenerator;
import javax.crypto.NoSuchPaddingException;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;

@TargetApi(23)
/* loaded from: classes.dex */
public class AirlinkCertificateManager {
    public static final String AIRLINK_CERTIFICATE_KEY = "airlink_certificate";
    public static final String AIRLINK_CERTIFICATE_PRIVATE_KEY_KEY = "airlink_certificate_private_key";
    private static final String ANDROID_KEY_STORE = "AndroidKeyStore";
    private static final String BASE64_STRING_SPLITTER = ":";
    private static final String CIPHER_TRANSFORMATION = "AES/GCM/NoPadding";
    private static final int RETRY_TIMES = 3;
    private static final String STRING_CHARSET_NAME = "UTF-8";
    private static final String TAG = LoggingUtil.tag(AirlinkCertificateManager.class);
    private final AirlinkLogger mLogger;
    private final PreferencesManager mPreferencesManager;

    public AirlinkCertificateManager(PreferencesManager preferencesManager, AirlinkLogger airlinkLogger) {
        this.mPreferencesManager = preferencesManager;
        this.mLogger = airlinkLogger;
    }

    @Nullable
    public Pair<String, String> retrieveOrGenerateCertificate() {
        Pair<String, String> storedCertificate = getStoredCertificate();
        if (storedCertificate != null) {
            Log.i(TAG, "Retrieved already stored certificate.");
            return storedCertificate;
        }
        try {
            Pair<String, String> pairCreateCertificate = createCertificate();
            if (encryptAndStoreCertificate((String) pairCreateCertificate.first, (String) pairCreateCertificate.second).booleanValue()) {
                Log.i(TAG, "Certificate was successfully generated and stored.");
                this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_dp_cert_gen_ok", null, new String[0]);
                return pairCreateCertificate;
            }
        } catch (CertificateException e) {
            Log.e(TAG, "Certificate generation exception.", e);
            this.mLogger.failAnalyticsEvent("oculus_vrshell_systemux_link_dp_cert_gen_error", e.getMessage(), null, new String[0]);
        }
        return null;
    }

    public void clearStoredCertificate() {
        Log.i(TAG, "Clearing certificate info from storage...");
        this.mPreferencesManager.set(AIRLINK_CERTIFICATE_KEY, "");
        this.mPreferencesManager.set(AIRLINK_CERTIFICATE_PRIVATE_KEY_KEY, "");
    }

    private Pair<String, String> createCertificate() throws CertificateException {
        SelfSignedCertificate selfSignedCertificate = new SelfSignedCertificate("Oculus Air Link");
        return new Pair<>(selfSignedCertificate.pemCert(), selfSignedCertificate.pemKey());
    }

    private Boolean encryptAndStoreCertificate(String str, String str2) throws BadPaddingException, InterruptedException, NoSuchPaddingException, IllegalBlockSizeException, NoSuchAlgorithmException, InvalidKeyException, NoSuchProviderException, InvalidAlgorithmParameterException {
        String strEncrypt = encrypt(AIRLINK_CERTIFICATE_KEY, str);
        String strEncrypt2 = encrypt(AIRLINK_CERTIFICATE_PRIVATE_KEY_KEY, str2);
        if (strEncrypt == null || strEncrypt2 == null) {
            Log.e(TAG, "Failed to encrypt certificate!");
            return false;
        }
        this.mPreferencesManager.set(AIRLINK_CERTIFICATE_KEY, strEncrypt);
        this.mPreferencesManager.set(AIRLINK_CERTIFICATE_PRIVATE_KEY_KEY, strEncrypt2);
        return true;
    }

    @Nullable
    private Pair<String, String> getStoredCertificate() throws InterruptedException, NoSuchPaddingException, NoSuchAlgorithmException, IOException, InvalidKeyException, KeyStoreException, CertificateException, InvalidAlgorithmParameterException {
        Pair string = this.mPreferencesManager.getString(AIRLINK_CERTIFICATE_KEY);
        Pair string2 = this.mPreferencesManager.getString(AIRLINK_CERTIFICATE_PRIVATE_KEY_KEY);
        if (((Boolean) string.first).booleanValue() && !((String) string.second).isEmpty() && ((Boolean) string2.first).booleanValue() && !((String) string2.second).isEmpty()) {
            String strDecrypt = decrypt(AIRLINK_CERTIFICATE_KEY, (String) string.second);
            String strDecrypt2 = decrypt(AIRLINK_CERTIFICATE_PRIVATE_KEY_KEY, (String) string2.second);
            if (strDecrypt == null && strDecrypt2 == null && encryptAndStoreCertificate((String) string.second, (String) string2.second).booleanValue()) {
                return new Pair<>((String) string.second, (String) string2.second);
            }
            if (strDecrypt != null && !strDecrypt.isEmpty() && strDecrypt2 != null && !strDecrypt2.isEmpty()) {
                return new Pair<>(strDecrypt, strDecrypt2);
            }
        }
        return null;
    }

    @Nullable
    private String encrypt(String str, String str2) throws BadPaddingException, InterruptedException, NoSuchPaddingException, IllegalBlockSizeException, NoSuchAlgorithmException, InvalidKeyException, NoSuchProviderException, InvalidAlgorithmParameterException {
        for (int i = 0; i < 3; i++) {
            if (i > 0) {
                try {
                    Thread.sleep(100L);
                } catch (UnsupportedEncodingException | InterruptedException | InvalidAlgorithmParameterException | InvalidKeyException | NoSuchAlgorithmException | NoSuchProviderException | ProviderException | BadPaddingException | IllegalBlockSizeException | NoSuchPaddingException e) {
                    Log.e(TAG, "Failed to encrypt text, retry " + i + ": ", e);
                }
            }
            KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", ANDROID_KEY_STORE);
            keyGenerator.init(new KeyGenParameterSpec.Builder(str, 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").build());
            SecretKey secretKeyGenerateKey = keyGenerator.generateKey();
            Cipher cipher = Cipher.getInstance(CIPHER_TRANSFORMATION);
            cipher.init(1, secretKeyGenerateKey);
            return Base64.getEncoder().encodeToString(cipher.getIV()) + BASE64_STRING_SPLITTER + Base64.getEncoder().encodeToString(cipher.doFinal(str2.getBytes(STRING_CHARSET_NAME)));
        }
        Log.e(TAG, "Failed to encrypt after 3 retries.");
        return null;
    }

    @Nullable
    private String decrypt(String str, String str2) throws InterruptedException, NoSuchPaddingException, NoSuchAlgorithmException, IOException, InvalidKeyException, KeyStoreException, CertificateException, InvalidAlgorithmParameterException {
        if (str2 == null) {
            return null;
        }
        String[] strArrSplit = str2.split(BASE64_STRING_SPLITTER);
        if (strArrSplit.length != 2) {
            return null;
        }
        String str3 = strArrSplit[0];
        String str4 = strArrSplit[1];
        for (int i = 0; i < 3; i++) {
            if (i > 0) {
                try {
                    Thread.sleep(100L);
                } catch (IOException | IllegalArgumentException | InterruptedException | InvalidAlgorithmParameterException | InvalidKeyException | KeyStoreException | NoSuchAlgorithmException | ProviderException | UnrecoverableEntryException | CertificateException | BadPaddingException | IllegalBlockSizeException | NoSuchPaddingException e) {
                    Log.e(TAG, "Failed to decrypt text, retry " + i + ": ", e);
                }
            }
            KeyStore keyStore = KeyStore.getInstance(ANDROID_KEY_STORE);
            keyStore.load(null);
            KeyStore.SecretKeyEntry secretKeyEntry = (KeyStore.SecretKeyEntry) keyStore.getEntry(str, null);
            if (secretKeyEntry == null) {
                Log.e(TAG, "Failed to get secretKeyEntry from AndroidKeyStore.");
                return null;
            }
            SecretKey secretKey = secretKeyEntry.getSecretKey();
            Cipher cipher = Cipher.getInstance(CIPHER_TRANSFORMATION);
            cipher.init(2, secretKey, new GCMParameterSpec(128, Base64.getDecoder().decode(str3)));
            return new String(cipher.doFinal(Base64.getDecoder().decode(str4)), STRING_CHARSET_NAME);
        }
        Log.e(TAG, "Failed to decrypt after 3 retries.");
        return null;
    }
}
