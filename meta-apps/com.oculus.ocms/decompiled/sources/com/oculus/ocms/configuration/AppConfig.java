package com.oculus.ocms.configuration;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.SharedPreferences;
import android.provider.Settings;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.oculus.ocms.configuration.MC;
import kotlin.C01210Hg;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0IU;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0012\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\n\n\u0002\u0010 \n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010 \u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010!\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010\"\u001a\u00020\u00042\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010#\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010$\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010%\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u0006\u0010&\u001a\u00020\u001dJ\r\u0010'\u001a\u0004\u0018\u00010(¢\u0006\u0002\u0010)J\u000e\u0010*\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010+\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010,\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fJ\t\u0010-\u001a\u00020(H\u0086\bJ\t\u0010.\u001a\u00020(H\u0086\bJ\t\u0010/\u001a\u00020(H\u0086\bJ\u0006\u00100\u001a\u00020(J\u000e\u00101\u001a\u00020(2\u0006\u0010\u001e\u001a\u00020\u001fJ\f\u00102\u001a\b\u0012\u0004\u0012\u00020\u000403J\u0006\u00104\u001a\u00020\u001dJ\u000e\u00105\u001a\u00020(2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u00106\u001a\u00020(2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u00107\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fJ\u0006\u00108\u001a\u00020(J\u0006\u00109\u001a\u00020(J\u0006\u0010:\u001a\u00020\u0004J\u001e\u0010;\u001a\u00020\u001d2\u0006\u0010<\u001a\u00020\u00042\f\u0010=\u001a\b\u0012\u0004\u0012\u00020\u001d0>H\u0002J\u000e\u0010?\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u0006\u0010@\u001a\u00020\u001dJ\u000e\u0010A\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u0006\u0010B\u001a\u00020\u001dJ\u000e\u0010C\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u000e\u0010D\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u0010\u0010E\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0007J\u0010\u0010F\u001a\u00020G2\u0006\u0010\u001e\u001a\u00020\u001fH\u0007J\u000e\u0010H\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0017X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006I"}, d2 = {"Lcom/oculus/ocms/configuration/AppConfig;", "", "()V", "CONFIG_BUFFER_SIZE_MULTIPLIER", "", "CONFIG_CLOUD_BACKUP_NIGHT_OWL", "CONFIG_CLOUD_BACKUP_ON_CLOSE", "CONFIG_CLOUD_BACKUP_ON_UNINSTALL", "CONFIG_ENABLE_APP_ROLLBACK", "CONFIG_ENABLE_FOREGROUND_APP_LISTENER", "CONFIG_FILE_TRANSFER_POLICY", "CONFIG_INSTALLER2_USE_BATTERY_MONITOR", "CONFIG_INSTALLER2_USE_PAUSE_RESUME", "CONFIG_MAX_JOB", "CONFIG_MAX_TASK", "CONFIG_RECOVER_ON_REBOOT", "CONFIG_USE_BATTERY_MONITOR", "CONFIG_USE_ENTITLEMENT_CHANNEL_MANAGER", "CONFIG_USE_NEW_INSTALLER", "DEBUG_FLAG_FORCE_PATCH_FAIL", "DEBUG_FLAG_KEEP_TEMPFILES", "DEBUG_FORCE_PATCH_DOWNLOAD_HTTP_CODE", "DEFAULT_JOB_CONCURRENCY", "", "DEFAULT_TASK_CONCURRENCY", "HOME_ENVIRONMENT_PACKAGE_PREFIX", "INSTALLER2_SHARED_PREFERENCES_NAME", "SHARED_PREFERENCES_LAST_REBOOT_RESET", "appRollbackEnabled", "", "context", "Landroid/content/Context;", "cloudBackupOnCloseEnabled", "cloudBackupOnUninstallEnabled", "cloudBackupTimeOfDay", "cloudBackupTimeOfDayEnabled", "cloudBackupTimeOfDayRangeMinutes", "entitlementChannelSystemEnabled", "forceIncompletePatchEnabled", "forcePatchDownloadHttpResponseCode", "", "()Ljava/lang/Integer;", "foregroundAppListenerEnabled", "getActiveAppImportantThreshold", "getBatteryStatusSendIntervalMs", "getBufferBlockSize", "getBufferSize", "getBufferSizeMultiplier", "getCriticalBatteryLevel", "getFileTransferPolicy", "getHighPriorityPackagePrefixes", "", "getKeepTempfilesFlag", "getMaxConcurrentInstallTasksPerJob", "getMaxConcurrentInstallerJobs", "getMaxEntitlementCountPerPage", "getMaxRetryCount", "getOCMSBuildId", "getOCMSVersionName", "getSysPropWithFallback", "configName", "fallbackGetter", "Lkotlin/Function0;", "isBatteryMonitorEnabled", "isDebugBuild", "isInstaller2BatteryMonitorEnabled", "isInstaller2PauseResumeEnabled", "isPersistentPatchEnabled", "isRebootRecoveryEnabled", "isRebootResetNeeded", "markRebootResetDone", "", "newInstallerEnabled", "fbandroid.java.com.oculus.ocms.configuration.configuration"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AppConfig {

    @NotNull
    public static final String CONFIG_BUFFER_SIZE_MULTIPLIER = "ocms.buffer.mulitplier";

    @NotNull
    public static final String CONFIG_CLOUD_BACKUP_NIGHT_OWL = "persist.ocms.cloudbackup.nightowl";

    @NotNull
    public static final String CONFIG_CLOUD_BACKUP_ON_CLOSE = "persist.ocms.cloudbackup.close";

    @NotNull
    public static final String CONFIG_CLOUD_BACKUP_ON_UNINSTALL = "persist.ocms.cloudbackup.uninstall";

    @NotNull
    public static final String CONFIG_ENABLE_APP_ROLLBACK = "persist.ocms.installer2.enable.app.rollback";

    @NotNull
    public static final String CONFIG_ENABLE_FOREGROUND_APP_LISTENER = "persist.ocms.foreground.app.listener";

    @NotNull
    public static final String CONFIG_FILE_TRANSFER_POLICY = "ocms.file_transfer_policy";

    @NotNull
    public static final String CONFIG_INSTALLER2_USE_BATTERY_MONITOR = "persist.ocms.installer2.use.battery.monitor";

    @NotNull
    public static final String CONFIG_INSTALLER2_USE_PAUSE_RESUME = "persist.ocms.installer2.use.pause.resume";

    @NotNull
    public static final String CONFIG_MAX_JOB = "persist.ocms.installer2.max.job";

    @NotNull
    public static final String CONFIG_MAX_TASK = "persist.ocms.installer2.max.task";

    @NotNull
    public static final String CONFIG_RECOVER_ON_REBOOT = "persist.ocms.installer2.reboot.recover";

    @NotNull
    public static final String CONFIG_USE_BATTERY_MONITOR = "persist.ocms.use.battery.monitor";

    @NotNull
    public static final String CONFIG_USE_ENTITLEMENT_CHANNEL_MANAGER = "persist.ocms.use.entitlement.channel.manager";

    @NotNull
    public static final String CONFIG_USE_NEW_INSTALLER = "persist.ocms.use.installer2";

    @NotNull
    public static final String DEBUG_FLAG_FORCE_PATCH_FAIL = "ocms.dev.installer2.force.patch.fail";

    @NotNull
    public static final String DEBUG_FLAG_KEEP_TEMPFILES = "persist.ocms.dev.keep.tempfiles";

    @NotNull
    public static final String DEBUG_FORCE_PATCH_DOWNLOAD_HTTP_CODE = "ocms.dev.installer2.force.patch.download.http.code";
    public static final long DEFAULT_JOB_CONCURRENCY = 1;
    public static final long DEFAULT_TASK_CONCURRENCY = 1;

    @NotNull
    public static final String HOME_ENVIRONMENT_PACKAGE_PREFIX = "com.oculus.environment";

    @NotNull
    public static final String INSTALLER2_SHARED_PREFERENCES_NAME = "ocms.installer2";

    @NotNull
    public static final AppConfig INSTANCE = new AppConfig();

    @NotNull
    public static final String SHARED_PREFERENCES_LAST_REBOOT_RESET = "latest.reboot.reset";

    @TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
    public static final void A00(@NotNull Context context) throws Settings.SettingNotFoundException {
        int i = Settings.Global.getInt(context.getContentResolver(), "boot_count");
        SharedPreferences.Editor editorEdit = context.getSharedPreferences(INSTALLER2_SHARED_PREFERENCES_NAME, 0).edit();
        editorEdit.putInt(SHARED_PREFERENCES_LAST_REBOOT_RESET, i);
        editorEdit.apply();
    }

    @TargetApi(MinidumpReader.MODULE_LIST_OFFSET)
    public static final boolean A01(@NotNull Context context) {
        return context.getSharedPreferences(INSTALLER2_SHARED_PREFERENCES_NAME, 0).getInt(SHARED_PREFERENCES_LAST_REBOOT_RESET, -1) < Settings.Global.getInt(context.getContentResolver(), "boot_count");
    }

    public final boolean A03(@NotNull Context context) {
        C0Z0.A06(context, 0);
        return A02(CONFIG_USE_ENTITLEMENT_CHANNEL_MANAGER, new AppConfig$entitlementChannelSystemEnabled$1(context));
    }

    public final boolean A04(@NotNull Context context) {
        C0Z0.A06(context, 0);
        if (!A02(CONFIG_USE_NEW_INSTALLER, new AppConfig$newInstallerEnabled$1(context))) {
            return false;
        }
        int i = C0xV.A3x;
        C0F1 c0f1A0M = C04780kz.A0M(context, i);
        long j = MC.oculus_library.ocms_battery_monitor_enabled;
        C0Pd c0Pd = C0Pd.A03;
        if (C01210Hg.A03(CONFIG_USE_BATTERY_MONITOR, c0f1A0M.A2f(c0Pd, j))) {
            return C01210Hg.A03(CONFIG_INSTALLER2_USE_BATTERY_MONITOR, C04780kz.A0M(context, i).A2f(c0Pd, MC.oculus_library.ocms_installer2_battery_monitor_enabled));
        }
        return false;
    }

    public static final boolean A02(String str, C0IU<Boolean> c0iu) {
        long jA00 = C01210Hg.A00(str, 0L);
        if (jA00 == 1) {
            return true;
        }
        if (jA00 == -1) {
            return false;
        }
        return C04780kz.A1Z(c0iu.invoke());
    }
}
