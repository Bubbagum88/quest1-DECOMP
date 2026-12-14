package com.oculus.backuptransportservice.crypto;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.SystemClock;
import com.android.internal.annotations.VisibleForTesting;
import com.facebook.privacy.e2ee.PeerPublicKey;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.google.gson.Gson;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class PublicKeyStorePersistent implements PeerPublicKeyStore {
    private static final String LAST_KEY_UPDATE_TIME_IN_MILLIS = "LastKeyUpdateTimeInMillis";
    private static final String SHARED_PREFERENCE_FILE = "BtsPublicKeyStore";
    private static final String TAG = "PublicKeyStorePersistent";
    private SharedPreferences mSharedPreferences;

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean clearVestaBackupPublicKey() {
        return true;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public PeerPublicKey getVestaBackupPublicKey() {
        return null;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean storeVestaBackupPublicKey(PeerPublicKey peerPublicKey) {
        return true;
    }

    public PublicKeyStorePersistent(Context context) throws GeneralSecurityException, IOException {
        this(context, SHARED_PREFERENCE_FILE);
    }

    @VisibleForTesting
    PublicKeyStorePersistent(Context context, String str) throws GeneralSecurityException, IOException {
        this.mSharedPreferences = context.getSharedPreferences(str, 0);
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean storePublicKeys(List<PeerPublicKey> list) {
        SharedPreferences.Editor edit = this.mSharedPreferences.edit();
        edit.clear();
        for (PeerPublicKey peerPublicKey : list) {
            edit.putString(peerPublicKey.getDeviceUuid(), new Gson().toJson(peerPublicKey));
        }
        return edit.putLong(LAST_KEY_UPDATE_TIME_IN_MILLIS, SystemClock.uptimeMillis()).commit();
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean removePublicKey(String str) {
        return this.mSharedPreferences.edit().remove(str).putLong(LAST_KEY_UPDATE_TIME_IN_MILLIS, SystemClock.uptimeMillis()).commit();
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public boolean clearPublicKeys() {
        return this.mSharedPreferences.edit().clear().putLong(LAST_KEY_UPDATE_TIME_IN_MILLIS, SystemClock.uptimeMillis()).commit();
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public List<PeerPublicKey> getPublicKeys() {
        ArrayList arrayList = new ArrayList();
        for (Map.Entry<String, ?> entry : this.mSharedPreferences.getAll().entrySet()) {
            if (!LAST_KEY_UPDATE_TIME_IN_MILLIS.equals(entry.getKey())) {
                arrayList.add((PeerPublicKey) new Gson().fromJson((String) entry.getValue(), PeerPublicKey.class));
            }
        }
        return arrayList;
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public PeerPublicKey getPublicKeyForDevice(String str) {
        String string = this.mSharedPreferences.getString(str, null);
        if (string == null) {
            return null;
        }
        return (PeerPublicKey) new Gson().fromJson(string, PeerPublicKey.class);
    }

    @Override // com.facebook.privacy.e2ee.PeerPublicKeyStore
    public int getLatestStorageUpdateTimestampSec() {
        return (int) TimeUnit.MILLISECONDS.toSeconds(this.mSharedPreferences.getLong(LAST_KEY_UPDATE_TIME_IN_MILLIS, 0L));
    }
}
