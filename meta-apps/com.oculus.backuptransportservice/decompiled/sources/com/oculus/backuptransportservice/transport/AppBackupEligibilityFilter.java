package com.oculus.backuptransportservice.transport;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.AppEligibilityFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.Event;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreType;
import com.oculus.os.VrFocusManager;

/* loaded from: classes.dex */
public class AppBackupEligibilityFilter {
    private static final String APP_IN_USE = "app_in_use";
    private static final String DEVICE_NOT_ELIGIBLE = "device_not_eligible";
    private static final String FULL_OPERATION_NOT_SUPPORTED = "full_operation_not_supported";
    private static final String KV_OPERATION_NOT_SUPPORTED = "kv_operation_not_supported";
    static final String OCULUS_INSTALLER_PACKAGE = "com.oculus.ocms";
    public static final String PACKAGE_MANAGER_SENTINEL = "@pm@";
    private static final String REMOTE_ERROR = "remote_error";
    private static final String SERVER_DENIAL = "server_denial";
    private static final String TAG = "AppBackupEligibilityFilter";
    private static final String UNKNOWN_PACKAGE = "unknown_package";
    private static final String UNOFFICIAL_APP_NOT_ELIGIBLE = "unofficial_app";
    private final Context mContext;
    private final DeviceBackupEligibilityFilter mDeviceBackupEligibilityFilter;
    private final OculusStorageServerProxy mOculusStorageServerProxy;
    private final TelemetryService mTelemetryService;
    private final UserBackupEligibilityFilter mUserBackupEligibilityFilter;
    private final VrFocusManager mVrFocusManager;

    public AppBackupEligibilityFilter(Context context, OculusStorageServerProxy oculusStorageServerProxy, UserBackupEligibilityFilter userBackupEligibilityFilter, DeviceBackupEligibilityFilter deviceBackupEligibilityFilter, TelemetryService telemetryService, VrFocusManager vrFocusManager) {
        this.mContext = context;
        this.mOculusStorageServerProxy = oculusStorageServerProxy;
        this.mUserBackupEligibilityFilter = userBackupEligibilityFilter;
        this.mDeviceBackupEligibilityFilter = deviceBackupEligibilityFilter;
        this.mTelemetryService = telemetryService;
        this.mVrFocusManager = vrFocusManager;
    }

    public boolean isEligibleForRestore(PackageInfo packageInfo) {
        if (PACKAGE_MANAGER_SENTINEL.equals(packageInfo.packageName)) {
            return checkEligibility(packageInfo, false, true);
        }
        return checkEligibility(packageInfo, true, true);
    }

    public boolean isEligibleForBackup(PackageInfo packageInfo, boolean z) {
        return checkEligibility(packageInfo, z, false);
    }

