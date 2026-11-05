package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.os.Build;
import android.os.Handler;
import android.os.PowerManager;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.Backlight;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.avalanche.AvalancheUtils;
import com.oculus.panelapp.settings.sections.guardian.GuardianRoomCaptureHelper;
import com.oculus.panelapp.settings.service.SettingsService;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.WakeWordSettingUtil;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.function.Supplier;

/* loaded from: classes2.dex */
public class SettingsExperimentalSection extends SettingsSection {
    private static final String ASSISTANT_KEY = "assistant_wakeword_enabled";
    private static final String ASSISTANT_URI = "https://support.oculus.com/2106270456509705/";
    private static final String ASSISTANT_WAKEWORD_ROUTE = "systemux://assistant/client/wakeword?enabled=";
    private static final String CANCEL_CAMERA_SETTING_DIALOG = "settings_camera_experimental_settings_off";
    private static final String CAPTURE_SETTINGS_LOGGING_ACTION = "vr_headset_capture_settings_changed";
    private static final String CLEAR_GUARDIAN_SURFACES = "settings_clear_guardian_surfaces";
    private static final String CONTINUE_CAMERA_SETTING_DIALOG = "settings_camera_experimental_settings_on";

    @VisibleForTesting
    protected static final String DIRECT_TOUCH_ENABLED_PREF_KEY = "direct_touch_enabled";

