package com.oculus.backuptransportservice.transport;

import android.app.backup.BackupTransport;
import android.app.backup.RestoreDescription;
import android.app.backup.RestoreSet;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.os.ParcelFileDescriptor;
import com.oculus.backuptransportservice.telemetry.ExceptionUtils;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.DumpsysReportSource;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.meta.UnhandledExceptionEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreType;
import com.oculus.backuptransportservice.transport.backup.BackupCoordinator;
import com.oculus.backuptransportservice.transport.restore.RestoreCoordinator;
import java.util.Arrays;

/* loaded from: classes.dex */
public class OculusBackupTransport extends BackupTransport {
    private static final String CURRENT_DESTINATION_STRING = "Oculus Cloud Backup";
    private static final CharSequence DATA_MANAGEMENT_LABEL = CURRENT_DESTINATION_STRING;
    public static final String TRANSPORT_DIRECTORY_NAME = "com.oculus.backuptransportservice.transport.OculusBackupTransport";
    public static final String TRANSPORT_ID = "com.oculus.backuptransportservice.transport.OculusBackupTransport";
    private final AppBackupEligibilityFilter mAppBackupEligibilityFilter;
    private final BackupCoordinator mBackupCoordinator;
    private final BackupStateHandler mBackupStateHandler;
    private final BackupTransportInitializer mBackupTransportInitializer;
    private final RestoreCoordinator mRestoreCoordinator;
    private final TelemetryService mTelemetryService;

    public String currentDestinationString() {
        return CURRENT_DESTINATION_STRING;
    }

    public Intent dataManagementIntent() {
        return null;
    }

    public int getTransportFlags() {
        return 1;
    }

    public String transportDirName() {
        return "com.oculus.backuptransportservice.transport.OculusBackupTransport";
    }

    public OculusBackupTransport(AppBackupEligibilityFilter appBackupEligibilityFilter, BackupStateHandler backupStateHandler, BackupTransportInitializer backupTransportInitializer, BackupCoordinator backupCoordinator, RestoreCoordinator restoreCoordinator, TelemetryService telemetryService) {
        this.mAppBackupEligibilityFilter = appBackupEligibilityFilter;
        this.mBackupStateHandler = backupStateHandler;
        this.mBackupTransportInitializer = backupTransportInitializer;
        this.mBackupCoordinator = backupCoordinator;
        this.mRestoreCoordinator = restoreCoordinator;
        this.mTelemetryService = telemetryService;
        this.mBackupStateHandler.handleBackupState();
        this.mBackupTransportInitializer.initialize();
    }

    public boolean isAppEligibleForBackup(PackageInfo packageInfo, boolean z) {
        try {
            return this.mAppBackupEligibilityFilter.isEligibleForBackup(packageInfo, z);
        } catch (Exception e) {
            this.logTelemetry("isAppEligibleForBackup", packageInfo.packageName, z ? BackupType.full : BackupType.kv, null, e);
            throw e;
        }
    }

    public String name() {
        return TRANSPORT_ID;
    }

    public CharSequence dataManagementIntentLabel() {
        return DATA_MANAGEMENT_LABEL;
    }

    public int initializeDevice() {
        try {
            return this.mBackupCoordinator.initializeDevice();
        } catch (Exception e) {
            this.logTelemetry("initializeDevice", null, null, null, e);
            throw e;
        }
    }

    public long getBackupQuota(String str, boolean z) {
        try {
            return this.mBackupCoordinator.getBackupQuota(str, z);
        } catch (Exception e) {
            this.logTelemetry("getBackupQuota", str, z ? BackupType.full : BackupType.kv, null, e);
            throw e;
        }
    }

    public int clearBackupData(PackageInfo packageInfo) {
        try {
            return this.mBackupCoordinator.clearBackupData(packageInfo);
        } catch (Exception e) {
            this.logTelemetry("clearBackupData", packageInfo.packageName, null, null, e);
            throw e;
        }
    }

    public int finishBackup() {
        try {
            return this.mBackupCoordinator.finishBackup();
        } catch (Exception e) {
            this.logTelemetry("finishBackup", null, null, null, e);
            throw e;
        }
    }

    public long requestBackupTime() {
        try {
            return this.mBackupCoordinator.requestBackupTime();
        } catch (Exception e) {
            logTelemetry("requestBackupTime", null, BackupType.kv, null, e);
            throw e;
        }
    }

