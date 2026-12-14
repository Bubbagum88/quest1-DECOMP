package com.oculus.backuptransportservice.transport.backup.full;

import android.content.pm.PackageInfo;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.Event;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupCancelFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupCancelFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupCancelStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupRejectedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.meta.IllegalStateDetectedEvent;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public class FullBackupCoordinator {
    static final String INSUFFICIENT_DISK_SPACE = "insufficient_disk_space";
    static final String INVALID_BACKUP_SIZE = "invalid_backup_size";
    static final String QUOTA_EXCEEDED = "quota_exceeded";
    private static final String TAG = "FullBackupCoordinator";
    private final FullBackupPlugin mFullBackupPlugin;
    private FullBackupState mFullBackupState;
    private final InputFactory mInputFactory;
    private final TelemetryService mTelemetryService;

    public FullBackupCoordinator(FullBackupPlugin fullBackupPlugin, InputFactory inputFactory, TelemetryService telemetryService) {
        this.mFullBackupPlugin = fullBackupPlugin;
        this.mInputFactory = inputFactory;
        this.mTelemetryService = telemetryService;
    }

    public long getQuota() {
        return this.mFullBackupPlugin.getQuota();
    }

    public int checkFullBackupSize(long j) {
        if (j <= 0) {
            Log.w(TAG, "backup size = " + j + ", rejecting package: " + getCurrentPackageName());
            this.mTelemetryService.logEvent(new BackupRejectedEvent().builder().error(INVALID_BACKUP_SIZE).fileSize(Long.valueOf(j)).packageName(getCurrentPackageName()).backupType(BackupType.full).build());
            return -1002;
        }
        if (j > getQuota()) {
            Log.w(TAG, "backup size = " + j + ", quota exceeded, rejecting package: " + getCurrentPackageName());
            this.mTelemetryService.logEvent(new BackupRejectedEvent().builder().error(QUOTA_EXCEEDED).fileSize(Long.valueOf(j)).packageName(getCurrentPackageName()).backupType(BackupType.full).build());
            return -1005;
        }
        if (2 * j <= getAvailableSpace()) {
            return 0;
        }
        Log.w(TAG, "backup size = " + j + ", insufficient disk space: " + getAvailableSpace() + ", rejecting package: " + getCurrentPackageName());
        TelemetryService telemetryService = this.mTelemetryService;
        Event.Builder fileSize = new BackupRejectedEvent().builder().error(INSUFFICIENT_DISK_SPACE).fileSize(Long.valueOf(j));
        StringBuilder sb = new StringBuilder();
        sb.append("");
        sb.append(getAvailableSpace());
        telemetryService.logEvent(fileSize.result(sb.toString()).packageName(getCurrentPackageName()).backupType(BackupType.full).build());
        return -1002;
    }

    public int performFullBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, int i) {
        this.mTelemetryService.logEvent(new BackupStartedEvent().builder().packageName(packageInfo.packageName).backupType(BackupType.full).build());
        if (this.mFullBackupState != null) {
            Log.w(TAG, "Backup state is non empty while backing up package " + packageInfo.packageName);
            this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Backup state is non empty while backing up package ").packageName(packageInfo.packageName).backupType(BackupType.full).build());
            return -1000;
        }
        this.mFullBackupState = new FullBackupState(packageInfo, parcelFileDescriptor, this.mInputFactory.createInputStream(parcelFileDescriptor));
        try {
            this.mFullBackupState.setOutputStream(this.mFullBackupPlugin.getOutputStream(packageInfo));
            return 0;
        } catch (IOException e) {
            Log.e(TAG, "Error while getting output stream for full backup", e);
            this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Error while getting output stream for full backup").result(e.getMessage()).packageName(packageInfo.packageName).backupType(BackupType.full).build());
            return -1000;
        }
    }

    public int sendBackupData(int i) {
        FullBackupState fullBackupState = this.mFullBackupState;
        if (fullBackupState == null) {
            Log.w(TAG, "Backup state is empty, maybe sendBackupData is called before performFullBackup");
            this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Backup state is empty, maybe sendBackupData is called before performFullBackup").packageName("UNKNOWN").backupType(BackupType.full).build());
            return -1000;
        }
        fullBackupState.incrementSizeBy(i);
        long quota = this.mFullBackupPlugin.getQuota();
        if (this.mFullBackupState.getSize() > quota) {
            String str = "Full backup of additional " + i + " exceeds the quota: " + quota + " for package: " + this.mFullBackupState.getPackageInfo().packageName;
            Log.w(TAG, str);
            this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Full Backup exceeds Quota").result(str).addBackupState(this.mFullBackupState).build());
            return -1005;
        }
        byte[] bArr = new byte[i];
        InputStream inputStream = this.mFullBackupState.getInputStream();
        FullBackupOutputStream outputStream = this.mFullBackupState.getOutputStream();
        while (i > 0) {
            try {
                int read = inputStream.read(bArr, 0, i);
                if (read < 0) {
                    Log.w(TAG, "Unexpected end of file, failing backup");
                    this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Unexpected end of file, failing backup").addBackupState(this.mFullBackupState).build());
                    return -1000;
                }
                outputStream.write(bArr, 0, read);
                i -= read;
            } catch (IOException e) {
                Log.e(TAG, "Error while storing backup data for package", e);
                this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Error while storing backup data for package").result(e.getMessage()).addBackupState(this.mFullBackupState).build());
                return -1000;
            }
        }
        return 0;
    }

    public PackageInfo getCurrentPackage() {
        FullBackupState fullBackupState = this.mFullBackupState;
        if (fullBackupState != null) {
            return fullBackupState.getPackageInfo();
        }
        return null;
    }

    private String getCurrentPackageName() {
        PackageInfo currentPackage = getCurrentPackage();
        return currentPackage != null ? currentPackage.packageName : "UNKNOWN";
    }

    public void cancelBackup() {
        this.mTelemetryService.logEvent(new BackupCancelStartedEvent().builder().addBackupState(this.mFullBackupState).build());
        FullBackupState fullBackupState = this.mFullBackupState;
        if (fullBackupState == null) {
            Log.w(TAG, "No backup state while handling cancel backup");
            this.mTelemetryService.logEvent(new BackupCancelFailedEvent().builder().error("No backup state while handling cancel backup").packageName("UNKNOWN").backupType(BackupType.full).build());
            return;
        }
        try {
            try {
                this.mFullBackupPlugin.clearBackupData(fullBackupState.getPackageInfo());
                this.mTelemetryService.logEvent(new BackupCancelFinishedEvent().builder().addBackupState(this.mFullBackupState).build());
            } catch (IOException e) {
                this.mTelemetryService.logEvent(new BackupCancelFailedEvent().builder().error("Error while canceling backup of package").result(e.getMessage()).addBackupState(this.mFullBackupState).build());
                Log.w(TAG, "Error while canceling backup of package", e);
            }
        } finally {
            clearBackupState(true);
        }
    }

    public void clearBackupData(PackageInfo packageInfo) throws IOException {
        this.mFullBackupPlugin.clearBackupData(packageInfo);
    }

    public int finishBackup() {
        PackageInfo packageInfo = this.mFullBackupState.getPackageInfo();
        int clearBackupState = clearBackupState(false);
        try {
            this.mFullBackupPlugin.packageFinished(packageInfo);
            this.mTelemetryService.logEvent(new BackupFinishedEvent().builder().packageName(packageInfo.packageName).backupType(BackupType.full).build());
            return clearBackupState;
        } catch (TransportFailedException | IOException e) {
            this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Exception finishing backup: " + e.getClass().getCanonicalName()).result(e.getMessage()).packageName(packageInfo.packageName).backupType(BackupType.full).build());
            Log.e(TAG, "Transport Error while finishing backup: ", e);
            return -1000;
        }
    }

    private int clearBackupState(boolean z) {
        FullBackupState fullBackupState = this.mFullBackupState;
        if (fullBackupState == null) {
            Log.w(TAG, "No backup state while handling clear state for package");
            this.mTelemetryService.logEvent(new IllegalStateDetectedEvent().builder().error("No backup state while handling clear state for package").build());
            return -1000;
        }
        try {
            try {
                fullBackupState.clear();
                this.mFullBackupState = null;
                return 0;
            } catch (IOException e) {
                Log.w(TAG, "Error while clearing full backup state for package", e);
                if (z) {
                    this.mTelemetryService.logEvent(new BackupCancelFailedEvent().builder().error("Error while clearing full backup state for package").result(e.getMessage()).addBackupState(this.mFullBackupState).build());
                } else {
                    this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error("Error while clearing full backup state for package").result(e.getMessage()).addBackupState(this.mFullBackupState).build());
                }
                this.mFullBackupState = null;
                return -1000;
            }
        } catch (Throwable th) {
            this.mFullBackupState = null;
            throw th;
        }
    }

    public boolean hasState() {
        return this.mFullBackupState != null;
    }

    public long getAvailableSpace() {
        return this.mFullBackupPlugin.getAvailableSpace();
    }
}
