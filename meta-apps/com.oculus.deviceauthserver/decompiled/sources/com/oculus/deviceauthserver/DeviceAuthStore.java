package com.oculus.deviceauthserver;

import android.content.Context;
import android.content.SharedPreferences;

/* loaded from: classes.dex */
final class DeviceAuthStore {
    private static final String KEY_ENT_ID = "device_ent_id";
    private static final String KEY_TOKEN_EXPIRATION_TIME_BOOT_COUNT = "device_token_expiration_time_boot_count";
    private static final String KEY_TOKEN_EXPIRATION_TIME_ELAPSED_REALTIME = "device_token_expiration_time_elapsed_realtime";
    private static final String KEY_TOKEN_VALUE = "device_token";
    private volatile DeviceCredentials mCredentials;
    private final SharedPreferences mPrefs;

    DeviceAuthStore(Context context) {
        this.mPrefs = context.getSharedPreferences(DeviceAuthService.class.getName(), 0);
        this.mCredentials = loadCredentials(this.mPrefs);
    }

    private static DeviceCredentials loadCredentials(SharedPreferences sharedPreferences) {
        String string = sharedPreferences.getString(KEY_TOKEN_VALUE, null);
        int i = sharedPreferences.getInt(KEY_TOKEN_EXPIRATION_TIME_BOOT_COUNT, -1);
        long j = sharedPreferences.getLong(KEY_TOKEN_EXPIRATION_TIME_ELAPSED_REALTIME, -1L);
        String string2 = sharedPreferences.getString(KEY_ENT_ID, null);
        if (string != null) {
            return new DeviceCredentials(new DeviceToken(string, new BootCountedRealtime(i, j)), string2);
        }
        return null;
    }

    DeviceCredentials getCredentials() {
        return this.mCredentials;
    }

    public void invalidateCredentials(String str) {
        synchronized (this.mPrefs) {
            if (this.mCredentials != null && this.mCredentials.mToken.mValue.equals(str)) {
                setCredentials(new DeviceCredentials(new DeviceToken(str, new BootCountedRealtime(this.mCredentials.mToken.mExpirationTime.mBootCount, 0L)), this.mCredentials.mEntId));
            }
        }
    }

    void setCredentials(DeviceCredentials deviceCredentials) {
        synchronized (this.mPrefs) {
            this.mCredentials = deviceCredentials;
            BootCountedRealtime bootCountedRealtime = deviceCredentials.mToken.mExpirationTime;
            this.mPrefs.edit().putString(KEY_TOKEN_VALUE, deviceCredentials.mToken.mValue).putInt(KEY_TOKEN_EXPIRATION_TIME_BOOT_COUNT, bootCountedRealtime.mBootCount).putLong(KEY_TOKEN_EXPIRATION_TIME_ELAPSED_REALTIME, bootCountedRealtime.mElapsedRealtime).putString(KEY_ENT_ID, deviceCredentials.mEntId).apply();
        }
    }
}