    private boolean checkEligibility(PackageInfo packageInfo, boolean z, boolean z2) {
        try {
            if (isSystemApp(packageInfo) || isTestApp(packageInfo)) {
                return false;
            }
            if (isUnofficialApp(packageInfo)) {
                Log.i(TAG, "Unofficial App is not eligible for backup: " + packageInfo.packageName);
                logTelemetryEvent(packageInfo, UNOFFICIAL_APP_NOT_ELIGIBLE, z2, z);
                return false;
            }
            if (isVrAppInUse(packageInfo)) {
                Log.i(TAG, "Package: " + packageInfo.packageName + " is in use and not currently eligible for backup");
                logTelemetryEvent(packageInfo, APP_IN_USE, z2, z);
                return false;
            }
            if (isKvOperationOnNonPMPackage(packageInfo, z)) {
                logTelemetryEvent(packageInfo, KV_OPERATION_NOT_SUPPORTED, z2, z);
                return false;
            }
            if (isFullOperationOnPMPackage(packageInfo, z)) {
                logTelemetryEvent(packageInfo, FULL_OPERATION_NOT_SUPPORTED, z2, z);
                return false;
            }
            if (!this.mDeviceBackupEligibilityFilter.isEligible()) {
                logTelemetryEvent(packageInfo, DEVICE_NOT_ELIGIBLE, z2, z);
                return false;
            }
            if (z2) {
                if (!this.mOculusStorageServerProxy.isAppEligibleForRestore(packageInfo.packageName, z)) {
                    Log.i(TAG, "App not eligible for restore: server denial: " + packageInfo.packageName);
                    logTelemetryEvent(packageInfo, SERVER_DENIAL, z2, z);
                    return false;
                }
            } else if (!this.mOculusStorageServerProxy.isAppEligibleForBackup(packageInfo.packageName, z)) {
                Log.i(TAG, "App not eligible for backup: server denial: " + packageInfo.packageName);
                logTelemetryEvent(packageInfo, SERVER_DENIAL, z2, z);
                return false;
            }
            Log.i(TAG, "Determined eligible for backup " + packageInfo.packageName);
            return true;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Unknown package: " + packageInfo, e);
            logTelemetryEvent(packageInfo, UNKNOWN_PACKAGE, z2, z);
            return false;
        } catch (RemoteException e2) {
            Log.e(TAG, "Unexpected remote error when checking backup eligibility for: " + packageInfo, e2);
            logTelemetryEvent(packageInfo, REMOTE_ERROR, z2, z);
            return false;
        }
    }

    private boolean isFullOperationOnPMPackage(PackageInfo packageInfo, boolean z) {
        return z && PACKAGE_MANAGER_SENTINEL.equals(packageInfo.packageName);
    }

    private boolean isKvOperationOnNonPMPackage(PackageInfo packageInfo, boolean z) {
        return (z || PACKAGE_MANAGER_SENTINEL.equals(packageInfo.packageName)) ? false : true;
    }

    private boolean isUnofficialApp(PackageInfo packageInfo) {
        if (PACKAGE_MANAGER_SENTINEL.equals(packageInfo.packageName)) {
            return false;
        }
        return !OCULUS_INSTALLER_PACKAGE.equals(this.mContext.getPackageManager().getInstallerPackageName(packageInfo.packageName));
    }

    private boolean isSystemApp(PackageInfo packageInfo) throws PackageManager.NameNotFoundException {
        if (PACKAGE_MANAGER_SENTINEL.equals(packageInfo.packageName)) {
            return false;
        }
        int i = this.mContext.getPackageManager().getApplicationInfo(packageInfo.packageName, 0).flags;
        return ((i & 1) == 0 && (i & 128) == 0) ? false : true;
    }

    private boolean isTestApp(PackageInfo packageInfo) throws PackageManager.NameNotFoundException {
        return (PACKAGE_MANAGER_SENTINEL.equals(packageInfo.packageName) || (this.mContext.getPackageManager().getApplicationInfo(packageInfo.packageName, 0).flags & 256) == 0) ? false : true;
    }

    private boolean isVrAppInUse(PackageInfo packageInfo) throws RemoteException {
        VrFocusManager.ImmersiveApp immersiveApp = this.mVrFocusManager.getImmersiveApp();
        return immersiveApp != null && packageInfo.packageName.equals(immersiveApp.packageName);
    }

    private void logTelemetryEvent(PackageInfo packageInfo, String str, boolean z, boolean z2) {
        Event.Builder packageName = new AppEligibilityFailedEvent().builder().error(str).packageName(packageInfo.packageName);
        if (z) {
            if (z2) {
                this.mTelemetryService.logEvent(packageName.restoreType(RestoreType.full).build());
                return;
            } else {
                this.mTelemetryService.logEvent(packageName.restoreType(RestoreType.kv).build());
                return;
            }
        }
        if (z2) {
            this.mTelemetryService.logEvent(packageName.backupType(BackupType.full).build());
        } else {
            this.mTelemetryService.logEvent(packageName.backupType(BackupType.kv).build());
        }
    }
}
