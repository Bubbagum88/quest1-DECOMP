package com.oculus.backuptransportservice.crypto;

import android.content.Context;
import android.content.SharedPreferences;
import android.security.keystore.KeyGenParameterSpec;
import androidx.security.crypto.EncryptedSharedPreferences;
import androidx.security.crypto.MasterKey;
import com.android.internal.annotations.VisibleForTesting;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.DevicePKEKeypairStore;
import com.google.gson.Gson;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyFingerPrintNotFoundException;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class KeypairStorePersistent implements DevicePKEKeypairStore {
    private static final int KEY_SIZE = 256;
    private static final String SHARED_PREFERENCE_FILE = "BtsKeyPairStore";
    private static final String TAG = "KeypairStorePersistent";
    private final SharedPreferences mSharedPreferences;

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean shouldRegisterKey(long j) {
        return false;
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryClearKeypairsOlderThan(long j) {
        return false;
    }

    public KeypairStorePersistent(Context context) throws GeneralSecurityException, IOException {
        this(context, SHARED_PREFERENCE_FILE);
    }

    @VisibleForTesting
    public KeypairStorePersistent(Context context, String str) throws GeneralSecurityException, IOException {
        KeyGenParameterSpec build = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(KEY_SIZE).build();
        MasterKey.Builder builder = new MasterKey.Builder(context);
        builder.setKeyGenParameterSpec(build);
        this.mSharedPreferences = EncryptedSharedPreferences.create(context, str, builder.build(), EncryptedSharedPreferences.PrefKeyEncryptionScheme.AES256_SIV, EncryptedSharedPreferences.PrefValueEncryptionScheme.AES256_GCM);
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public DevicePKEKeypair getKeypair(String str) {
        String string = this.mSharedPreferences.getString(str, null);
        if (string == null) {
            throw new KeyFingerPrintNotFoundException(str);
        }
        return (DevicePKEKeypair) new Gson().fromJson(string, DevicePKEKeypair.class);
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public List<DevicePKEKeypair> getAllKeypairs() {
        ArrayList arrayList = new ArrayList();
        Iterator<Map.Entry<String, ?>> it = this.mSharedPreferences.getAll().entrySet().iterator();
        while (it.hasNext()) {
            arrayList.add((DevicePKEKeypair) new Gson().fromJson((String) it.next().getValue(), DevicePKEKeypair.class));
        }
        return arrayList;
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public int getSize() {
        return this.mSharedPreferences.getAll().size();
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryAddKeypair(DevicePKEKeypair devicePKEKeypair, int i) {
        return this.mSharedPreferences.edit().putString(devicePKEKeypair.getPKFingerPrint(), new Gson().toJson(devicePKEKeypair)).commit();
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryClearKeypair(String str) {
        return this.mSharedPreferences.edit().remove(str).commit();
    }

    @Override // com.facebook.privacy.e2ee.DevicePKEKeypairStore
    public boolean tryClearAllKeypairs() {
        return this.mSharedPreferences.edit().clear().commit();
    }
}
