package com.oculus.backuptransportservice.transport;

import android.app.backup.IBackupManager;
import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysTelemetryReporter;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.DumpsysReportSource;
import com.oculus.backuptransportservice.telemetry.events.meta.BackupManagerNotAvailableEvent;
import com.oculus.backuptransportservice.telemetry.events.meta.UserOptinCheckEvent;

/* loaded from: classes.dex */
public class BackupStateHandler {
    private static final String TAG = "BackupStateHandler";
    private final IBackupManager mBackupManager;
    private final Context mContext;
    private final DeviceBackupEligibilityFilter mDeviceBackupEligibilityFilter;
    private final DumpsysTelemetryReporter mDumpsysTelemetryReporter;
    private final TelemetryService mTelemetryService;
    private final UserBackupEligibilityFilter mUserBackupEligibilityFilter;

    public BackupStateHandler(Context context, IBackupManager iBackupManager, UserBackupEligibilityFilter userBackupEligibilityFilter, DeviceBackupEligibilityFilter deviceBackupEligibilityFilter, TelemetryService telemetryService, DumpsysTelemetryReporter dumpsysTelemetryReporter) {
        this.mContext = context;
        this.mBackupManager = iBackupManager;
        this.mUserBackupEligibilityFilter = userBackupEligibilityFilter;
        this.mDeviceBackupEligibilityFilter = deviceBackupEligibilityFilter;
        this.mTelemetryService = telemetryService;
        this.mDumpsysTelemetryReporter = dumpsysTelemetryReporter;
    }

    public void handleBackupState() {
        boolean isEligible = this.mDeviceBackupEligibilityFilter.isEligible();
        selectOculusTransport();
        if (!isEligible) {
            disableBackupAndRestore();
        } else if (isEligible) {
            enableBackupAndRestore();
        }
    }

    private void enableBackupAndRestore() {
        changeBackupAndRestoreEnabledTo(true);
    }

    private void disableBackupAndRestore() {
        changeBackupAndRestoreEnabledTo(false);
    }

    private void changeBackupAndRestoreEnabledTo(boolean z) {
        IBackupManager iBackupManager = this.mBackupManager;
        if (iBackupManager != null) {
            try {
                iBackupManager.setBackupEnabledForUser(this.mContext.getUserId(), z);
                this.mBackupManager.setAutoRestoreForUser(this.mContext.getUserId(), z);
            } catch (RemoteException e) {
                Log.e(TAG, "Error communicating with Backup Manager", e);
                this.mTelemetryService.logEvent(new BackupManagerNotAvailableEvent().builder().error(e.getMessage()).build());
            }
        }
    }

    private void selectOculusTransport() {
        IBackupManager iBackupManager = this.mBackupManager;
        if (iBackupManager != null) {
            try {
                if ("com.oculus.backuptransportservice.transport.OculusBackupTransport".equals(iBackupManager.getCurrentTransport())) {
                    return;
                }
                this.mBackupManager.selectBackupTransport("com.oculus.backuptransportservice.transport.OculusBackupTransport");
            } catch (RemoteException e) {
                Log.e(TAG, "Error communicating with Backup Manager", e);
                this.mTelemetryService.logEvent(new BackupManagerNotAvailableEvent().builder().error(e.getMessage()).build());
            }
        }
    }

    public void logStateCheckEvents() {
        String str;
        if (!this.mDeviceBackupEligibilityFilter.isNotAnEnterpriseDevice()) {
            str = "enterprise";
        } else if (this.mUserBackupEligibilityFilter.isEligible()) {
            str = this.mDeviceBackupEligibilityFilter.isBackupEnabled() ? "opt_in" : "opt_out";
        } else {
            str = "gk_off";
        }
        this.mTelemetryService.logEvent(new UserOptinCheckEvent().builder().result(str).build());
    }

    public void logServiceDumps(DumpsysReportSource dumpsysReportSource) {
        this.mDumpsysTelemetryReporter.reportAsync(dumpsysReportSource);
    }
}
