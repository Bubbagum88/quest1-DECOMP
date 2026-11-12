package com.oculus.updater;

import android.content.Context;
import com.facebook.inject.ApplicationScope;
import com.facebook.inject.InjectionContext;
import com.facebook.inject.Lazy;
import com.facebook.inject.Ultralight;
import com.facebook.ultralight.UL;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.updater.core.monitors.BatteryMonitor;
import com.oculus.updater.core.monitors.IdleMonitor;
import com.oculus.updater.core.monitors.IdleUpdateManager;
import com.oculus.updater.core.monitors.SystemUpdatePolicyMonitor;
import com.oculus.updater.core.monitors.WifiMonitor;
import com.oculus.updater.core.os.OSUpdateManager;
import com.oculus.updater.core.os.SystemProperties;
import com.oculus.updater.net.endpoint.OsUpdateEndpointDeterminator;
import com.oculus.updater.prefs.OSUpdaterSharedPreferences;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OculusUpdaterDumpService extends DumpsysProxyClientService {
    static final String APP_NAME = "OculusUpdater";
    private InjectionContext _UL_mInjectionContext;

    @Nullable
    private Lazy<SystemProperties> mSystemProperties;
    private final Lazy<OSUpdateManager> mOSUpdateManager = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_os_OSUpdateManager_ULSEP_BINDING_ID);
    private final Lazy<IdleUpdateManager> mIdleUpdateManager = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_IdleUpdateManager_ULSEP_BINDING_ID);
    private final Lazy<BatteryMonitor> mBatteryMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_BatteryMonitor_ULSEP_BINDING_ID);
    private final Lazy<IdleMonitor> mIdleMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_IdleMonitor_ULSEP_BINDING_ID);
    private final Lazy<OSUpdaterSharedPreferences> prefs = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_prefs_OSUpdaterSharedPreferences_ULSEP_BINDING_ID);
    private final Lazy<WifiMonitor> mWifiMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_WifiMonitor_ULSEP_BINDING_ID);
    private final Lazy<SystemUpdatePolicyMonitor> mSystemUpdatePolicyMonitor = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_core_monitors_SystemUpdatePolicyMonitor_ULSEP_BINDING_ID);
    private final Lazy<OsUpdateEndpointDeterminator> mEndpointDeterminator = ApplicationScope.get(UL.id._UL__ULSEP_com_oculus_updater_net_endpoint_OsUpdateEndpointDeterminator_ULSEP_BINDING_ID);

    public String getAppName() {
        return APP_NAME;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void onCreate() {
        super.onCreate();
        this.mSystemProperties = Ultralight.get(UL.id._UL__ULSEP_com_oculus_updater_core_os_SystemProperties_ULSEP_BINDING_ID, (Context) this);
    }

    public String dumpState() {
        Locale locale = Locale.ENGLISH;
        Object[] objArr = new Object[23];
        objArr[0] = Boolean.valueOf(this.mOSUpdateManager.get().isDeviceUpdateable());
        objArr[1] = Boolean.valueOf(this.mSystemUpdatePolicyMonitor.get().requestAllowedByPolicy());
        objArr[2] = Boolean.valueOf(this.mSystemProperties.get().isOtaDisabledByUser());
        objArr[3] = Boolean.valueOf(this.mIdleUpdateManager.get().isIdleUpdateEnabled());
        objArr[4] = this.mIdleUpdateManager.get().getUpdatePhase().name();
        objArr[5] = Boolean.valueOf(this.mOSUpdateManager.get().isUpdateInProgress());
        objArr[6] = Long.valueOf(this.prefs.get().getBuildVersion("prefs_apply_update_base_version"));
        objArr[7] = Long.valueOf(this.prefs.get().getBuildVersion("prefs_apply_update_target_version"));
        objArr[8] = Boolean.valueOf(this.mOSUpdateManager.get().isFullUpdateFallbackMode());
        objArr[9] = Long.valueOf(this.mIdleUpdateManager.get().getCheckDuration() / 60);
        objArr[10] = Boolean.valueOf(this.mIdleUpdateManager.get().isCheckPeriodElapsed());
        objArr[11] = Boolean.valueOf(this.mEndpointDeterminator.get().isUpdateFromHeadset());
        objArr[12] = Boolean.valueOf(this.mWifiMonitor.get().isWifiConnected());
        objArr[13] = Boolean.valueOf(this.mIdleUpdateManager.get().isIdle());
        objArr[14] = Boolean.valueOf(!this.mIdleUpdateManager.get().isBatteryLevelAboveThreshold());
        objArr[15] = Boolean.valueOf(this.mWifiMonitor.get().isEndpointReachable());
        objArr[16] = Boolean.valueOf(this.mIdleMonitor.get().isInteractive());
        objArr[17] = Long.valueOf(this.mIdleUpdateManager.get().getIdleDurationForCheck());
        objArr[18] = Long.valueOf(this.mIdleUpdateManager.get().getIdleDurationForUpdate());
        objArr[19] = Long.valueOf(this.mIdleUpdateManager.get().getIdleDurationForReboot());
        objArr[20] = Long.valueOf(this.mIdleMonitor.get().getTimeSinceScreenOffMs() != 0 ? this.mIdleMonitor.get().getTimeSinceScreenOffMs() / 60000 : 0L);
        objArr[21] = Integer.valueOf(this.mBatteryMonitor.get().getBatteryLevel());
        objArr[22] = 30;
        return String.format(locale, "Supports A/B updates: %b\nAllowed by system update policy: %b\nDisabled: %b\nIdle updates enabled: %b\nUpdate phase (this is misleading): %s\nIs update in progress (includes checking + applying + rebooting): %b\nOTA package base build: %d\nOTA package target build: %d\nIs full update: %b\nCheck period: %d mins\nCheck period elapsed: %b\nIs update from headset (or backend)?: %b\nWifi connected: %b\nIdle: %b\nLow battery: %b\nWifi can ping endpoint: %b\nIdle check, is screen on: %b\nIdle timeout requirement for update check: %d sec\nIdle timeout requirement for update apply: %d sec\nIdle timeout requirement for update reboot: %d sec\nIdle check, time spent in idle: %d mins\nBattery level: %d\nLow battery threshold: %d\n", objArr);
    }
}
