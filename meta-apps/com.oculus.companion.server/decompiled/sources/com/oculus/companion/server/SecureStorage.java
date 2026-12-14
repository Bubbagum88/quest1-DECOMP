package com.oculus.companion.server;

import android.content.Context;
import android.content.SharedPreferences;
import android.security.keystore.KeyGenParameterSpec;
import android.util.Log;
import androidx.security.crypto.EncryptedSharedPreferences;
import androidx.security.crypto.MasterKey;
import com.android.internal.annotations.VisibleForTesting;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class SecureStorage {
    private static final String TAG = "SecureStorage";
    private final Context context;
    private SharedPreferences mEncryptedSharedPreferences;
    private final SharedPreferences mEncryptedSharedPreferencesDeviceProtected;
    private final String mStorageNameCredential;
    private final String mStorageNameDevice;
    private final String mStorageNameEncrypted;
    private static final Set<String> secureData = new HashSet(Arrays.asList("secret_key", "access_token", "access_token_meta"));
    private static final char[] HEX_TABLE = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    private static SecureStorage mInstance = null;

    private static String bytesToHex(byte[] bArr) {
        StringBuilder sb = new StringBuilder(bArr.length * 2);
        for (byte b : bArr) {
            sb.append(HEX_TABLE[(b >> 4) & 15]);
            sb.append(HEX_TABLE[b & 15]);
        }
        return sb.toString();
    }

    public static synchronized SecureStorage getInstance(Context context) {
        SecureStorage secureStorage;
        synchronized (SecureStorage.class) {
            if (mInstance == null) {
                mInstance = new SecureStorage(context);
            }
            secureStorage = mInstance;
        }
        return secureStorage;
    }

    private SecureStorage(Context context) {
        this(context, "com.oculus.companion.identity_secure", "com.oculus.companion.identity_secure_encrypted", "com.oculus.companion.identity");
    }

    @VisibleForTesting
    SecureStorage(Context context, String str, String str2, String str3) {
        this.context = context;
        this.mStorageNameCredential = str;
        this.mStorageNameEncrypted = str2;
        this.mStorageNameDevice = str3;
        this.mEncryptedSharedPreferencesDeviceProtected = this.context.createDeviceProtectedStorageContext().getSharedPreferences(this.mStorageNameDevice, 0);
    }

    @VisibleForTesting
    SharedPreferences getEncryptedSharedPreferences() {
        SharedPreferences sharedPreferences = this.mEncryptedSharedPreferences;
        if (sharedPreferences != null) {
            return sharedPreferences;
        }
        SharedPreferences sharedPreferences2 = this.context.getSharedPreferences(this.mStorageNameCredential, 4);
        SharedPreferences sharedPreferences3 = null;
        try {
            KeyGenParameterSpec build = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(256).build();
            MasterKey.Builder builder = new MasterKey.Builder(this.context);
            builder.setKeyGenParameterSpec(build);
            sharedPreferences3 = EncryptedSharedPreferences.create(this.context, this.mStorageNameEncrypted, builder.build(), EncryptedSharedPreferences.PrefKeyEncryptionScheme.AES256_SIV, EncryptedSharedPreferences.PrefValueEncryptionScheme.AES256_GCM);
            migrateSharePreferences(sharedPreferences2, sharedPreferences3);
        } catch (IOException | GeneralSecurityException e) {
            Log.e(TAG, "EncryptedSharedPreferences can not be created", e);
        }
        this.mEncryptedSharedPreferences = sharedPreferences3;
        return this.mEncryptedSharedPreferences;
    }

    @VisibleForTesting
    void migrateSharePreferences(SharedPreferences sharedPreferences, SharedPreferences sharedPreferences2) {
        SharedPreferences.Editor edit = sharedPreferences2.edit();
        Map<String, ?> all = sharedPreferences.getAll();
        if (all.size() == 0) {
            return;
        }
        for (Map.Entry<String, ?> entry : all.entrySet()) {
            String key = entry.getKey();
            Object value = entry.getValue();
            if (key != null && value != null) {
                if (value instanceof String) {
                    edit.putString(key, (String) value);
                } else if (value instanceof Boolean) {
                    edit.putBoolean(key, ((Boolean) value).booleanValue());
                } else if (value instanceof Integer) {
                    edit.putInt(key, ((Integer) value).intValue());
                } else if (value instanceof Long) {
                    edit.putLong(key, ((Long) value).longValue());
                }
                edit.commit();
            }
        }
        sharedPreferences.edit().clear().commit();
    }

    @VisibleForTesting
    SharedPreferences getSharedPreferences(String str) {
        if (secureData.contains(str)) {
            return getEncryptedSharedPreferences();
        }
        return this.mEncryptedSharedPreferencesDeviceProtected;
    }

    public synchronized void storeValue(String str, String str2) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return;
        }
        SharedPreferences.Editor edit = sharedPreferences.edit();
        edit.putString(str, str2);
        edit.commit();
    }

    public synchronized void storeValue(String str, boolean z) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return;
        }
        SharedPreferences.Editor edit = sharedPreferences.edit();
        edit.putBoolean(str, z);
        edit.commit();
    }

    public synchronized void storeValue(String str, byte[] bArr) {
        storeValue(str, bytesToHex(bArr));
    }

    public synchronized void storeValue(String str, int i) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return;
        }
        SharedPreferences.Editor edit = sharedPreferences.edit();
        edit.putInt(str, i);
        edit.commit();
    }

    public synchronized byte[] getValue(String str) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return new byte[0];
        }
        return CompanionUtil.hexToBytes(sharedPreferences.getString(str, ""));
    }

    public synchronized int getIntValue(String str) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return 0;
        }
        return sharedPreferences.getInt(str, 0);
    }

    public synchronized String getStringValue(String str) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return "";
        }
        return sharedPreferences.getString(str, "");
    }

    public synchronized boolean getBooleanValue(String str) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return false;
        }
        return sharedPreferences.getBoolean(str, false);
    }

    public synchronized boolean hasKey(String str) {
        SharedPreferences sharedPreferences = getSharedPreferences(str);
        if (sharedPreferences == null) {
            return false;
        }
        return sharedPreferences.contains(str);
    }
}
