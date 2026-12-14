package com.facebook.papaya.store.encryptor.otp;

import X.AnonymousClass002;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import X.C0SA;
import X.C11710vk;
import android.content.Context;
import android.content.SharedPreferences;
import android.preference.PreferenceManager;
import android.security.keystore.KeyGenParameterSpec;
import android.util.Base64;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.jni.HybridData;
import com.google.common.base.Preconditions;
import java.io.IOException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SecureRandom;
import java.security.UnrecoverableEntryException;
import java.security.cert.CertificateException;
import java.util.Arrays;
import java.util.List;
import javax.crypto.BadPaddingException;
import javax.crypto.Cipher;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.KeyGenerator;
import javax.crypto.NoSuchPaddingException;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;

/* loaded from: classes2.dex */
public class Encryptor {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(Context context, String str);

    static {
        C0R7.A05("papaya-store-encryptor-otp");
    }

    public static List getKeys(Context context, String str) {
        String str2;
        byte[] doFinal;
        int i;
        Cipher cipher;
        byte[] decode;
        List list = null;
        try {
            KeyStore keyStore = KeyStore.getInstance("AndroidKeyStore");
            keyStore.load(null);
            try {
                if (!keyStore.containsAlias(str)) {
                    KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", "AndroidKeyStore");
                    keyGenerator.init(new KeyGenParameterSpec.Builder(str, 3).setBlockModes("GCM").setRandomizedEncryptionRequired(false).setEncryptionPaddings("NoPadding").build());
                    keyGenerator.generateKey();
                }
                SharedPreferences defaultSharedPreferences = PreferenceManager.getDefaultSharedPreferences(context);
                if (defaultSharedPreferences.contains(AnonymousClass002.A02("papaya_store_preference/", str))) {
                    try {
                        String string = defaultSharedPreferences.getString(AnonymousClass002.A02("papaya_store_preference/", str), OacrConstants.AUTO_SPEECH_DOMAIN);
                        KeyStore.Entry entry = keyStore.getEntry(str, null);
                        if (entry == null) {
                            throw C0SA.A0K("Key not found");
                        }
                        if (entry instanceof KeyStore.SecretKeyEntry) {
                            cipher = Cipher.getInstance("AES/GCM/NoPadding");
                            SecretKey secretKey = ((KeyStore.SecretKeyEntry) entry).getSecretKey();
                            byte[] decode2 = Base64.decode(string, 0);
                            cipher.init(2, secretKey, new GCMParameterSpec(128, Arrays.copyOfRange(decode2, 0, 12)));
                            decode = Arrays.copyOfRange(decode2, 12, decode2.length);
                        } else {
                            if (!(entry instanceof KeyStore.PrivateKeyEntry)) {
                                throw C0SA.A0K("Unexpected key entry type");
                            }
                            cipher = Cipher.getInstance("RSA/ECB/PKCS1Padding");
                            cipher.init(2, ((KeyStore.PrivateKeyEntry) entry).getPrivateKey());
                            decode = Base64.decode(string, 0);
                        }
                        String[] split = new String(cipher.doFinal(decode)).split(":");
                        Preconditions.checkArgument(C0S9.A1N(split.length, 4));
                        list = Arrays.asList(Integer.valueOf(Integer.parseInt(split[0])), Integer.valueOf(Integer.parseInt(split[1])), Integer.valueOf(Integer.parseInt(split[2])), Integer.valueOf(Integer.parseInt(split[3])));
                    } catch (RuntimeException | InvalidAlgorithmParameterException | InvalidKeyException | KeyStoreException | NoSuchAlgorithmException | UnrecoverableEntryException | BadPaddingException | IllegalBlockSizeException | NoSuchPaddingException e) {
                        C0LX.A0M("KeyProvider", "Fail to decrypt keys", e);
                    }
                } else {
                    try {
                        SecureRandom secureRandom = C11710vk.A00;
                        int abs = Math.abs(secureRandom.nextInt());
                        int abs2 = Math.abs(secureRandom.nextInt());
                        int abs3 = Math.abs(secureRandom.nextInt());
                        int abs4 = Math.abs(secureRandom.nextInt());
                        Integer valueOf = Integer.valueOf(abs);
                        Integer valueOf2 = Integer.valueOf(abs2);
                        Integer valueOf3 = Integer.valueOf(abs3);
                        Integer valueOf4 = Integer.valueOf(abs4);
                        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%d:%d:%d:%d", valueOf, valueOf2, valueOf3, valueOf4);
                        KeyStore.Entry entry2 = keyStore.getEntry(str, null);
                        if (entry2 == null) {
                            throw C0SA.A0K("Key not found");
                        }
                        if (entry2 instanceof KeyStore.SecretKeyEntry) {
                            SecretKey secretKey2 = ((KeyStore.SecretKeyEntry) entry2).getSecretKey();
                            Cipher cipher2 = Cipher.getInstance("AES/GCM/NoPadding");
                            byte[] bArr = new byte[12];
                            secureRandom.nextBytes(bArr);
                            cipher2.init(1, secretKey2, new GCMParameterSpec(128, bArr));
                            byte[] doFinal2 = cipher2.doFinal(formatStrLocaleSafe.getBytes());
                            int length = doFinal2.length;
                            doFinal = new byte[length + 12];
                            i = 0;
                            System.arraycopy(bArr, 0, doFinal, 0, 12);
                            System.arraycopy(doFinal2, 0, doFinal, 12, length);
                        } else {
                            if (!(entry2 instanceof KeyStore.PrivateKeyEntry)) {
                                throw C0SA.A0K("Unexpected key entry type");
                            }
                            Cipher cipher3 = Cipher.getInstance("RSA/ECB/PKCS1Padding");
                            cipher3.init(1, ((KeyStore.PrivateKeyEntry) entry2).getCertificate().getPublicKey());
                            doFinal = cipher3.doFinal(formatStrLocaleSafe.getBytes());
                            i = 0;
                        }
                        defaultSharedPreferences.edit().putString(AnonymousClass002.A02("papaya_store_preference/", str), Base64.encodeToString(doFinal, i)).commit();
                        list = Arrays.asList(valueOf, valueOf2, valueOf3, valueOf4);
                    } catch (RuntimeException | InvalidAlgorithmParameterException | InvalidKeyException | KeyStoreException | NoSuchAlgorithmException | UnrecoverableEntryException | BadPaddingException | IllegalBlockSizeException | NoSuchPaddingException e2) {
                        e = e2;
                        str2 = "Failed to encrypt keys";
                        C0LX.A0M("KeyProvider", str2, e);
                        if (list == null) {
                        }
                        throw C0SA.A0K(AnonymousClass002.A02("Fail to get encryption key for ", str));
                    }
                }
            } catch (RuntimeException | InvalidAlgorithmParameterException | KeyStoreException | NoSuchAlgorithmException | NoSuchProviderException e3) {
                e = e3;
                str2 = "Fail to generate encryption/decryption key";
            }
        } catch (IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e4) {
            e = e4;
            str2 = "Failed to get key store";
        }
        if (list == null && list.size() == 4) {
            return list;
        }
        throw C0SA.A0K(AnonymousClass002.A02("Fail to get encryption key for ", str));
    }

    public Encryptor(Context context, String str) {
        this.mHybridData = initHybrid(context, str);
    }
}
