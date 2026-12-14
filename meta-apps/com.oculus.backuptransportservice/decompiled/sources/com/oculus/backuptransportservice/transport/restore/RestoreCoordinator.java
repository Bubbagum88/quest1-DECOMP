package com.oculus.backuptransportservice.transport.restore;

import android.app.backup.RestoreDescription;
import android.app.backup.RestoreSet;
import android.content.pm.PackageInfo;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.restore.RestorePlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.meta.IllegalStateDetectedEvent;
import com.oculus.backuptransportservice.transport.AppBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.backup.BackupCoordinator;
import com.oculus.backuptransportservice.transport.restore.full.FullRestoreCoordinator;
import com.oculus.backuptransportservice.transport.restore.kv.KvRestoreCoordinator;
import java.util.Arrays;
import java.util.List;
import java.util.function.Predicate;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class RestoreCoordinator {
    private static final String RESTORE_SET_DEVICE = "oculus_quest";
    private static final String RESTORE_SET_NAME = "restore_set_oculus_quest";
    private static final String TAG = "RestoreCoordinator";
    private final AppBackupEligibilityFilter mAppBackupEligibilityFilter;
    private final FullRestoreCoordinator mFullRestoreCoordinator;
    private final KvRestoreCoordinator mKvRestoreCoordinator;
    private RestoreCoordinatorState mRestoreCoordinatorState;
    private final RestorePlugin mRestorePlugin;
    private final SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;

    public RestoreCoordinator(RestorePlugin restorePlugin, SettingsService settingsService, FullRestoreCoordinator fullRestoreCoordinator, KvRestoreCoordinator kvRestoreCoordinator, AppBackupEligibilityFilter appBackupEligibilityFilter, TelemetryService telemetryService) {
        this.mRestorePlugin = restorePlugin;
        this.mSettingsService = settingsService;
        this.mFullRestoreCoordinator = fullRestoreCoordinator;
        this.mKvRestoreCoordinator = kvRestoreCoordinator;
        this.mAppBackupEligibilityFilter = appBackupEligibilityFilter;
        this.mTelemetryService = telemetryService;
    }

    public RestoreSet[] getAvailableRestoreSets() {
        return new RestoreSet[]{new RestoreSet(RESTORE_SET_NAME, RESTORE_SET_DEVICE, BackupCoordinator.RESTORE_SET_ID)};
    }

    public long getCurrentRestoreSet() {
        return this.mSettingsService.getToken().longValue();
    }

    public int startRestore(long j, PackageInfo[] packageInfoArr) {
        this.mRestoreCoordinatorState = new RestoreCoordinatorState(Long.valueOf(j), (List) Arrays.asList(packageInfoArr).stream().filter(new Predicate() { // from class: com.oculus.backuptransportservice.transport.restore.-$$Lambda$RestoreCoordinator$-Ak0aLCmhoILQvau-8_gJtwdwmM
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return RestoreCoordinator.this.lambda$startRestore$0$RestoreCoordinator((PackageInfo) obj);
            }
        }).collect(Collectors.toList()));
        return 0;
    }

    public /* synthetic */ boolean lambda$startRestore$0$RestoreCoordinator(PackageInfo packageInfo) {
        return this.mAppBackupEligibilityFilter.isEligibleForRestore(packageInfo);
    }

    public RestoreDescription nextRestorePackage() {
        RestoreCoordinatorState restoreCoordinatorState = this.mRestoreCoordinatorState;
        if (restoreCoordinatorState == null) {
            Log.w(TAG, "Restore coordinator state is empty in nextRestorePackage");
            this.mTelemetryService.logEvent(new IllegalStateDetectedEvent().builder().error("Restore coordinator state is empty in nextRestorePackage").build());
            return RestoreDescription.NO_MORE_PACKAGES;
        }
        if (!restoreCoordinatorState.hasNextPackage()) {
            return RestoreDescription.NO_MORE_PACKAGES;
        }
        PackageInfo nextPackage = restoreCoordinatorState.nextPackage();
        String str = nextPackage.packageName;
        if (AppBackupEligibilityFilter.PACKAGE_MANAGER_SENTINEL.equals(str) && this.mKvRestoreCoordinator.hasDataForPackage(restoreCoordinatorState.getToken(), nextPackage)) {
            this.mKvRestoreCoordinator.initializeState(this.mRestoreCoordinatorState.getToken(), nextPackage);
            restoreCoordinatorState.setCurrentPackage(str);
            return new RestoreDescription(str, 1);
        }
        if (!AppBackupEligibilityFilter.PACKAGE_MANAGER_SENTINEL.equals(str) && this.mFullRestoreCoordinator.hasDataForPackage(restoreCoordinatorState.getToken(), nextPackage)) {
            this.mFullRestoreCoordinator.initializeState(restoreCoordinatorState.getToken(), nextPackage);
            restoreCoordinatorState.setCurrentPackage(str);
            return new RestoreDescription(str, 2);
        }
        return nextRestorePackage();
    }

    public int getRestoreData(ParcelFileDescriptor parcelFileDescriptor) {
        return this.mKvRestoreCoordinator.getRestoreData(parcelFileDescriptor);
    }

    public int getNextFullRestoreDataChunk(ParcelFileDescriptor parcelFileDescriptor) {
        return this.mFullRestoreCoordinator.getNextFullRestoreDataChunk(parcelFileDescriptor);
    }

    public int abortFullRestore() {
        return this.mFullRestoreCoordinator.abortFullRestore();
    }

    public void finishRestore() {
        if (this.mFullRestoreCoordinator.hasState()) {
            this.mFullRestoreCoordinator.finishRestore();
        }
        this.mRestorePlugin.finishRestore();
        this.mRestoreCoordinatorState = null;
    }
}
