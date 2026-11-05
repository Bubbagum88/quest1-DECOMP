package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Build;
import android.os.Environment;
import android.os.Handler;
import android.os.StatFs;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.library.baseAdapters.BR;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.status.StatusViewModel;
import com.oculus.osupdaterapi.OsUpdater;
import com.oculus.osupdaterapi.UpdaterOtaAvailability;
import com.oculus.osupdaterapi.UpdaterStatus;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.panelapp.settings.util.SoftwareUpdateRequirement;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsSoftwareUpdateSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsSoftwareUpdateSection extends SettingsSection {

    @NotNull
    private static final String ENVIRONMENT_ARG_SHELL_VERSION_CODE = "_oc_shell_version_code";

    @NotNull
    private static final String ENVIRONMENT_ARG_SHELL_VERSION_NAME = "_oc_shell_version_name";

    @NotNull
    public static final String INSTALL_UPDATE_DIALOG_ID = "settings_os_update_install_now";
    private static final float REQUIRED_BATTERY_PERCENTAGE = 0.5f;
    public static final long REQUIRED_STORAGE_BYTES = 1048576;

    @NotNull
    private final Context context;

    @NotNull
    private OsUpdater.UpdaterState lastUpdaterState;

    @NotNull
    private final OsUpdater osUpdater;

    @NotNull
    private final List<OsUpdater.UpdaterOtaAvailabilityCallback> otaAvailabilityCallbacks;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final Runnable refreshView;

    @NotNull
    private final SettingsProvider settingsProvider;

    @Nullable
    private OsUpdater.UpdaterStatusCallback statusCallback;

    @Nullable
    private UpdaterOtaAvailability updaterOtaAvailability;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsSoftwareUpdateSection.class);

    /* compiled from: SettingsSoftwareUpdateSection.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[OsUpdater.UpdaterState.values().length];
            try {
                iArr[OsUpdater.UpdaterState.STATE_UPDATE_IN_PROGRESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[OsUpdater.UpdaterState.STATE_WIFI_DISABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[OsUpdater.UpdaterState.STATE_NOT_ALLOWED_BY_SYSTEM.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[OsUpdater.UpdaterState.STATE_OTA_DISABLED_BY_USER.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[OsUpdater.UpdaterState.STATE_UNKNOWN.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[OsUpdater.UpdaterState.STATE_DEVICE_NOT_CONFIGURED_FOR_AB_UPDATES.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @JvmStatic
    @VisibleForTesting
    public static final void onSoftwareOTAUpdateButtonClickForTesting(boolean z, boolean z2, @NotNull SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability> updateStateHandler, @NotNull Context context, @NotNull SettingsPanelApp settingsPanelApp, @NotNull OsUpdater osUpdater, @NotNull Companion.StatFsFactory statFsFactory) {
        Companion.onSoftwareOTAUpdateButtonClickForTesting(z, z2, updateStateHandler, context, settingsPanelApp, osUpdater, statFsFactory);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsSoftwareUpdateSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.SOFTWARE_UPDATE, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.refreshView = refreshView;
        this.lastUpdaterState = OsUpdater.UpdaterState.STATE_UNKNOWN;
        this.otaAvailabilityCallbacks = new ArrayList();
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        this.osUpdater = new OsUpdater(this.context.getApplicationContext());
        createSettingsItems(this.context, this.panelApp);
        registerOSUpdaterStatusCallback();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void createSettingsItems(Context context, SettingsPanelApp settingsPanelApp) {
        ArrayList arrayList = new ArrayList(4);
        arrayList.add(getSoftwareUpdate(context));
        arrayList.add(getAboutVersion(context));
        arrayList.add(getRuntimeVersion(context, settingsPanelApp));
        arrayList.add(getOsVersion(context));
        clearSettingsItems();
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getSoftwareUpdate(final Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_SOFTWARE_UPDATE).withDynamicSubtitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.1
            @Override // java.util.function.Supplier
            public final String get() {
                return SettingsSoftwareUpdateSection.this.getSoftwareUpdateSubtitle();
            }
        }).withOnInitialize(new SettingsItem.InitializeHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.2
            @Override // com.oculus.panelapp.settings.ui.SettingsItem.InitializeHandler
            public final void run(@NotNull final SettingsItem item) {
                Intrinsics.checkNotNullParameter(item, "item");
                SettingsSoftwareUpdateSection settingsSoftwareUpdateSection = SettingsSoftwareUpdateSection.this;
                OsUpdater osUpdater = settingsSoftwareUpdateSection.osUpdater;
                final SettingsSoftwareUpdateSection settingsSoftwareUpdateSection2 = SettingsSoftwareUpdateSection.this;
                settingsSoftwareUpdateSection.checkIfUpdatesAreAvailable(osUpdater, new OsUpdater.UpdaterOtaAvailabilityCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.2.1
                    @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterOtaAvailabilityCallback
                    public final void onReceive(@Nullable final UpdaterOtaAvailability updaterOtaAvailability) {
                        UiThreadExecutor uiThreadExecutor = settingsSoftwareUpdateSection2.panelApp.getUiThreadExecutor();
                        final SettingsSoftwareUpdateSection settingsSoftwareUpdateSection3 = settingsSoftwareUpdateSection2;
                        final SettingsItem settingsItem = item;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.2.1.1
                            @Override // java.lang.Runnable
                            public final void run() {
                                settingsSoftwareUpdateSection3.updaterOtaAvailability = updaterOtaAvailability;
                                settingsItem.notifyPropertyChanged(BR.subtitle);
                            }
                        });
                    }
                });
            }
        }).withSettingsActionType(new SettingsComplexButtonActionType.Builder().withInitializeState(new SettingsComplexButtonActionType.OnInitializeState() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.3
            @Override // com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType.OnInitializeState
            public final void run(@NotNull final SettingsComplexButtonActionType<UpdaterOtaAvailability> button) {
                Intrinsics.checkNotNullParameter(button, "button");
                if (SettingsSoftwareUpdateSection.this.panelApp.isInOverlayMode()) {
                    return;
                }
                SettingsSoftwareUpdateSection settingsSoftwareUpdateSection = SettingsSoftwareUpdateSection.this;
                OsUpdater osUpdater = settingsSoftwareUpdateSection.osUpdater;
                final SettingsSoftwareUpdateSection settingsSoftwareUpdateSection2 = SettingsSoftwareUpdateSection.this;
                settingsSoftwareUpdateSection.checkIfUpdatesAreAvailable(osUpdater, new OsUpdater.UpdaterOtaAvailabilityCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.3.1
                    @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterOtaAvailabilityCallback
                    public final void onReceive(@Nullable final UpdaterOtaAvailability updaterOtaAvailability) {
                        UiThreadExecutor uiThreadExecutor = settingsSoftwareUpdateSection2.panelApp.getUiThreadExecutor();
                        final SettingsComplexButtonActionType<UpdaterOtaAvailability> settingsComplexButtonActionType = button;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.3.1.1
                            @Override // java.lang.Runnable
                            public final void run() {
                                settingsComplexButtonActionType.updateState(updaterOtaAvailability);
                            }
                        });
                    }
                });
            }
        }).withTitle(new SettingsComplexButtonActionType.GetTitleHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.4
            @Override // com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType.GetTitleHandler
            public final String get(@Nullable UpdaterOtaAvailability updaterOtaAvailability) {
                return SettingsSoftwareUpdateSection.this.getSoftwareOTAUpdateButtonTitle(updaterOtaAvailability);
            }
        }).withEnabled(new SettingsComplexButtonActionType.GetEnabledHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.5
            @Override // com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType.GetEnabledHandler
            public final boolean get(@Nullable UpdaterOtaAvailability updaterOtaAvailability) {
                return SettingsSoftwareUpdateSection.this.getSoftwareOTAUpdateButtonEnabled(updaterOtaAvailability);
            }
        }).withLoadingDisabled(this.panelApp.isInOverlayMode()).withOnClickHandler(new SettingsComplexButtonActionType.OnButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.6
            @Override // com.oculus.panelapp.settings.ui.SettingsComplexButtonActionType.OnButtonClickHandler
            public /* bridge */ /* synthetic */ void onClick(Object obj, SettingsComplexButtonActionType.UpdateStateHandler updateStateHandler) {
                onClick((UpdaterOtaAvailability) obj, (SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability>) updateStateHandler);
            }

            public final void onClick(@Nullable UpdaterOtaAvailability updaterOtaAvailability, @NotNull SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability> updateStateHandler) {
                Intrinsics.checkNotNullParameter(updateStateHandler, "updateStateHandler");
                SettingsSoftwareUpdateSection.Companion.onSoftwareOTAUpdateButtonClick((updaterOtaAvailability != null ? updaterOtaAvailability.mUpdaterState : null) == OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT, Intrinsics.areEqual(Boolean.TRUE, updaterOtaAvailability != null ? updaterOtaAvailability.mAreUpdatesAvailable : null), updateStateHandler, context, this.panelApp, this.osUpdater, new Function1<String, StatFs>() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.getSoftwareUpdate.6.1
                    @Override // kotlin.jvm.functions.Function1
                    @NotNull
                    public final StatFs invoke(@Nullable String str) {
                        return new StatFs(str);
                    }
                });
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getSoftwareU…})\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getAboutVersion(Context context) {
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_SYSUX_VERSION).withSubtitle(getSysUXApkVersion(context));
        Intrinsics.checkNotNullExpressionValue(builderWithSubtitle, "Builder(\n            con…SysUXApkVersion(context))");
        return builderWithSubtitle;
    }

    private final BaseUISettingsItem.Builder getRuntimeVersion(Context context, SettingsPanelApp settingsPanelApp) {
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_RUNTIME_VERSION).withSubtitle(settingsPanelApp.getEnvironmentArg(ENVIRONMENT_ARG_SHELL_VERSION_NAME) + '.' + settingsPanelApp.getEnvironmentArg(ENVIRONMENT_ARG_SHELL_VERSION_CODE));
        Intrinsics.checkNotNullExpressionValue(builderWithSubtitle, "Builder(\n            con…_ARG_SHELL_VERSION_CODE))");
        return builderWithSubtitle;
    }

    private final BaseUISettingsItem.Builder getOsVersion(Context context) {
        SettingsItem.Builder builderWithSubtitle = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.SYSTEM_OS_VERSION).withSubtitle(Build.DISPLAY);
        Intrinsics.checkNotNullExpressionValue(builderWithSubtitle, "Builder(context, setting…thSubtitle(Build.DISPLAY)");
        return builderWithSubtitle;
    }

    private final void registerOSUpdaterStatusCallback() {
        Log.d(TAG, "registerOSUpdaterStatusCallback");
        this.lastUpdaterState = OsUpdater.UpdaterState.STATE_UNKNOWN;
        this.statusCallback = new OsUpdater.UpdaterStatusCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.registerOSUpdaterStatusCallback.1
            @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterStatusCallback
            public final void onReceive(@NotNull final UpdaterStatus updaterStatus) {
                Intrinsics.checkNotNullParameter(updaterStatus, "updaterStatus");
                UiThreadExecutor uiThreadExecutor = SettingsSoftwareUpdateSection.this.panelApp.getUiThreadExecutor();
                final SettingsSoftwareUpdateSection settingsSoftwareUpdateSection = SettingsSoftwareUpdateSection.this;
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.registerOSUpdaterStatusCallback.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        if (settingsSoftwareUpdateSection.lastUpdaterState == updaterStatus.mUpdaterState) {
                            return;
                        }
                        if (updaterStatus.mUpdaterState == OsUpdater.UpdaterState.STATE_WAITING_FOR_REBOOT) {
                            new VrNotifBuilder(settingsSoftwareUpdateSection.context).withTag("oculus_mobile_os_updater_ota_progress_complete").withMessage(settingsSoftwareUpdateSection.context.getResources().getString(R.string.notification_os_update_complete)).withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_settings_filled_24_e0e0e0).withToast().withSound().show();
                        }
                        SettingsSoftwareUpdateSection settingsSoftwareUpdateSection2 = settingsSoftwareUpdateSection;
                        OsUpdater.UpdaterState updaterState = updaterStatus.mUpdaterState;
                        Intrinsics.checkNotNullExpressionValue(updaterState, "updaterStatus.mUpdaterState");
                        settingsSoftwareUpdateSection2.lastUpdaterState = updaterState;
                        Log.d(SettingsSoftwareUpdateSection.TAG, "Status changed: " + updaterStatus.mUpdaterState);
                        SettingsSoftwareUpdateSection settingsSoftwareUpdateSection3 = settingsSoftwareUpdateSection;
                        settingsSoftwareUpdateSection3.createSettingsItems(settingsSoftwareUpdateSection3.context, settingsSoftwareUpdateSection.panelApp);
                        settingsSoftwareUpdateSection.refreshView.run();
                    }
                });
            }
        };
        this.osUpdater.registerUpdaterStatusListener(new Handler(), this.statusCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getSoftwareUpdateSubtitle() throws Resources.NotFoundException {
        String string;
        Resources resources = this.context.getResources();
        if (this.panelApp.isInOverlayMode()) {
            String string2 = resources.getString(R.string.settings_about_section_quit_app_subtitle);
            Intrinsics.checkNotNullExpressionValue(string2, "res.getString(R.string.s…ection_quit_app_subtitle)");
            return string2;
        }
        if (this.updaterOtaAvailability == null) {
            String string3 = resources.getString(R.string.settings_about_section_checking_for_update_subtitle);
            Intrinsics.checkNotNullExpressionValue(string3, "{\n        res.getString(…_update_subtitle)\n      }");
            return string3;
        }
        Boolean bool = Boolean.TRUE;
        UpdaterOtaAvailability updaterOtaAvailability = this.updaterOtaAvailability;
        if (Intrinsics.areEqual(bool, updaterOtaAvailability != null ? updaterOtaAvailability.mAreUpdatesAvailable : null)) {
            int i = R.string.settings_about_section_update_version_subtitle;
            Object[] objArr = new Object[1];
            UpdaterOtaAvailability updaterOtaAvailability2 = this.updaterOtaAvailability;
            objArr[0] = updaterOtaAvailability2 != null ? updaterOtaAvailability2.mTargetVersion : null;
            string = resources.getString(i, objArr);
        } else {
            int i2 = R.string.settings_about_section_current_version_subtitle;
            Object[] objArr2 = new Object[1];
            UpdaterOtaAvailability updaterOtaAvailability3 = this.updaterOtaAvailability;
            objArr2[0] = updaterOtaAvailability3 != null ? updaterOtaAvailability3.mCurrentOSVersion : null;
            string = resources.getString(i2, objArr2);
        }
        Intrinsics.checkNotNullExpressionValue(string, "{\n        if (java.lang.…ersion)\n        }\n      }");
        return string;
    }

    private final String getSysUXApkVersion(Context context) throws PackageManager.NameNotFoundException {
        try {
            if (context.getPackageManager() == null) {
                return "0.0.0";
            }
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo("com.oculus.systemux", 0);
            return packageInfo.versionName + '.' + packageInfo.versionCode;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Unable to find package version", e);
            return "0.0.0";
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void checkIfUpdatesAreAvailable(OsUpdater osUpdater, final OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback) {
        OsUpdater.UpdaterOtaAvailabilityCallback updaterOtaAvailabilityCallback2 = new OsUpdater.UpdaterOtaAvailabilityCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection$checkIfUpdatesAreAvailable$wrappedCallback$1
            @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterOtaAvailabilityCallback
            public void onReceive(@NotNull UpdaterOtaAvailability updaterOtaAvailability) {
                Intrinsics.checkNotNullParameter(updaterOtaAvailability, "updaterOtaAvailability");
                updaterOtaAvailabilityCallback.onReceive(updaterOtaAvailability);
                this.otaAvailabilityCallbacks.remove(this);
            }
        };
        this.otaAvailabilityCallbacks.add(updaterOtaAvailabilityCallback2);
        if (osUpdater != null) {
            osUpdater.checkIfUpdatesAreAvailable(false, new Handler(), updaterOtaAvailabilityCallback2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String getSoftwareOTAUpdateButtonTitle(UpdaterOtaAvailability updaterOtaAvailability) throws Resources.NotFoundException {
        Resources resources = this.context.getResources();
        if (this.panelApp.isInOverlayMode()) {
            if (!DeviceUtils.isWifiConnected(this.context)) {
                String string = resources.getString(R.string.settings_about_section_software_update_button_wifi);
                Intrinsics.checkNotNullExpressionValue(string, "{\n        res.getString(…date_button_wifi)\n      }");
                return string;
            }
            String string2 = resources.getString(R.string.settings_about_section_check_for_updates_button);
            Intrinsics.checkNotNullExpressionValue(string2, "res.getString(R.string.s…check_for_updates_button)");
            return string2;
        }
        if (updaterOtaAvailability == null) {
            return "";
        }
        OsUpdater.UpdaterState updaterState = updaterOtaAvailability.mUpdaterState;
        int i = updaterState == null ? -1 : WhenMappings.$EnumSwitchMapping$0[updaterState.ordinal()];
        if (i == 1) {
            String string3 = resources.getString(R.string.settings_about_section_software_update_button_downloading);
            Intrinsics.checkNotNullExpressionValue(string3, "res.getString(R.string.s…pdate_button_downloading)");
            return string3;
        }
        if (i == 2) {
            String string4 = resources.getString(R.string.settings_about_section_software_update_button_wifi);
            Intrinsics.checkNotNullExpressionValue(string4, "res.getString(R.string.s…tware_update_button_wifi)");
            return string4;
        }
        if (i == 3) {
            String string5 = resources.getString(R.string.settings_about_section_software_update_button_reboot);
            Intrinsics.checkNotNullExpressionValue(string5, "res.getString(R.string.s…are_update_button_reboot)");
            return string5;
        }
        if (Intrinsics.areEqual(Boolean.TRUE, updaterOtaAvailability.mAreUpdatesAvailable)) {
            String string6 = resources.getString(R.string.settings_about_section_software_update_button_update_now);
            Intrinsics.checkNotNullExpressionValue(string6, "{\n      res.getString(R.…_button_update_now)\n    }");
            return string6;
        }
        String string7 = resources.getString(R.string.settings_about_section_software_update_button_no_updates);
        Intrinsics.checkNotNullExpressionValue(string7, "res.getString(R.string.s…update_button_no_updates)");
        return string7;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getSoftwareOTAUpdateButtonEnabled(UpdaterOtaAvailability updaterOtaAvailability) {
        if (updaterOtaAvailability == null) {
            return false;
        }
        OsUpdater.UpdaterState updaterState = updaterOtaAvailability.mUpdaterState;
        switch (updaterState == null ? -1 : WhenMappings.$EnumSwitchMapping$0[updaterState.ordinal()]) {
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
                return false;
            case 3:
                return true;
            default:
                return Intrinsics.areEqual(Boolean.TRUE, updaterOtaAvailability.mAreUpdatesAvailable);
        }
    }

    private final void maybeUnregisterOSUpdaterStatusCallback() {
        Log.d(TAG, "maybeUnregisterOSUpdaterStatusCallback");
        OsUpdater.UpdaterStatusCallback updaterStatusCallback = this.statusCallback;
        if (updaterStatusCallback == null) {
            return;
        }
        this.osUpdater.unregisterUpdaterStatusListener(updaterStatusCallback);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
        maybeUnregisterOSUpdaterStatusCallback();
    }

    /* compiled from: SettingsSoftwareUpdateSection.kt */
    @Metadata
    public static final class Companion {

        /* compiled from: SettingsSoftwareUpdateSection.kt */
        @FunctionalInterface
        @Metadata
        @VisibleForTesting
        public interface StatFsFactory {
            @NotNull
            StatFs create(@Nullable String str);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getINSTALL_UPDATE_DIALOG_ID$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getREQUIRED_STORAGE_BYTES$annotations() {
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        public final void onSoftwareOTAUpdateButtonClickForTesting(boolean z, boolean z2, @NotNull SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability> updateStateHandler, @NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull OsUpdater osUpdater, @NotNull StatFsFactory factory) {
            Intrinsics.checkNotNullParameter(updateStateHandler, "updateStateHandler");
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(osUpdater, "osUpdater");
            Intrinsics.checkNotNullParameter(factory, "factory");
            onSoftwareOTAUpdateButtonClick(z, z2, updateStateHandler, context, panelApp, osUpdater, new SettingsSoftwareUpdateSection$Companion$onSoftwareOTAUpdateButtonClickForTesting$1(factory));
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void onSoftwareOTAUpdateButtonClick(boolean z, boolean z2, final SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability> updateStateHandler, Context context, final SettingsPanelApp settingsPanelApp, final OsUpdater osUpdater, Function1<? super String, ? extends StatFs> function1) {
            Resources res = context.getResources();
            if (z) {
                osUpdater.rebootAndApplyUpdate();
                return;
            }
            if (z2) {
                DialogManager dialogManager = settingsPanelApp.getDialogManager();
                Intrinsics.checkNotNullExpressionValue(dialogManager, "panelApp.dialogManager");
                StatusViewModel statusViewModelAcquireStatusViewModel = settingsPanelApp.acquireStatusViewModel();
                float batteryLevel = statusViewModelAcquireStatusViewModel.getBatteryLevel() / statusViewModelAcquireStatusViewModel.getBatteryScale();
                StatFs statFsInvoke = function1.invoke(Environment.getExternalStorageDirectory().getPath());
                if (batteryLevel < 0.5f) {
                    Intrinsics.checkNotNullExpressionValue(res, "res");
                    dialogManager.showDialog(getSoftwareUpdateRequirementDialog(res, SoftwareUpdateRequirement.INSUFFICIENT_BATTERY));
                } else if (statFsInvoke.getAvailableBytes() < SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES) {
                    Intrinsics.checkNotNullExpressionValue(res, "res");
                    dialogManager.showDialog(getSoftwareUpdateRequirementDialog(res, SoftwareUpdateRequirement.INSUFFICIENT_STORAGE));
                } else {
                    Intrinsics.checkNotNullExpressionValue(res, "res");
                    DialogDefinitionCustom installConfirmationDialog = getInstallConfirmationDialog(res);
                    installConfirmationDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection$Companion$onSoftwareOTAUpdateButtonClick$1
                        @Override // com.oculus.systemdialog.DialogResultHandler
                        public final boolean handleDialogResult(@NotNull DialogResult result) {
                            Intrinsics.checkNotNullParameter(result, "result");
                            if (!Intrinsics.areEqual("continue", result.getDialogAction())) {
                                return true;
                            }
                            OsUpdater osUpdater2 = osUpdater;
                            final SettingsPanelApp settingsPanelApp2 = settingsPanelApp;
                            final SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability> updateStateHandler2 = updateStateHandler;
                            osUpdater2.downloadUpdateIfAvailable(false, null, new OsUpdater.UpdaterOtaAvailabilityCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection$Companion$onSoftwareOTAUpdateButtonClick$1.1
                                @Override // com.oculus.osupdaterapi.OsUpdater.UpdaterOtaAvailabilityCallback
                                public final void onReceive(@Nullable final UpdaterOtaAvailability updaterOtaAvailability) {
                                    UiThreadExecutor uiThreadExecutor = settingsPanelApp2.getUiThreadExecutor();
                                    final SettingsComplexButtonActionType.UpdateStateHandler<UpdaterOtaAvailability> updateStateHandler3 = updateStateHandler2;
                                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection.Companion.onSoftwareOTAUpdateButtonClick.1.1.1
                                        @Override // java.lang.Runnable
                                        public final void run() {
                                            updateStateHandler3.updateState(updaterOtaAvailability);
                                        }
                                    });
                                }
                            }, null);
                            return true;
                        }
                    });
                    dialogManager.showDialog(installConfirmationDialog);
                }
                settingsPanelApp.releaseStatusViewModel();
            }
        }

        private final DialogDefinitionCustom getSoftwareUpdateRequirementDialog(Resources resources, SoftwareUpdateRequirement softwareUpdateRequirement) throws Resources.NotFoundException {
            String string;
            String dialogId = softwareUpdateRequirement.getDialogId();
            String string2 = resources.getString(softwareUpdateRequirement.getTitle());
            if (softwareUpdateRequirement == SoftwareUpdateRequirement.INSUFFICIENT_BATTERY) {
                string = resources.getString(softwareUpdateRequirement.getBody(), 50);
            } else {
                string = resources.getString(softwareUpdateRequirement.getBody());
            }
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(dialogId, string2, string);
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_about_section_software_update_dismiss)));
            dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
            return dialogDefinitionCustom;
        }

        private final DialogDefinitionCustom getInstallConfirmationDialog(Resources resources) {
            DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(SettingsSoftwareUpdateSection.INSTALL_UPDATE_DIALOG_ID, resources.getString(R.string.settings_about_section_software_update_confim_title), resources.getString(R.string.settings_about_section_software_update_body, 50)).setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_about_section_software_update_confim_install))).setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_about_section_software_update_confim_cancel))).setControllerBackButton(new DialogButton("cancel"));
            Intrinsics.checkNotNullExpressionValue(controllerBackButton, "DialogDefinitionCustom(\n…temDialogActions.CANCEL))");
            return controllerBackButton;
        }
    }
}
