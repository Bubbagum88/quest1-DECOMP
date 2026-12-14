package com.oculus.backuptransportservice.settings;

import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.transport.backup.BackupCoordinator;
import java.util.Set;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class SettingsService {
    private static final String CHECKSUM_PATTERN = "backup_checksum_%s";
    private static final String CHECKSUM_PATTERN_PREFIX = "backup_checksum_";
    private static final String LAST_DUMP_TIME = "last_dump_time";
    private static final String PREFERENCE_KEY_LOCAL_RESTORE_TOKEN = "local_restore_token";
    private static final String PREFERENCE_KEY_TRANSPORT_INITIALIZED = "transport_initialized";
    private static final String TIMESTAMP_PATTERN = "backup_time_%s";
    private static final String TIMESTAMP_PATTERN_PREFIX = "backup_time_";
    private final SharedPreferences mSharedPreferences;
    private static final long ONE_WEEK_IN_MILLIS = TimeUnit.DAYS.toMillis(7);
    private static final long ONE_DAY_IN_MILLIS = TimeUnit.DAYS.toMillis(1);

    public SettingsService(SharedPreferences sharedPreferences) {
        this.mSharedPreferences = sharedPreferences;
    }

    public void setToken(long j) {
        this.mSharedPreferences.edit().putLong(PREFERENCE_KEY_LOCAL_RESTORE_TOKEN, j).apply();
    }

    public Long getToken() {
        Long valueOf = Long.valueOf(this.mSharedPreferences.getLong(PREFERENCE_KEY_LOCAL_RESTORE_TOKEN, BackupCoordinator.RESTORE_SET_ID));
        if (valueOf.longValue() == 0) {
            return null;
        }
        return valueOf;
    }

    public boolean isTransportInitialized() {
        return this.mSharedPreferences.getBoolean(PREFERENCE_KEY_TRANSPORT_INITIALIZED, false);
    }

    public void setTransportInitialized(boolean z) {
        this.mSharedPreferences.edit().putBoolean(PREFERENCE_KEY_TRANSPORT_INITIALIZED, z).apply();
    }

    public void rememberPackageChecksum(PackageInfo packageInfo, String str) {
        this.mSharedPreferences.edit().putString(checksumKey(packageInfo), str).apply();
    }

    public boolean doesPackageChecksumMatch(PackageInfo packageInfo, String str) {
        String string = this.mSharedPreferences.getString(checksumKey(packageInfo), null);
        if (string == null || str.isEmpty()) {
            return false;
        }
        return str.equals(string);
    }

    private String checksumKey(PackageInfo packageInfo) {
        return String.format(CHECKSUM_PATTERN, packageInfo.packageName);
    }

    private String timestampKey(PackageInfo packageInfo) {
        return String.format(TIMESTAMP_PATTERN, packageInfo.packageName);
    }

    public void savePackageBackupTime(PackageInfo packageInfo) {
        this.mSharedPreferences.edit().putLong(timestampKey(packageInfo), System.currentTimeMillis()).apply();
    }

    public boolean cleanupCheckSum() {
        Set<String> keySet = this.mSharedPreferences.getAll().keySet();
        SharedPreferences.Editor edit = this.mSharedPreferences.edit();
        for (String str : keySet) {
            if (str != null && (str.startsWith(CHECKSUM_PATTERN_PREFIX) || str.startsWith(TIMESTAMP_PATTERN_PREFIX))) {
                edit.remove(str);
            }
        }
        return edit.commit();
    }

    public boolean isLastBackupLessThanOneWeekOld(PackageInfo packageInfo) {
        return System.currentTimeMillis() - Long.valueOf(this.mSharedPreferences.getLong(timestampKey(packageInfo), 0L)).longValue() < ONE_WEEK_IN_MILLIS;
    }

    public void saveLastPeriodicDumpTime() {
        this.mSharedPreferences.edit().putLong(LAST_DUMP_TIME, System.currentTimeMillis()).apply();
    }

    public boolean isLastPeriodicDumpLessThanOneDayOld() {
        return System.currentTimeMillis() - Long.valueOf(this.mSharedPreferences.getLong(LAST_DUMP_TIME, 0L)).longValue() < ONE_DAY_IN_MILLIS;
    }
}
