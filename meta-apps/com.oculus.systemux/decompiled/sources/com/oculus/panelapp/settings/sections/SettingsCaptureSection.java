package com.oculus.panelapp.settings.sections;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsCaptureSection extends SettingsSection {
    private static final String CAPTURE_SETTINGS_LOGGING_ACTION = "vr_headset_capture_settings_changed";
    private static final String EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY = "experimental_capture_advanced_setting_key";
    private static final String KEY_CURRENT_STATE = "current_state";
    private static final String KEY_FIELD_MESSAGE = "message";
    private static final String KEY_PREVIOUS_STATE = "previous_state";
    private final String CAPTURE_EYE_BUFFER_SELECTION;
    private final String CAPTURE_IMAGE_STABILIZATION;
    private final String CAPTURE_VIDEO_BITRATE;
    private final String CAPTURE_VIDEO_FRAME_RATE;
    private final String CAPTURE_VIDEO_RESOLUTION;
    private final String MEDIA_SYNC_ENABLED_PREF_KEY;
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private static final Map<String, Integer> mEyeBufferSelection = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsCaptureSection.1
        {
            put("left", Integer.valueOf(R.string.settings_capture_eye_selection_left_eye));
            put("right", Integer.valueOf(R.string.settings_capture_eye_selection_right_eye));
        }
    };
    private static final Map<String, Integer> mVideoImageStabilizationSettings = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsCaptureSection.2
        {
            put("0", Integer.valueOf(R.string.settings_capture_image_stabilization_none));
            put("1", Integer.valueOf(R.string.settings_capture_image_stabilization_low));
            put("2", Integer.valueOf(R.string.settings_capture_image_stabilization_mid));
            put("3", Integer.valueOf(R.string.settings_capture_image_stabilization_high));
        }
    };
    private static final Map<String, Integer> mVideoBitrateSettings = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsCaptureSection.3
        {
            put("5000000", Integer.valueOf(R.string.settings_capture_video_bitrate_5Mbps));
            put("10000000", Integer.valueOf(R.string.settings_capture_video_bitrate_10Mbps));
            put("15000000", Integer.valueOf(R.string.settings_capture_video_bitrate_15Mbps));
            put("20000000", Integer.valueOf(R.string.settings_capture_video_bitrate_20Mbps));
        }
    };
    private static final Map<String, Integer> mVideoResolutionSettings = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsCaptureSection.4
        {
            put("1024:1024", Integer.valueOf(R.string.settings_capture_video_resolution_1024_by_1024));
            put("1920:1080", Integer.valueOf(R.string.settings_capture_video_resolution_1920_by_1080));
            put("1080:1920", Integer.valueOf(R.string.settings_capture_video_resolution_1080_by_1920));
        }
    };
    private static final Map<String, Integer> mVideoFpsSettings = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsCaptureSection.5
        {
            put("24", Integer.valueOf(R.string.settings_capture_video_fps_24));
            put("36", Integer.valueOf(R.string.settings_capture_video_fps_36));
        }
    };

    public SettingsCaptureSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.CAPTURE, context);
        this.mPreferencesManager = new PreferencesManager();
        this.CAPTURE_EYE_BUFFER_SELECTION = "capture_eye_selection";
        this.CAPTURE_IMAGE_STABILIZATION = "capture_image_stabilization";
        this.CAPTURE_VIDEO_RESOLUTION = "capture_video_resolution";
        this.CAPTURE_VIDEO_BITRATE = "capture_video_bitrate";
        this.CAPTURE_VIDEO_FRAME_RATE = "capture_video_frame_rate";
        this.MEDIA_SYNC_ENABLED_PREF_KEY = "media_sync_enabled";
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mRefreshView = runnable;
        ArrayList arrayList = new ArrayList();
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsLogger = androidSettingsViewModelAcquireAndroidSettingsViewModel.getSettingsLogger();
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_capture_general_title));
        if (!"none".equals(DeviceConfigHelper.getString(this.mContext, SystemUXDeviceConfig.VR_AUTO_SYNC_NUX_OPTION))) {
            arrayList.add(getAutoSyncMediaToggle());
        }
        arrayList.add(getVideoCaptureIndicatorToggle());
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_capture_video_title));
        arrayList.add(getCaptureEyeSelection(androidSettingsViewModelAcquireAndroidSettingsViewModel));
        Pair pair = this.mPreferencesManager.getBoolean(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY);
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_capture_experimental_title));
            arrayList.add(new SettingsInfoBox.Builder(this.mContext).withInfo(R.string.settings_capture_experimental_warning));
            arrayList.add(getResetCaptureExperimentalSettingsButton());
            arrayList.add(getVideoImageStabilization(androidSettingsViewModelAcquireAndroidSettingsViewModel));
            arrayList.add(getVideoResolution(androidSettingsViewModelAcquireAndroidSettingsViewModel));
            arrayList.add(getVideoFrameRate(androidSettingsViewModelAcquireAndroidSettingsViewModel));
            arrayList.add(getVideoBitrate(androidSettingsViewModelAcquireAndroidSettingsViewModel));
        }
        addSettingsItems(arrayList);
        listenForCaptureAdvancedSettingsChange();
    }

    private BaseUISettingsItem.Builder getCaptureEyeSelection(AndroidSettingsViewModel androidSettingsViewModel) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_EYE_SELECTION).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((String[]) mEyeBufferSelection.keySet().toArray(new String[mEyeBufferSelection.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$ysWCaIQm_0spW8vA4ZyOagl-3-4
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getCaptureEyeSelection$0$SettingsCaptureSection();
            }
        }).withTitleMap(mEyeBufferSelection).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$UxG1wVufR6MGRHJVhljX6y5YufI
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getCaptureEyeSelection$1$SettingsCaptureSection((String) obj);
            }
        }));
    }

    public /* synthetic */ String lambda$getCaptureEyeSelection$0$SettingsCaptureSection() {
        return getPrefOrDefault("capture_eye_selection", "left");
    }

    public /* synthetic */ boolean lambda$getCaptureEyeSelection$1$SettingsCaptureSection(String str) {
        logSettingsCaptureSection("capture_eye_selection", getPrefOrDefault("capture_eye_selection", "left"), str);
        this.mPreferencesManager.set("capture_eye_selection", str);
        return true;
    }

    @SuppressLint({"NewApi"})
    private BaseUISettingsItem.Builder getAutoSyncMediaToggle() {
        SettingsToggleActionType.Builder builderWithSetValue;
        SettingsItem.Builder builderWithDeviceConfigs = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_AUTO_SYNC_MEDIA_TO_TW).withDeviceConfigs(SystemUXDeviceConfig.VR_AUTO_SYNC_NUX_OPTION);
        SettingsProvider settingsProvider = this.mSettingsProvider;
        if (settingsProvider != null) {
            builderWithSetValue = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SYSTEM_AUTO_SYNC_MEDIA_TO_TW.getId());
        } else {
            builderWithSetValue = new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$4SgqQWGXvXGKXr8tVbDBEQyXKJs
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return this.f$0.lambda$getAutoSyncMediaToggle$2$SettingsCaptureSection();
                }
            }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$EqkCcTB_g_Eo6Vuq-7ubn_5kYf0
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                    this.f$0.lambda$getAutoSyncMediaToggle$3$SettingsCaptureSection(z, settingsToggleActionType);
                }
            });
        }
        return builderWithDeviceConfigs.withSettingsActionType(builderWithSetValue);
    }

    public /* synthetic */ boolean lambda$getAutoSyncMediaToggle$2$SettingsCaptureSection() {
        Pair pair = this.mPreferencesManager.getBoolean("media_sync_enabled");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getAutoSyncMediaToggle$3$SettingsCaptureSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.setBooleanCurrent("media_sync_enabled", z);
    }

    private BaseUISettingsItem.Builder getVideoCaptureIndicatorToggle() {
        SettingsToggleActionType.Builder builderWithSettingsManagerKey;
        SettingsItem.Builder builderWithDeviceConfigs = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR).withDeviceConfigs(SystemUXDeviceConfig.AUI_CAPTURE_SETTING);
        SettingsProvider settingsProvider = this.mSettingsProvider;
        if (settingsProvider != null) {
            builderWithSettingsManagerKey = new SettingsToggleActionType.Builder(settingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR.getId());
        } else {
            builderWithSettingsManagerKey = new SettingsToggleActionType.Builder().withSettingsManagerKey("capture_indicator_enabled");
        }
        return builderWithDeviceConfigs.withSettingsActionType(builderWithSettingsManagerKey);
    }

    private BaseUISettingsItem.Builder getResetCaptureExperimentalSettingsButton() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_RESET_EXPERIMENTAL_SETTINGS).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_reset_experiments_button_text).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$7BI98ZNw3dClw5I9agCWgmhWToQ
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$getResetCaptureExperimentalSettingsButton$4$SettingsCaptureSection();
            }
        }));
    }

    public /* synthetic */ void lambda$getResetCaptureExperimentalSettingsButton$4$SettingsCaptureSection() {
        this.mPreferencesManager.set("capture_video_resolution", "1024:1024");
        this.mPreferencesManager.set("capture_image_stabilization", "0");
        this.mPreferencesManager.set("capture_video_bitrate", "5000000");
        this.mPreferencesManager.set("capture_video_frame_rate", "24");
    }

    private BaseUISettingsItem.Builder getVideoImageStabilization(AndroidSettingsViewModel androidSettingsViewModel) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_IMAGE_STABILIZATION).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((String[]) mVideoImageStabilizationSettings.keySet().toArray(new String[mVideoImageStabilizationSettings.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$as4Fxn29KH9aDpPiLfVD_pnKXHw
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getVideoImageStabilization$5$SettingsCaptureSection();
            }
        }).withTitleMap(mVideoImageStabilizationSettings).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$Hmk5WyO_1pTSR0m3WT0fyANxYuo
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getVideoImageStabilization$6$SettingsCaptureSection((String) obj);
            }
        }));
    }

    public /* synthetic */ String lambda$getVideoImageStabilization$5$SettingsCaptureSection() {
        return getPrefOrDefault("capture_image_stabilization", "0");
    }

    public /* synthetic */ boolean lambda$getVideoImageStabilization$6$SettingsCaptureSection(String str) {
        logSettingsCaptureSection("capture_image_stabilization", getPrefOrDefault("capture_image_stabilization", "0"), str);
        this.mPreferencesManager.set("capture_image_stabilization", str);
        return true;
    }

    private BaseUISettingsItem.Builder getVideoResolution(AndroidSettingsViewModel androidSettingsViewModel) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_RESOLUTION).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((String[]) mVideoResolutionSettings.keySet().toArray(new String[mVideoResolutionSettings.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$Z_M3giIyQug5DmyC2QE0Y6jKHqo
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getVideoResolution$7$SettingsCaptureSection();
            }
        }).withTitleMap(mVideoResolutionSettings).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$dUulwrgDSpiBk1PfK3_zzJzS3ls
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getVideoResolution$8$SettingsCaptureSection((String) obj);
            }
        }));
    }

    public /* synthetic */ String lambda$getVideoResolution$7$SettingsCaptureSection() {
        return getPrefOrDefault("capture_video_resolution", "1024:1024");
    }

    public /* synthetic */ boolean lambda$getVideoResolution$8$SettingsCaptureSection(String str) {
        logSettingsCaptureSection("capture_video_resolution", getPrefOrDefault("capture_video_resolution", "1024:1024"), str);
        this.mPreferencesManager.set("capture_video_resolution", str);
        return true;
    }

    private BaseUISettingsItem.Builder getVideoFrameRate(AndroidSettingsViewModel androidSettingsViewModel) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_FRAME_RATE).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((String[]) mVideoFpsSettings.keySet().toArray(new String[mVideoFpsSettings.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$FoXohY-FPOPteeilhhBjPpwu8dA
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getVideoFrameRate$9$SettingsCaptureSection();
            }
        }).withTitleMap(mVideoFpsSettings).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$0QPZu0WQ8a5cXhyx6BE8Dhwk6PQ
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getVideoFrameRate$10$SettingsCaptureSection((String) obj);
            }
        }));
    }

    public /* synthetic */ String lambda$getVideoFrameRate$9$SettingsCaptureSection() {
        return getPrefOrDefault("capture_video_frame_rate", "24");
    }

    public /* synthetic */ boolean lambda$getVideoFrameRate$10$SettingsCaptureSection(String str) {
        logSettingsCaptureSection("capture_video_frame_rate", getPrefOrDefault("capture_video_frame_rate", "24"), str);
        this.mPreferencesManager.set("capture_video_frame_rate", str);
        return true;
    }

    private BaseUISettingsItem.Builder getVideoBitrate(AndroidSettingsViewModel androidSettingsViewModel) {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_BITRATE).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(androidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((String[]) mVideoBitrateSettings.keySet().toArray(new String[mVideoBitrateSettings.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$YVKWOz6mXKxZWjJJ321QKZc0wNM
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getVideoBitrate$11$SettingsCaptureSection();
            }
        }).withTitleMap(mVideoBitrateSettings).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$9b0OQ5YAw94VxEYc7vrhepDo-Nc
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getVideoBitrate$12$SettingsCaptureSection((String) obj);
            }
        }));
    }

    public /* synthetic */ String lambda$getVideoBitrate$11$SettingsCaptureSection() {
        return getPrefOrDefault("capture_video_bitrate", "5000000");
    }

    public /* synthetic */ boolean lambda$getVideoBitrate$12$SettingsCaptureSection(String str) {
        logSettingsCaptureSection("capture_video_bitrate", getPrefOrDefault("capture_video_bitrate", "5000000"), str);
        this.mPreferencesManager.set("capture_video_bitrate", str);
        return true;
    }

    private String getPrefOrDefault(String str, String str2) {
        Pair string = this.mPreferencesManager.getString(str);
        return (!((Boolean) string.first).booleanValue() || string.second == null) ? str2 : (String) string.second;
    }

    /* renamed from: com.oculus.panelapp.settings.sections.SettingsCaptureSection$6, reason: invalid class name */
    class AnonymousClass6 implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        AnonymousClass6() {
        }

        public void onChanged(String[] strArr) {
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsCaptureSection$6$2KDSOWR4PiYYHFKzQEnlNpBuaWk
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onChanged$0$SettingsCaptureSection$6();
                }
            });
        }

        public /* synthetic */ void lambda$onChanged$0$SettingsCaptureSection$6() {
            SettingsCaptureSection.this.mRefreshView.run();
        }
    }

    public void listenForCaptureAdvancedSettingsChange() {
        this.mPreferencesManager.setListener(new AnonymousClass6(), new String[]{"capture_image_stabilization", "capture_video_resolution", "capture_video_bitrate", "capture_video_frame_rate"});
    }

    private void logSettingsCaptureSection(String str, String str2, String str3) {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(new AnalyticsEvent(CAPTURE_SETTINGS_LOGGING_ACTION).setExtra("message", str).setExtra(KEY_PREVIOUS_STATE, str2).setExtra(KEY_CURRENT_STATE, str3), true);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mPreferencesManager.clearListener();
    }
}