    public int performBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, int i) {
        try {
            return this.mBackupCoordinator.performIncrementalBackup(packageInfo, parcelFileDescriptor, i);
        } catch (Exception e) {
            this.logTelemetry("performBackup", packageInfo.packageName, BackupType.kv, null, e);
            throw e;
        }
    }

    public int performBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor) {
        return performBackup(packageInfo, parcelFileDescriptor, 0);
    }

    public int performFullBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor) {
        try {
            return performFullBackup(packageInfo, parcelFileDescriptor, 0);
        } catch (Exception e) {
            this.logTelemetry("performFullBackup", packageInfo.packageName, BackupType.full, null, e);
            throw e;
        }
    }

    public int checkFullBackupSize(long j) {
        try {
            return this.mBackupCoordinator.checkFullBackupSize(j);
        } catch (Exception e) {
            this.logTelemetry("checkFullBackupSize", null, BackupType.full, null, e);
            throw e;
        }
    }

    public int sendBackupData(int i) {
        try {
            return this.mBackupCoordinator.sendBackupData(i);
        } catch (Exception e) {
            this.logTelemetry("sendBackupData", null, BackupType.full, null, e);
            throw e;
        }
    }

    public void cancelFullBackup() {
        try {
            this.mBackupCoordinator.cancelFullBackup();
        } catch (Exception e) {
            logTelemetry("cancelFullBackup", null, BackupType.full, null, e);
            throw e;
        }
    }

    public long requestFullBackupTime() {
        try {
            return this.mBackupCoordinator.requestFullBackupTime();
        } catch (Exception e) {
            logTelemetry("requestFullBackupTime", null, BackupType.full, null, e);
            throw e;
        }
    }

    public int performFullBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, int i) {
        try {
            return this.mBackupCoordinator.performFullBackup(packageInfo, parcelFileDescriptor, i);
        } catch (Exception e) {
            this.logTelemetry("performFullBackup", packageInfo.packageName, BackupType.full, null, e);
            throw e;
        }
    }

    public RestoreSet[] getAvailableRestoreSets() {
        try {
            return this.mRestoreCoordinator.getAvailableRestoreSets();
        } catch (Exception e) {
            this.logTelemetry("getAvailableRestoreSets", null, null, null, e);
            throw e;
        }
    }

    public long getCurrentRestoreSet() {
        try {
            return this.mRestoreCoordinator.getCurrentRestoreSet();
        } catch (Exception e) {
            logTelemetry("getCurrentRestoreSet", null, null, null, e);
            throw e;
        }
    }

    public int startRestore(long j, PackageInfo[] packageInfoArr) {
        try {
            return this.mRestoreCoordinator.startRestore(j, packageInfoArr);
        } catch (Exception e) {
            this.logTelemetry("startRestore", Arrays.deepToString(packageInfoArr), null, null, e);
            throw e;
        }
    }

    public RestoreDescription nextRestorePackage() {
        try {
            return this.mRestoreCoordinator.nextRestorePackage();
        } catch (Exception e) {
            this.logTelemetry("nextRestorePackage", null, null, null, e);
            throw e;
        }
    }

    public int getRestoreData(ParcelFileDescriptor parcelFileDescriptor) {
        try {
            return this.mRestoreCoordinator.getRestoreData(parcelFileDescriptor);
        } catch (Exception e) {
            this.logTelemetry("getRestoreData", null, null, null, e);
            throw e;
        }
    }

    public void finishRestore() {
        try {
            this.mRestoreCoordinator.finishRestore();
        } catch (Exception e) {
            logTelemetry("finishRestore", null, null, null, e);
            throw e;
        }
    }

    public int getNextFullRestoreDataChunk(ParcelFileDescriptor parcelFileDescriptor) {
        try {
            return this.mRestoreCoordinator.getNextFullRestoreDataChunk(parcelFileDescriptor);
        } catch (Exception e) {
            this.logTelemetry("getNextFullRestoreDataChunk", null, null, RestoreType.full, e);
            throw e;
        }
    }

    public int abortFullRestore() {
        try {
            return this.mRestoreCoordinator.abortFullRestore();
        } catch (Exception e) {
            this.logTelemetry("abortFullRestore", null, null, RestoreType.full, e);
            throw e;
        }
    }

    public void logRegistrationTimeEvents() {
        this.mBackupStateHandler.logStateCheckEvents();
    }

    public void logPeriodicEvents(DumpsysReportSource dumpsysReportSource) {
        this.mBackupStateHandler.logServiceDumps(dumpsysReportSource);
    }

    private void logTelemetry(String str, String str2, BackupType backupType, RestoreType restoreType, Exception exc) {
        this.mTelemetryService.logEvent(new UnhandledExceptionEvent().builder().error(ExceptionUtils.stackTraceToString(exc)).result(str).packageName(str2).backupType(backupType).restoreType(restoreType).build());
    }
}
