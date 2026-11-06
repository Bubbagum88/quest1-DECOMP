package com.oculus.updater.core.os;

import android.annotation.SuppressLint;
import android.app.IntentService;
import android.content.Intent;
import android.os.Bundle;
import android.os.ResultReceiver;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.inject.ApplicationScope;
import com.facebook.inject.Lazy;
import com.facebook.inject.Ultralight;
import com.facebook.ultralight.UL;
import com.oculus.http.core.endpoint.DynamicHeadsetEndpoint;
import com.oculus.time.Clock;
import com.oculus.updater.core.broadcast.BroadcastState;
import com.oculus.updater.core.constants.PairedHeadsetInfo;
import com.oculus.updater.core.logging.OSUpdateEventLogger;
import com.oculus.updater.core.monitors.BatteryMonitor;
import com.oculus.updater.core.monitors.CheckPeriodMonitor;
import com.oculus.updater.core.monitors.IdleMonitor;
import com.oculus.updater.core.monitors.IdleUpdateManager;
import com.oculus.updater.core.monitors.SystemUpdatePolicyMonitor;
import com.oculus.updater.core.monitors.WifiMonitor;
import com.oculus.updater.core.os.OSUpdateManager;
import com.oculus.updater.core.os.contract.OSUpdateRuntimeException;
import com.oculus.updater.core.os.contract.OSUpdateServiceContract;
import com.oculus.updater.device.DeviceInfo;
import com.oculus.updater.net.endpoint.OsUpdateEndpointDeterminator;
import com.oculus.updater.prefs.OSUpdaterSharedPreferences;
import java.util.Locale;

/* loaded from: classes.dex */
public class OSUpdateService extends IntentService {
    private static final String TAG = "OSUpdateService";
    private final Lazy<BatteryMonitor> mBatteryMonitor;
    private final Lazy<BroadcastState> mBroadcastState;
    private final Lazy<CheckPeriodMonitor> mCheckPeriodMonitor;

    @Nullable
    private Lazy<Clock> mClock;
    private final Lazy<DeviceInfo> mDeviceInfo;

    @Nullable
    private Lazy<DynamicHeadsetEndpoint> mDynamicHeadsetEndpoint;
    private final Lazy<OsUpdateEndpointDeterminator> mEndpointDeterminator;
    private final Lazy<OSUpdateEventLogger> mEventLogger;
    private final Lazy<IdleMonitor> mIdleMonitor;
    private final Lazy<IdleUpdateManager> mIdleUpdateManager;
    private final Lazy<OSUpdateManager> mOSUpdateManager;
    private final Lazy<OSUpdateServiceContract> mOSUpdateServiceContract;
    private final Lazy<OSUpdaterSharedPreferences> mPrefs;
    private final Lazy<SystemUpdatePolicyMonitor> mSystemUpdatePolicyMonitor;

    @Nullable
    private Lazy<UpdateMonitor> mUpdateMonitor;
    private final Lazy<WifiMonitor> mWifiMonitor;

    private void setOTADisabledState(Intent intent) {
    }

