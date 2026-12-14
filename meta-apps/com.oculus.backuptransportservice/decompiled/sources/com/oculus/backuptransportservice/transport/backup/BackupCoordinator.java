package com.oculus.backuptransportservice.transport.backup;

import android.content.pm.PackageInfo;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.backup.BackupPlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.backup.ClearBackupFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.ClearBackupFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.ClearBackupStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.InitializeDeviceFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.InitializeDeviceFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.InitializeDeviceStartedEvent;
import com.oculus.backuptransportservice.transport.AppBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.backup.full.FullBackupCoordinator;
import com.oculus.backuptransportservice.transport.backup.kv.KvBackupCoordinator;
import java.io.IOException;

/* loaded from: classes.dex */
public class BackupCoordinator {
    public static final long RESTORE_SET_ID = 1337;
    private static final String TAG = "BackupCoordinator";
    private final AppBackupEligibilityFilter mAppBackupEligibilityFilter;
    private final BackupPlugin mBackupPlugin;
    private final FullBackupCoordinator mFullBackupCoordinator;
    private final KvBackupCoordinator mKvBackupCoordinator;
    private SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;

    public long requestBackupTime() {
        return 0L;
    }

    public long requestFullBackupTime() {
        return 0L;
    }

    public BackupCoordinator(SettingsService settingsService, BackupPlugin backupPlugin, KvBackupCoordinator kvBackupCoordinator, FullBackupCoordinator fullBackupCoordinator, AppBackupEligibilityFilter appBackupEligibilityFilter, TelemetryService telemetryService) {
        this.mSettingsService = settingsService;
        this.mBackupPlugin = backupPlugin;
        this.mKvBackupCoordinator = kvBackupCoordinator;
        this.mFullBackupCoordinator = fullBackupCoordinator;
        this.mAppBackupEligibilityFilter = appBackupEligibilityFilter;
        this.mTelemetryService = telemetryService;
    }

    public int initializeDevice() {
        this.mTelemetryService.logEvent(new InitializeDeviceStartedEvent().builder().build());
        try {
            if (this.mSettingsService.getToken() != null) {
                this.mBackupPlugin.startNewRestoreSet();
            }
            this.mBackupPlugin.initializeDevice(Long.valueOf(RESTORE_SET_ID));
            this.mTelemetryService.logEvent(new InitializeDeviceFinishedEvent().builder().build());
            return 0;
        } catch (Exception e) {
            Log.e(TAG, "Error while initializing the device", e);
            this.mTelemetryService.logEvent(new InitializeDeviceFailedEvent().builder().error(e.getMessage()).build());
            return -1000;
        }
    }

    public long getBackupQuota(String str, boolean z) {
        if (z) {
            return Math.min(this.mFullBackupCoordinator.getAvailableSpace() - this.mFullBackupCoordinator.getQuota(), this.mFullBackupCoordinator.getQuota());
        }
        return Math.min(this.mKvBackupCoordinator.getAvailableSpace() - this.mKvBackupCoordinator.getQuota().longValue(), this.mKvBackupCoordinator.getQuota().longValue());
    }

    public int clearBackupData(PackageInfo packageInfo) {
        try {
            this.mTelemetryService.logEvent(new ClearBackupStartedEvent().builder().packageName(packageInfo.packageName).build());
            this.mKvBackupCoordinator.clearBackupData(packageInfo);
            try {
                this.mFullBackupCoordinator.clearBackupData(packageInfo);
                this.mTelemetryService.logEvent(new ClearBackupFinishedEvent().builder().packageName(packageInfo.packageName).build());
                return 0;
            } catch (IOException e) {
                Log.w(TAG, "Error clearing Full backup for package: " + packageInfo, e);
                this.mTelemetryService.logEvent(new ClearBackupFailedEvent().builder().error(e.getMessage()).packageName(packageInfo.packageName).backupType(BackupType.full).build());
                return -1000;
            }
        } catch (IOException e2) {
            Log.w(TAG, "Error clearing Key Value backup for package: " + packageInfo, e2);
            this.mTelemetryService.logEvent(new ClearBackupFailedEvent().builder().error(e2.getMessage()).packageName(packageInfo.packageName).backupType(BackupType.kv).build());
            return -1000;
        }
    }

    public int performIncrementalBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, int i) {
        if (this.mAppBackupEligibilityFilter.isEligibleForBackup(packageInfo, false)) {
            return this.mKvBackupCoordinator.performBackup(packageInfo, parcelFileDescriptor, i);
        }
        return -1002;
    }

    public int finishBackup() {
        int finishBackup;
        if (this.mKvBackupCoordinator.hasState() && (finishBackup = this.mKvBackupCoordinator.finishBackup()) != 0) {
            return finishBackup;
        }
        if (this.mFullBackupCoordinator.hasState()) {
            return this.mFullBackupCoordinator.finishBackup();
        }
        return 0;
    }

    public int performFullBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, int i) {
        if (this.mAppBackupEligibilityFilter.isEligibleForBackup(packageInfo, true)) {
            return this.mFullBackupCoordinator.performFullBackup(packageInfo, parcelFileDescriptor, i);
        }
        return -1002;
    }

    public int checkFullBackupSize(long j) {
        return this.mFullBackupCoordinator.checkFullBackupSize(j);
    }

    public int sendBackupData(int i) {
        return this.mFullBackupCoordinator.sendBackupData(i);
    }

    public void cancelFullBackup() {
        if (this.mFullBackupCoordinator.getCurrentPackage() != null) {
            this.mFullBackupCoordinator.cancelBackup();
        }
    }
}