    @VisibleForTesting
    protected static final String DIRECT_TOUCH_NUX_ROUTE = "com.oculus.guidebook/com.oculus.guidebook.DirectTouchNuxService";
    private static final String DIRECT_TOUCH_TABLET_ENABLED_PREF_KEY = "direct_touch_tablet_enabled";
    private static final String EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY = "experimental_capture_advanced_setting_key";
    private static final String EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY = "xros_audio_enable_background_audio_playback";
    private static final String KEY_CURRENT_STATE = "current_state";
    private static final String KEY_FIELD_MESSAGE = "message";
    private static final String KEY_PREVIOUS_STATE = "previous_state";
    private static final String PREF_KEY_VRS_REWIND_ENABLED_BOOL = "vrs_rewind_enabled";
    private static final String RESET_EXPERIMENTS_DIALOG = "settings_experimental_reset_all";
    private static final String TAG = LoggingUtil.tag(SettingsExperimentalSection.class);
    private static final Map<String, Integer> mVRSRewindConfig = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsExperimentalSection.1
        {
            put(SettingsService.PREF_VRS_REWIND_CONFIG_DEFAULT_VALUE, Integer.valueOf(R.string.settings_vrs_rewind_configuration_test));
            put("nimble", Integer.valueOf(R.string.settings_vrs_rewind_configuration_nimble));
        }
    };
    private final String CAPTURE_IMAGE_STABILIZATION;
    private final String CAPTURE_VIDEO_BITRATE;
    private final String CAPTURE_VIDEO_FRAME_RATE;
    private final String CAPTURE_VIDEO_RESOLUTION;
    private final Backlight backlightController;
    private final Context mContext;
    private GuardianRoomCaptureHelper mGuardianRoomCaptureHelper;
    private final SettingsPanelApp mPanelApp;

    @Nullable
    private PowerManager mPowerManager;
    private final PreferencesManager mPreferencesManager;
    private final SettingsManager mSettingsManager;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsExperimentalSection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.EXPERIMENTAL_FEATURES, context);
        this.mSettingsManager = new SettingsManager();
        this.mPreferencesManager = new PreferencesManager();
        this.CAPTURE_IMAGE_STABILIZATION = "capture_image_stabilization";
        this.CAPTURE_VIDEO_RESOLUTION = "capture_video_resolution";
        this.CAPTURE_VIDEO_BITRATE = "capture_video_bitrate";
        this.CAPTURE_VIDEO_FRAME_RATE = "capture_video_frame_rate";
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mPowerManager = (PowerManager) this.mContext.getSystemService("power");
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mGuardianRoomCaptureHelper = new GuardianRoomCaptureHelper(context, settingsPanelApp);
        this.backlightController = new Backlight(context);
        ArrayList arrayList = new ArrayList(20);
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = settingsPanelApp.acquireAndroidSettingsViewModel();
        arrayList.add(new SettingsInfoBox.Builder(this.mContext).withInfo(R.string.settings_experiments_disclaimer_text));
        arrayList.add(getResetAllButton());
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_experiments_header_text));
        arrayList.add(getAvalancheButton(settingsPanelApp));
        arrayList.add(getAvalancheWithCGButton(settingsPanelApp));
        arrayList.add(getBackgroundAudioPlaybackExperimentalToggle());
        arrayList.add(getDirectTouchToggle(settingsPanelApp));
        if (!DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO)) {
            arrayList.add(getAssistantWakeWordToggle(settingsPanelApp));
        }
        arrayList.add(getBacklightRolloffToggle(context, settingsPanelApp, this.mSettingsProvider, this.backlightController));
        arrayList.add(getVrsRewindToggle());
        SettingsProvider settingsProvider = this.mSettingsProvider;
        if (settingsProvider != null) {
            arrayList.add(getSwitchVRSRewindConfiguration(this.mContext, settingsProvider, androidSettingsViewModelAcquireAndroidSettingsViewModel));
        }
        arrayList.add(getCaptureAdvancedSettingToggle(settingsPanelApp));
        arrayList.add(this.mGuardianRoomCaptureHelper.getRoomCaptureButton());
        arrayList.add(getSurfacesClearButton(settingsPanelApp));
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getResetAllButton() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_RESET_EXPERIMENTS).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_reset_experiments_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$9WPFynxAVbGvG33KZ1WI5EG9fd8
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getResetAllButton$0$SettingsExperimentalSection();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: resetAllExperiments, reason: merged with bridge method [inline-methods] */
    public void lambda$getResetAllButton$0$SettingsExperimentalSection() {
        DialogDefinitionCustom rebootDialog = getRebootDialog(RESET_EXPERIMENTS_DIALOG);
        rebootDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$HW9FvrS8dpdE8l72gVI4sOjxhoQ
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$resetAllExperiments$1$SettingsExperimentalSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(rebootDialog);
    }

    public /* synthetic */ boolean lambda$resetAllExperiments$1$SettingsExperimentalSection(DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return true;
        }
        performExperimentResets();
        return true;
    }

    private BaseUISettingsItem.Builder getDirectTouchToggle(SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_DIRECT_TOUCH).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$PdyXy_VzHkOi3GBzdOiRAUNoB78
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getDirectTouchToggle$2$SettingsExperimentalSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$odaZNbwoRJkPyAASi5ds9N4quvs
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getDirectTouchToggle$3$SettingsExperimentalSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getDirectTouchToggle$2$SettingsExperimentalSection() {
        Pair pair = this.mPreferencesManager.getBoolean("direct_touch_enabled");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getDirectTouchToggle$3$SettingsExperimentalSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set("direct_touch_enabled", z);
        this.mPreferencesManager.set("direct_touch_tablet_enabled", z);
        settingsToggleActionType.refreshToggle();
        if (z) {
            this.mPanelApp.actionNavigate(DIRECT_TOUCH_NUX_ROUTE, "", true);
        }
    }

    static BaseUISettingsItem.Builder getBacklightRolloffToggle(Context context, SettingsPanelApp settingsPanelApp, @Nullable final SettingsProvider settingsProvider, final Backlight backlight) {
        SettingsToggleActionType.Builder builderWithSetValue;
        SettingsItem.Builder builderWithVisibilityCondition = new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.EXPERIMENTAL_BACKLIGHT_ROLLOFF).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$BqRmERlIOOMdk2nPpVJqzPYyin0
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(DeviceProperties.supportsBacklightRolloff());
            }
        });
        if (settingsProvider != null) {
            builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.EXPERIMENTAL_BACKLIGHT_ROLLOFF.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$PW66tZSZac8ZNrZVUN33Ssp8ry0
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    settingsProvider.setBooleanValue(SettingsItemMetaData.EXPERIMENTAL_BACKLIGHT_ROLLOFF.getId(), z);
                }
            });
        } else {
            builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$MBROgR0soZw9yv1rZJksA6qRWYc
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return backlight.getRolloffEn();
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$HHRNIgS1YglqR17RuDsrWkd00jQ
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    backlight.setRolloffEn(z);
                }
            });
        }
        return builderWithVisibilityCondition.withSettingsActionType(builderWithSetValue);
    }

    private BaseUISettingsItem.Builder getAvalancheButton(final SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_AVALANCHE).withDeviceConfigs(SystemUXDeviceConfig.AVALANCHE_ENABLED).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$2MXXY1dCphwjUKJJco5DZ2T-e8k
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                AvalancheUtils.showAvalancheDialog(settingsPanelApp, AvalancheUtils.AvalancheInfra.AWS);
            }
        }));
    }

    private BaseUISettingsItem.Builder getAvalancheWithCGButton(final SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_AVALANCHE_CG).withDeviceConfigs(SystemUXDeviceConfig.AVALANCHE_GAMING_INFRA_ENABLED).withSettingsActionType(new SettingsNavigationActionType.Builder().withOnClickHandler(new SettingsNavigationActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$jc6apqsCpNRnW_YBhYE3_O-gqN0
            @Override // com.oculus.panelapp.settings.ui.SettingsNavigationActionType.ButtonClickHandler
            public final void onClick() {
                AvalancheUtils.showAvalancheDialog(settingsPanelApp, AvalancheUtils.AvalancheInfra.CG);
            }
        }));
    }

    private BaseUISettingsItem.Builder getAssistantWakeWordToggle(final SettingsPanelApp settingsPanelApp) {
        SettingsToggleActionType.Builder builderWithSetValue;
        final SettingsItemMetaData wakeWordSettingItemMetaData = WakeWordSettingUtil.getWakeWordSettingItemMetaData(this.mContext);
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, wakeWordSettingItemMetaData);
        SettingsItem.Builder builderWithDeviceConfigs = builder.withDeviceConfigs(SystemUXDeviceConfig.ASSISTANT_WAKEWORD);
        SettingsProvider settingsProvider = this.mSettingsProvider;
        if (settingsProvider != null) {
            builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, wakeWordSettingItemMetaData.getId()).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$xsef-ly8XV7VJIncG2qaX9HLou4
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    this.f$0.lambda$getAssistantWakeWordToggle$10$SettingsExperimentalSection(wakeWordSettingItemMetaData, settingsPanelApp, z, settingsToggleActionType);
                }
            });
        } else {
            builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$QcfSO9b_UpxNqv1nLzCgQJ0HRNY
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return this.f$0.lambda$getAssistantWakeWordToggle$11$SettingsExperimentalSection();
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$Up3qZdyFzmh5gKgBWKBQEk0vTKA
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    this.f$0.lambda$getAssistantWakeWordToggle$12$SettingsExperimentalSection(settingsPanelApp, z, settingsToggleActionType);
                }
            });
        }
        builderWithDeviceConfigs.withSettingsActionType(builderWithSetValue);
        if (!DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO)) {
            builder.withSubtitleUri(ASSISTANT_URI);
        }
        return builder;
    }

    public /* synthetic */ void lambda$getAssistantWakeWordToggle$10$SettingsExperimentalSection(SettingsItemMetaData settingsItemMetaData, SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mSettingsProvider.setBooleanValue(settingsItemMetaData.getId(), z);
        StringBuilder sb = new StringBuilder();
        sb.append(ASSISTANT_WAKEWORD_ROUTE);
        sb.append(z ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        settingsPanelApp.actionNavigate(sb.toString(), "");
        settingsToggleActionType.refreshToggle();
    }

    public /* synthetic */ boolean lambda$getAssistantWakeWordToggle$11$SettingsExperimentalSection() {
        return this.mSettingsManager.getBoolean(ASSISTANT_KEY, false);
    }

    public /* synthetic */ void lambda$getAssistantWakeWordToggle$12$SettingsExperimentalSection(SettingsPanelApp settingsPanelApp, boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mSettingsManager.setBoolean(ASSISTANT_KEY, z);
        StringBuilder sb = new StringBuilder();
        sb.append(ASSISTANT_WAKEWORD_ROUTE);
        sb.append(z ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        settingsPanelApp.actionNavigate(sb.toString(), "");
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getCaptureAdvancedSettingToggle(final SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_CAPTURE_ADVANCED_SETTING).withDeviceConfigs(SystemUXDeviceConfig.AUI_CAPTURE_SETTING).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$8J2hyt-MeMLp_2gZD6byRJeFSp0
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getCaptureAdvancedSettingToggle$13$SettingsExperimentalSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$tKrGCBdMiZTLS-BP2ppEMpyunIQ
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getCaptureAdvancedSettingToggle$16$SettingsExperimentalSection(settingsPanelApp, z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getCaptureAdvancedSettingToggle$13$SettingsExperimentalSection() {
        Pair pair = this.mPreferencesManager.getBoolean(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getCaptureAdvancedSettingToggle$16$SettingsExperimentalSection(final SettingsPanelApp settingsPanelApp, final boolean z, final SettingsToggleActionType settingsToggleActionType) {
        Pair pair = this.mPreferencesManager.getBoolean(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY);
        final AnalyticsEvent extra = new AnalyticsEvent(CAPTURE_SETTINGS_LOGGING_ACTION).setExtra("message", EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY).setExtra(KEY_PREVIOUS_STATE, (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false");
        if (z) {
            DialogDefinitionCustom captureSettingsEnableDialog = getCaptureSettingsEnableDialog(CONTINUE_CAMERA_SETTING_DIALOG);
            captureSettingsEnableDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$0fLcaUSlMtdoVwTd_rfiKMtMgAo
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$getCaptureAdvancedSettingToggle$14$SettingsExperimentalSection(extra, z, settingsPanelApp, settingsToggleActionType, dialogResult);
                }
            });
            settingsPanelApp.getDialogManager().showDialog(captureSettingsEnableDialog);
        } else {
            DialogDefinitionCustom captureSettingsDisableDialog = getCaptureSettingsDisableDialog(CANCEL_CAMERA_SETTING_DIALOG);
            captureSettingsDisableDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$ekKQVxJXmjoPzdYolL5W2lz4Zeo
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$getCaptureAdvancedSettingToggle$15$SettingsExperimentalSection(extra, settingsToggleActionType, dialogResult);
                }
            });
            settingsPanelApp.getDialogManager().showDialog(captureSettingsDisableDialog);
        }
    }

    public /* synthetic */ boolean lambda$getCaptureAdvancedSettingToggle$14$SettingsExperimentalSection(AnalyticsEvent analyticsEvent, boolean z, SettingsPanelApp settingsPanelApp, SettingsToggleActionType settingsToggleActionType, DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            analyticsEvent.setExtra(KEY_CURRENT_STATE, SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
            this.mPreferencesManager.set(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY, z);
            settingsPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI);
        } else {
            analyticsEvent.setExtra(KEY_CURRENT_STATE, "false");
        }
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, true);
        settingsToggleActionType.refreshToggle();
        return true;
    }

    public /* synthetic */ boolean lambda$getCaptureAdvancedSettingToggle$15$SettingsExperimentalSection(AnalyticsEvent analyticsEvent, SettingsToggleActionType settingsToggleActionType, DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            analyticsEvent.setExtra(KEY_CURRENT_STATE, "false");
            resetCaptureExperimentalSettings();
            this.mPreferencesManager.set(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY, false);
        } else {
            analyticsEvent.setExtra(KEY_CURRENT_STATE, SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
        }
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, true);
        settingsToggleActionType.refreshToggle();
        return true;
    }

    private BaseUISettingsItem.Builder getBackgroundAudioPlaybackExperimentalToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$02-AwvwcsrcRgWoX7LJoHC1Jx_4
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getBackgroundAudioPlaybackExperimentalToggle$17$SettingsExperimentalSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$jdQRVOlJXO-i25d3i7Jz8vDO6So
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getBackgroundAudioPlaybackExperimentalToggle$18$SettingsExperimentalSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getBackgroundAudioPlaybackExperimentalToggle$17$SettingsExperimentalSection() {
        Pair pair = this.mPreferencesManager.getBoolean(EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY);
        Log.d(TAG, "Is background audio playback experimental setting retrieved from preference store:  " + pair.first);
        if (((Boolean) pair.first).booleanValue()) {
            Log.d(TAG, "background audio playback experimental setting value: " + pair.second);
        }
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getBackgroundAudioPlaybackExperimentalToggle$18$SettingsExperimentalSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        boolean z2 = this.mPreferencesManager.set(EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY, z);
        settingsToggleActionType.refreshToggle();
        Log.d(TAG, "Is background audio playback experimental setting saved successfully: " + z2);
    }

    private void resetCaptureExperimentalSettings() {
        this.mPreferencesManager.set("capture_video_resolution", "1024:1024");
        this.mPreferencesManager.set("capture_image_stabilization", "0");
        this.mPreferencesManager.set("capture_video_bitrate", "5000000");
        this.mPreferencesManager.set("capture_video_frame_rate", "24");
        this.mPreferencesManager.set(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY, false);
    }

    private void performExperimentResets() {
        this.mSettingsManager.setBoolean("controller_laser_beam_effects", false);
        this.mPreferencesManager.set(EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY, false);
        this.mPreferencesManager.set("direct_touch_enabled", false);
        this.backlightController.setRolloffEn(false);
        this.mSettingsManager.setBoolean(ASSISTANT_KEY, false);
        resetCaptureExperimentalSettings();
        reboot();
    }

    private void reboot() {
        new Handler(this.mContext.getMainLooper()).postDelayed(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$7rZ6Lg6Od-Zzht1dULh8U0zIhXM
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$reboot$19$SettingsExperimentalSection();
            }
        }, 250L);
    }

    public /* synthetic */ void lambda$reboot$19$SettingsExperimentalSection() {
        PowerManager powerManager = this.mPowerManager;
        if (powerManager != null) {
            powerManager.reboot(null);
        }
    }

    private DialogDefinitionCustom getRebootDialog(String str) {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, resources.getString(R.string.settings_confirm_reboot_dialog_title), resources.getString(R.string.settings_confirm_reboot_dialog_body));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_confirm_reboot_dialog_cancel_button)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_confirm_reboot_dialog_restart_button)));
        return dialogDefinitionCustom;
    }

    private DialogDefinitionCustom getCaptureSettingsEnableDialog(String str) {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, resources.getString(R.string.settings_capture_advanced_settings_experimental_enable_dialog_title), resources.getString(R.string.settings_capture_advanced_settings_experimental_enable_dialog_subtitle));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_capture_advanced_settings_experimental_enable_dialog_cancel_button)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_capture_advanced_settings_experimental_enable_dialog_continue_button)));
        return dialogDefinitionCustom;
    }

    private DialogDefinitionCustom getCaptureSettingsDisableDialog(String str) {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, resources.getString(R.string.settings_capture_advanced_settings_experimental_disable_dialog_title), resources.getString(R.string.settings_capture_advanced_settings_experimental_disable_dialog_subtitle));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_capture_advanced_settings_experimental_disable_dialog_cancel_button)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_capture_advanced_settings_experimental_disable_dialog_continue_button)));
        return dialogDefinitionCustom;
    }

    private BaseUISettingsItem.Builder getVrsRewindToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$pVgfQuA-UNBANbkdNA9ST-UqOYY
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getVrsRewindToggle$20$SettingsExperimentalSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$7n0GhKQsy9cmT_Glv0NAAAutgqI
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getVrsRewindToggle$22$SettingsExperimentalSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getVrsRewindToggle$20$SettingsExperimentalSection() {
        Pair pair = this.mPreferencesManager.getBoolean(PREF_KEY_VRS_REWIND_ENABLED_BOOL);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getVrsRewindToggle$22$SettingsExperimentalSection(final boolean z, final SettingsToggleActionType settingsToggleActionType) {
        if (z) {
            DialogDefinitionCustom vrsRewindDialog = getVrsRewindDialog();
            vrsRewindDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$WpU-JGnabOs52EkMSemgQm62vV0
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$getVrsRewindToggle$21$SettingsExperimentalSection(z, settingsToggleActionType, dialogResult);
                }
            });
            this.mPanelApp.getDialogManager().showDialog(vrsRewindDialog);
            return;
        }
        this.mPreferencesManager.set(PREF_KEY_VRS_REWIND_ENABLED_BOOL, false);
    }

    public /* synthetic */ boolean lambda$getVrsRewindToggle$21$SettingsExperimentalSection(boolean z, SettingsToggleActionType settingsToggleActionType, DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            this.mPreferencesManager.set(PREF_KEY_VRS_REWIND_ENABLED_BOOL, z);
            return true;
        }
        settingsToggleActionType.refreshToggle();
        return true;
    }

    private DialogDefinitionCustom getVrsRewindDialog() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("vrs_rewind_enabled_confirmation", resources.getString(R.string.settings_confirm_vrs_dialog_title), resources.getString(R.string.settings_confirm_vrs_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_confirm_vrs_dialog_confirm)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_confirm_vrs_dialog_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }

    static BaseUISettingsItem.Builder getSwitchVRSRewindConfiguration(Context context, final SettingsProvider settingsProvider, AndroidSettingsViewModel androidSettingsViewModel) {
        mVRSRewindConfig.put("slam", Integer.valueOf(R.string.settings_vrs_rewind_configuration_slam));
        if (PackageUtil.supportsEyeOrFaceTracking(context)) {
            mVRSRewindConfig.put("face_and_eye", Integer.valueOf(R.string.settings_vrs_rewind_configuration_face_and_eye));
        }
        if (DeviceProperties.supportsColourPassthrough()) {
            mVRSRewindConfig.put("colour_passthrough", Integer.valueOf(R.string.settings_vrs_rewind_configuration_colour_passthrough));
        }
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND_CONFIGURATION.getId()).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$U1xYF1jo5ujhMheKgQlZlEyNGZk
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(!Build.TYPE.equals("user") && DeviceProperties.supportsVrsRewind());
            }
        }).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((String[]) mVRSRewindConfig.keySet().toArray(new String[mVRSRewindConfig.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$YY-prh29tPqH2dA9_JFGsulThhk
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return settingsProvider.getStringValue(SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND_CONFIGURATION.getId());
            }
        }).withTitleMap(mVRSRewindConfig).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$ANsfhpA7rbycBsSdjDBI_r7qPiI
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return SettingsExperimentalSection.lambda$getSwitchVRSRewindConfiguration$25(settingsProvider, (String) obj);
            }
        }));
    }

    static /* synthetic */ boolean lambda$getSwitchVRSRewindConfiguration$25(SettingsProvider settingsProvider, String str) {
        settingsProvider.setStringValue(SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND_CONFIGURATION.getId(), str);
        return true;
    }

    private BaseUISettingsItem.Builder getSurfacesClearButton(SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.MIXED_REALITY_SURFACE_CLEAR).withDeviceConfigs(SystemUXDeviceConfig.COUCH_CREATION).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_surface_clear_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$oqhjfrvpKvd6a-G_0EQhjNjt2E8
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getSurfacesClearButton$26$SettingsExperimentalSection();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: confirmClearSurfaces, reason: merged with bridge method [inline-methods] */
    public void lambda$getSurfacesClearButton$26$SettingsExperimentalSection() {
        DialogDefinitionCustom clearSurfacesDialog = getClearSurfacesDialog();
        clearSurfacesDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsExperimentalSection$x2SxjUxJIHM5oxugpKb7wJI2r-k
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$confirmClearSurfaces$27$SettingsExperimentalSection(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(clearSurfacesDialog);
    }

    public /* synthetic */ boolean lambda$confirmClearSurfaces$27$SettingsExperimentalSection(DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return true;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.GUARDIAN_CLEAR_SURFACES, "");
        return true;
    }

    private DialogDefinitionCustom getClearSurfacesDialog() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CLEAR_GUARDIAN_SURFACES, resources.getString(R.string.settings_surface_clear_dialog_title), resources.getString(R.string.settings_surface_clear_dialog_subtitle));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_guardian_disable_dialog_cancel)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_surface_clear_button_text)));
        return dialogDefinitionCustom;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mGuardianRoomCaptureHelper.destroy();
    }
}