    public OSUpdateService() {
        super("OSUpdateService");
        this.mOSUpdateManager = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_os_OSUpdateManager_ULSEP_BINDING_ID);
        this.mIdleUpdateManager = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_IdleUpdateManager_ULSEP_BINDING_ID);
        this.mBatteryMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_BatteryMonitor_ULSEP_BINDING_ID);
        this.mWifiMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_WifiMonitor_ULSEP_BINDING_ID);
        this.mIdleMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_IdleMonitor_ULSEP_BINDING_ID);
        this.mCheckPeriodMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_CheckPeriodMonitor_ULSEP_BINDING_ID);
        this.mSystemUpdatePolicyMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_SystemUpdatePolicyMonitor_ULSEP_BINDING_ID);
        this.mEventLogger = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_logging_OSUpdateEventLogger_ULSEP_BINDING_ID);
        this.mBroadcastState = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_broadcast_BroadcastState_ULSEP_BINDING_ID);
        this.mOSUpdateServiceContract = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_os_contract_OSUpdateServiceContract_ULSEP_BINDING_ID);
        this.mPrefs = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_prefs_OSUpdaterSharedPreferences_ULSEP_BINDING_ID);
        this.mEndpointDeterminator = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_net_endpoint_OsUpdateEndpointDeterminator_ULSEP_BINDING_ID);
        this.mDeviceInfo = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_device_DeviceInfo_ULSEP_BINDING_ID);
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mUpdateMonitor = Ultralight.get(UL.id._UL__ULSEP_com_oculus_updater_core_os_UpdateMonitor_ULSEP_BINDING_ID, this);
        this.mDynamicHeadsetEndpoint = Ultralight.get(UL.id._UL__ULSEP_com_oculus_http_core_endpoint_DynamicHeadsetEndpoint_ULSEP_com_oculus_http_core_annotations_HeadsetEndpoint_ULSEP_BINDING_ID, this);
        this.mClock = Ultralight.get(UL.id._UL__ULSEP_com_oculus_time_Clock_ULSEP_BINDING_ID, this);
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) throws InterruptedException, OSUpdateRuntimeException {
        if (intent == null || intent.getAction() == null) {
            return;
        }
        String action = intent.getAction();
        if (!action.equals("system_battery_changed")) {
            BLog.i(TAG, "Intent with action %s", action);
        }
        switch (action) {
            case "process_started":
                onProcessStarted();
                return;
            case "system_rebooted":
                onSystemRebooted();
                return;
            case "system_battery_changed":
                onSystemBatteryChanged(intent);
                return;
            case "system_network_changed":
                onSystemNetworkChanged(intent);
                return;
            case "system_connectivity_changed":
                onSystemConnectivityChange(intent);
                return;
            case "system_interactive_changed":
                onSystemInteractiveChanged();
                return;
            case "boot_into_update":
            case "ext_boot_into_update":
                onBootIntoUpdate();
                return;
            case "apply_update_succeeded":
                onApplyUpdateSucceeded();
                return;
            case "apply_update_failed":
                onApplyUpdateFailed(intent);
                return;
            case "apply_update_status":
                onApplyUpdateStatus(intent);
                return;
            case "apply_verifying_update":
                onVerifyingUpdate();
                return;
            case "apply_finalizing_update":
                onFinalizingUpdate();
                return;
            case "check_updates":
                if (!this.mIdleUpdateManager.get().isIdleUpdateEnabled()) {
                    return;
                }
                break;
            case "ext_check_updates":
            case "ext_check_updates_full":
                break;
            case "CheckPeriodAlarm":
                onCheckPeriodAlarm();
                return;
            case "WifiWaitAlarm":
                onWifiWaitAlarm();
                return;
            case "IdleAlarm":
                onIdleAlarm();
                return;
            case "BatteryAlarm":
                onBatteryAlarm();
                return;
            case "UpdateWindowAlarm":
            case "system_update_policy_changed":
                onUpdateStatusPolicyNeedsUpdate(intent);
                return;
            case "system_shutdown":
                onSystemShutdown();
                return;
            case "get_update_info":
                onGetUpdateInfo(intent);
                return;
            case "check_ota_availability":
                checkForOTAvailability(intent);
                return;
            case "updater_get_current_state":
                getCurrentUpdaterStatus(intent);
                return;
            case "cancel_ota":
                cancelOTA();
                return;
            case "set_ota_disabled_state":
                setOTADisabledState(intent);
                return;
            default:
                return;
        }
        onCheckUpdates(intent);
    }

    private void onProcessStarted() {
        try {
            try {
                int updateEngineState = this.mUpdateMonitor.get().getUpdateEngineState();
                BLog.d(TAG, "Process started with state %d", Integer.valueOf(updateEngineState));
                this.mEventLogger.get().logOSUpdateProcessStarted(Integer.valueOf(updateEngineState));
                switch (updateEngineState) {
                    case 0:
                        try {
                            if (this.mUpdateMonitor.get().getUpdateEngineErrorCode() == -1) {
                                scheduleCheckForUpdates();
                            } else {
                                reportUpdateFailed();
                            }
                            break;
                        } catch (RuntimeException e) {
                            BLog.e(TAG, "Couldn't connect to OsUpdateMonitor", e);
                            break;
                        }
                    case 4:
                        this.mOSUpdateManager.get().setVerifyingUpdate(true);
                    case 1:
                    case 2:
                    case 3:
                    case 5:
                        this.mIdleUpdateManager.get().setUpdatePhase(IdleUpdateManager.UpdatePhase.WaitingToApplyUpdate);
                        this.mOSUpdateManager.get().setUpdateInProgress(true);
                        if (!this.mPrefs.get().getBoolean("prefs_ota_external_request", false)) {
                            this.mIdleUpdateManager.get().requestConditionsForWaitingToApplyUpdate(this.mOSUpdateManager.get());
                        }
                        this.mOSUpdateManager.get().registerStatusReceiver();
                        break;
                    case 6:
                        this.mIdleUpdateManager.get().setUpdatePhase(IdleUpdateManager.UpdatePhase.WaitingToRebootIntoUpdate);
                        this.mOSUpdateManager.get().setUpdateInProgress(true);
                        this.mOSUpdateManager.get().setWaitForReboot(true);
                        this.mOSUpdateServiceContract.get().notifyApplyUpdateSucceeded();
                        break;
                    case 7:
                        reportUpdateFailed();
                        break;
                    default:
                        BLog.w(TAG, "Entered unknown/idle state Update Engine state: %d", Integer.valueOf(updateEngineState));
                        scheduleCheckForUpdates();
                        break;
                }
            } finally {
                this.mIdleUpdateManager.get().setIdleListener(this.mOSUpdateManager.get());
            }
        } catch (RuntimeException e2) {
            BLog.e(TAG, "Couldn't connect to OsUpdateMonitor", e2);
            scheduleCheckForUpdates();
        }
    }

    private void scheduleCheckForUpdates() {
        if (this.mPrefs.get().getBoolean("prefs_condition_check_period_alarm_pending", false)) {
            return;
        }
        this.mIdleUpdateManager.get().requestConditionsForWaitingToCheck(this.mOSUpdateManager.get(), IdleUpdateManager.CheckForUpdateConditions.Normal);
    }

    private void reportUpdateFailed() {
        int updateEngineErrorCode;
        try {
            updateEngineErrorCode = this.mUpdateMonitor.get().getUpdateEngineErrorCode();
        } catch (RuntimeException e) {
            BLog.e(TAG, "Couldn't connect to OsUpdateMonitor", e);
            updateEngineErrorCode = 1;
        }
        this.mOSUpdateServiceContract.get().notifyApplyUpdateFailed(String.format((Locale) null, "Installation failed. Error code: %d", Integer.valueOf(updateEngineErrorCode)), updateEngineErrorCode);
    }

    private void onSystemRebooted() {
        this.mEventLogger.get().logDeviceBooted();
        this.mOSUpdateManager.get().cancelOTA();
        this.mOSUpdateManager.get().onReboot();
    }

    private void onSystemBatteryChanged(Intent intent) {
        this.mBatteryMonitor.get().onBatteryChanged(intent);
    }

    private void onSystemNetworkChanged(Intent intent) {
        this.mWifiMonitor.get().onNetworkChanged(intent);
    }

    private void onSystemConnectivityChange(Intent intent) {
        this.mWifiMonitor.get().onConnectivityChange(intent);
    }

    private void onSystemInteractiveChanged() {
        this.mIdleMonitor.get().onInteractiveChanged();
    }

    private void onCheckUpdates(Intent intent) throws InterruptedException, OSUpdateRuntimeException {
        String action;
        boolean z;
        boolean zEquals;
        ResultReceiver resultReceiver;
        String otaState;
        action = intent.getAction();
        z = !"check_updates".equals(action);
        zEquals = "ext_check_updates_full".equals(action);
        this.mEndpointDeterminator.get().updatePairedHeadsetInfo(extractPairedHeadsetInfo(intent));
        resultReceiver = (ResultReceiver) intent.getParcelableExtra("result_receiver");
        otaState = getOtaState();
        switch (otaState) {
            case "waiting_for_reboot":
                this.mBroadcastState.get().waitingForReboot();
                if (resultReceiver != null) {
                    resultReceiver.send(1, createOtaUpdateResponseBundle(null));
                    break;
                }
                break;
            case "ota_update_in_progress":
                if (this.mEndpointDeterminator.get().isUpdateFromHeadset() && this.mDynamicHeadsetEndpoint.get().isHeadsetEndpointChanged()) {
                    BLog.w(TAG, "Headset endpoint changed, cancelling ongoing update_engine activity and re-check for update");
                    cancelOTA();
                }
                if (resultReceiver != null) {
                    resultReceiver.send(1, createOtaUpdateResponseBundle(null));
                    break;
                }
                break;
            case "ota_verifying_update":
                if (resultReceiver != null) {
                    resultReceiver.send(1, createOtaUpdateResponseBundle(null));
                    break;
                }
                break;
            case "state_ready_to_check_for_ota":
                this.mOSUpdateManager.get().setUpdateInProgress(true);
                this.mOSUpdateManager.get().setVerifyingUpdate(false);
                this.mBroadcastState.get().checkingForUpdates();
                this.mOSUpdateManager.get().setExternalRequest(z);
                OSUpdateManager.UpdateCheckResponse updateCheckResponsePerformUpdateCheck = this.mOSUpdateManager.get().performUpdateCheck(false, zEquals);
                if (updateCheckResponsePerformUpdateCheck.isSuccess()) {
                    if (updateCheckResponsePerformUpdateCheck.getOSReleaseInfo() != null) {
                        this.mOSUpdateManager.get().performApplyUpdate(updateCheckResponsePerformUpdateCheck.getOSReleaseInfo());
                    } else {
                        this.mBroadcastState.get().noUpdatesAvailable();
                        this.mPrefs.get().putBoolean("ota_no_updates_available", true).commit();
                        this.mOSUpdateManager.get().setUpdateInProgress(false);
                    }
                    if (resultReceiver != null) {
                        resultReceiver.send(0, createOtaUpdateResponseBundle(updateCheckResponsePerformUpdateCheck));
                        break;
                    }
                } else {
                    if ("OTA update check failed because no device auth token was found".equals(updateCheckResponsePerformUpdateCheck.getErrorMessage()) && action != null && !"ext_check_updates".equals(this.mPrefs.get().getString("prefs_device_auth_trigger_check_for_updates", null))) {
                        this.mPrefs.get().putString("prefs_device_auth_trigger_check_for_updates", action).commit();
                    }
                    this.mBroadcastState.get().errorWhileCheckingForUpdates(updateCheckResponsePerformUpdateCheck.getErrorMessage());
                    this.mOSUpdateManager.get().setUpdateInProgress(false);
                    if (resultReceiver != null) {
                        resultReceiver.send(1, createOtaUpdateResponseBundle(updateCheckResponsePerformUpdateCheck));
                        break;
                    }
                }
                break;
            case "state_ota_disabled":
            case "state_not_allowed_by_system":
                this.mBroadcastState.get().noUpdatesAvailable();
                this.mPrefs.get().putBoolean("ota_no_updates_available", true).commit();
                if (resultReceiver != null) {
                    resultReceiver.send(1, createOtaUpdateResponseBundle(null));
                    break;
                }
                break;
            case "Device is not configured for AB updates":
            case "Check for updates stopped due to no wifi connection":
                this.mBroadcastState.get().errorWhileCheckingForUpdates(otaState);
                if (resultReceiver != null) {
                    resultReceiver.send(1, createOtaUpdateResponseBundle(null));
                    break;
                }
                break;
        }
        requestNewCheck(z);
    }

    private void requestNewCheck(boolean z) {
        if (z || this.mOSUpdateManager.get().isUpdateInProgress()) {
            return;
        }
        BLog.i(TAG, "Check for updates completed, no update being applied. Schedule next check.");
        this.mIdleUpdateManager.get().requestConditionsForWaitingToCheck(this.mOSUpdateManager.get(), IdleUpdateManager.CheckForUpdateConditions.Normal);
    }

    private void onBootIntoUpdate() {
        this.mOSUpdateManager.get().performReboot();
    }

    private void onApplyUpdateSucceeded() throws InterruptedException {
        this.mOSUpdateManager.get().applyUpdateSucceeded();
    }

    private void onApplyUpdateFailed(Intent intent) {
        String stringExtra = intent.getStringExtra("failure_message");
        if (stringExtra == null) {
            BLog.e(TAG, "Extra 'EXTRA_FAILURE_MESSAGE' not found for intent action 'ACTION_APPLY_UPDATE_FAILED'");
            this.mEventLogger.get().reportSoftError("extra_not_found", "Extra 'EXTRA_FAILURE_MESSAGE' not found for intent action 'ACTION_APPLY_UPDATE_FAILED'", null);
            stringExtra = "<unknown>";
        }
        this.mOSUpdateManager.get().applyUpdateFailed(stringExtra, intent.getIntExtra("failure_code", -1));
    }

    private void onApplyUpdateStatus(Intent intent) {
        float floatExtra = intent.getFloatExtra("percent_complete", -1.0f);
        if (floatExtra == -1.0f) {
            BLog.e(TAG, "Extra 'EXTRA_PERCENT_COMPLETE' not found for intent action 'ACTION_APPLY_UPDATE_STATUS'");
            this.mEventLogger.get().reportSoftError("extra_not_found", "Extra 'EXTRA_PERCENT_COMPLETE' not found for intent action 'ACTION_APPLY_UPDATE_STATUS'", null);
            floatExtra = 50.0f;
        }
        this.mOSUpdateManager.get().applyUpdateStatus(floatExtra);
    }

    private void onVerifyingUpdate() {
        this.mOSUpdateManager.get().verifyingUpdate();
    }

    private void onFinalizingUpdate() {
        this.mOSUpdateManager.get().finalizingUpdate();
    }

    private void onCheckPeriodAlarm() {
        this.mCheckPeriodMonitor.get().onAlarm();
    }

    private void onWifiWaitAlarm() {
        this.mWifiMonitor.get().onAlarm();
    }

    private void onIdleAlarm() {
        this.mIdleMonitor.get().onAlarm();
    }

    private void onBatteryAlarm() {
        this.mBatteryMonitor.get().onAlarm();
    }

    private void onUpdateStatusPolicyNeedsUpdate(Intent intent) {
        BLog.v(TAG, "onUpdateStatusPolicyNeedsUpdate for action=%s", intent.getAction());
        this.mSystemUpdatePolicyMonitor.get().onPolicyStatusChange();
    }

    private void onSystemShutdown() {
        if (this.mOSUpdateManager.get().isWaitForReboot()) {
            this.mEventLogger.get().logOSUpdateShutdown();
        } else if (this.mOSUpdateManager.get().isUpdateInProgress()) {
            this.mIdleUpdateManager.get().setShuttingDown();
        }
    }

    @SuppressLint({"NewApi"})
    private void onGetUpdateInfo(Intent intent) {
        try {
            ResultReceiver resultReceiver = (ResultReceiver) intent.getParcelableExtra("result_receiver");
            if (resultReceiver != null) {
                resultReceiver.send(-1, buildUpdateInfoBundle());
            }
        } catch (Throwable th) {
            BLog.e(TAG, "Error while getting receiver ", th);
        }
    }

    @Nullable
    private static PairedHeadsetInfo extractPairedHeadsetInfo(Intent intent) {
        if (intent.hasExtra("paired_headset_model") && intent.hasExtra("paired_headset_version") && intent.hasExtra("paired_headset_serial") && intent.hasExtra("paired_headset_flavor")) {
            String stringExtra = intent.getStringExtra("paired_headset_model");
            String stringExtra2 = intent.getStringExtra("paired_headset_version");
            String stringExtra3 = intent.getStringExtra("paired_headset_serial");
            String stringExtra4 = intent.getStringExtra("paired_headset_flavor");
            String stringExtra5 = intent.getStringExtra("paired_headset_challenge");
            boolean booleanExtra = intent.getBooleanExtra("paired_headset_force_local_ota", false);
            if (stringExtra != null && stringExtra2 != null && stringExtra3 != null && stringExtra4 != null) {
                return new PairedHeadsetInfo(stringExtra, stringExtra2, stringExtra3, stringExtra4, stringExtra5, booleanExtra);
            }
        }
        return null;
    }

    private Bundle buildUpdateInfoBundle() {
        Bundle bundle = new Bundle();
        bundle.putString("state", this.mOSUpdateManager.get().areNoOTAUpdatesAvailable() ? "no_updates_available" : "checking_for_updates");
        return bundle;
    }

    private String getOtaState() {
        String strCanPerformUpdateCheck;
        if (this.mOSUpdateManager.get().isWaitForReboot()) {
            strCanPerformUpdateCheck = "waiting_for_reboot";
        } else if (this.mOSUpdateManager.get().isVerifyingUpdate()) {
            strCanPerformUpdateCheck = "ota_verifying_update";
        } else if (this.mOSUpdateManager.get().isUpdateInProgress()) {
            if (!this.mWifiMonitor.get().isEndpointReachable()) {
                return "Check for updates stopped due to no wifi connection";
            }
            strCanPerformUpdateCheck = "ota_update_in_progress";
        } else {
            strCanPerformUpdateCheck = this.mOSUpdateManager.get().canPerformUpdateCheck();
        }
        BLog.d(TAG, "getOtaState: %s", strCanPerformUpdateCheck);
        return strCanPerformUpdateCheck;
    }

    private Bundle createOtaStateBundle() {
        Bundle bundle = new Bundle();
        bundle.putString("ota_updater_state", getOtaState());
        bundle.putLong("current_os_version", this.mDeviceInfo.get().getDeviceVersion());
        long jNow = this.mClock.get().now();
        long j = this.mPrefs.get().getLong("prefs_boot_into_update_finish_time", Long.MIN_VALUE);
        bundle.putLong("time_since_last_update_msec", j != Long.MIN_VALUE ? jNow - j : Long.MIN_VALUE);
        long j2 = this.mPrefs.get().getLong("prefs_check_for_updates_finish_time", Long.MIN_VALUE);
        bundle.putLong("time_since_last_update_check_msec", j2 != Long.MIN_VALUE ? jNow - j2 : Long.MIN_VALUE);
        return bundle;
    }

    private Bundle createOtaUpdateResponseBundle(@Nullable OSUpdateManager.UpdateCheckResponse updateCheckResponse) {
        String str;
        Bundle bundle = new Bundle();
        String otaState = getOtaState();
        bundle.putString("ota_updater_state", otaState);
        bundle.putLong("current_os_version", this.mDeviceInfo.get().getDeviceVersion());
        if (updateCheckResponse != null) {
            if (updateCheckResponse.isSuccess()) {
                bundle.putBoolean("ota_are_updates_available", updateCheckResponse.areOTAUpdatesAvailable());
                if (updateCheckResponse.getOSReleaseInfo() != null) {
                    bundle.putLong("ota_update_base_version", updateCheckResponse.getOSReleaseInfo().base.longValue());
                    bundle.putLong("ota_update_target_version", updateCheckResponse.getOSReleaseInfo().target.longValue());
                    bundle.putString("release_channel_id", updateCheckResponse.getOSReleaseInfo().releaseChannelId);
                    bundle.putString("release_channel_name", updateCheckResponse.getOSReleaseInfo().releaseChannelName);
                    if (updateCheckResponse.getOSReleaseInfo().getReleaseInstallOptions() != null) {
                        bundle.putLong("ota_update_size", updateCheckResponse.getOSReleaseInfo().getReleaseInstallOptions().size.longValue());
                    }
                    otaState = String.format(Locale.US, "OTA available, base version = %d, target version = %d", updateCheckResponse.getOSReleaseInfo().base, updateCheckResponse.getOSReleaseInfo().target);
                } else {
                    otaState = "OTA update check no update available";
                }
            } else {
                bundle.putString("error_message", updateCheckResponse.getErrorMessage());
                otaState = updateCheckResponse.getErrorMessage();
            }
        } else if ("waiting_for_reboot".equals(otaState) || "ota_update_in_progress".equals(otaState)) {
            long buildVersion = this.mPrefs.get().getBuildVersion("prefs_apply_update_target_version");
            bundle.putLong("ota_update_target_version", buildVersion);
            if ("waiting_for_reboot".equals(otaState)) {
                str = String.format(Locale.US, "Waiting to reboot into OTA, target version = %d", Long.valueOf(buildVersion));
            } else {
                str = String.format(Locale.US, "OTA update in progress, target version = %d", Long.valueOf(buildVersion));
            }
            otaState = str;
        }
        if (otaState != null) {
            bundle.putString("msg", otaState);
        }
        return bundle;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:29:0x006c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void checkForOTAvailability(android.content.Intent r7) throws java.lang.InterruptedException {
        /*
            r6 = this;
            java.lang.String r0 = "result_receiver"
            android.os.Parcelable r0 = r7.getParcelableExtra(r0)
            android.os.ResultReceiver r0 = (android.os.ResultReceiver) r0
            r1 = 0
            java.lang.String r2 = "full_update"
            boolean r7 = r7.getBooleanExtra(r2, r1)
            if (r0 != 0) goto L18
            java.lang.String r2 = com.oculus.updater.core.os.OSUpdateService.TAG
            java.lang.String r3 = "checkForOTAvailability: result receiver not found. checking anyways"
            com.facebook.debug.log.BLog.w(r2, r3)
        L18:
            java.lang.String r2 = r6.getOtaState()
            r3 = -1
            int r4 = r2.hashCode()
            r5 = 1
            switch(r4) {
                case -1977205868: goto L62;
                case -1917034805: goto L58;
                case -1665620570: goto L4e;
                case -252387059: goto L44;
                case 475616557: goto L3a;
                case 1772672651: goto L30;
                case 1969912373: goto L26;
                default: goto L25;
            }
        L25:
            goto L6c
        L26:
            java.lang.String r4 = "state_ready_to_check_for_ota"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 0
            goto L6d
        L30:
            java.lang.String r4 = "Device is not configured for AB updates"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 5
            goto L6d
        L3a:
            java.lang.String r4 = "state_ota_disabled"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 3
            goto L6d
        L44:
            java.lang.String r4 = "waiting_for_reboot"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 1
            goto L6d
        L4e:
            java.lang.String r4 = "state_not_allowed_by_system"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 4
            goto L6d
        L58:
            java.lang.String r4 = "Check for updates stopped due to no wifi connection"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 6
            goto L6d
        L62:
            java.lang.String r4 = "ota_update_in_progress"
            boolean r2 = r2.equals(r4)
            if (r2 == 0) goto L6c
            r2 = 2
            goto L6d
        L6c:
            r2 = -1
        L6d:
            if (r2 == 0) goto L7a
            if (r0 == 0) goto L9d
            r7 = 0
            android.os.Bundle r7 = r6.createOtaUpdateResponseBundle(r7)
            r0.send(r5, r7)
            goto L9d
        L7a:
            com.facebook.inject.Lazy<com.oculus.updater.core.os.OSUpdateManager> r2 = r6.mOSUpdateManager
            java.lang.Object r2 = r2.get()
            com.oculus.updater.core.os.OSUpdateManager r2 = (com.oculus.updater.core.os.OSUpdateManager) r2
            com.oculus.updater.core.os.OSUpdateManager$UpdateCheckResponse r7 = r2.performUpdateCheck(r5, r7)
            if (r0 == 0) goto L9d
            boolean r2 = r7.isSuccess()
            if (r2 == 0) goto L96
            android.os.Bundle r7 = r6.createOtaUpdateResponseBundle(r7)
            r0.send(r1, r7)
            goto L9d
        L96:
            android.os.Bundle r7 = r6.createOtaUpdateResponseBundle(r7)
            r0.send(r5, r7)
        L9d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.updater.core.os.OSUpdateService.checkForOTAvailability(android.content.Intent):void");
    }

    private void getCurrentUpdaterStatus(Intent intent) {
        ResultReceiver resultReceiver = (ResultReceiver) intent.getParcelableExtra("result_receiver");
        if (resultReceiver == null) {
            BLog.e(TAG, "getCurrentUpdaterStatus: result receiver not found. abort");
        } else {
            resultReceiver.send(0, createOtaStateBundle());
        }
    }

    private void cancelOTA() {
        BLog.d(TAG, "cancelOTA: current phase condition is %s", this.mIdleUpdateManager.get().toString());
        this.mOSUpdateManager.get().cancelOTA();
    }
}
