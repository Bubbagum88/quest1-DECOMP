package com.oculus.panelapp.settings.service;

import android.annotation.SuppressLint;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.os.Binder;
import android.os.Build;
import android.os.IBinder;
import android.os.Process;
import android.os.UserManager;
import android.provider.Settings;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.ISettingsProvider;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.TrackedKeyboardUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.common.systemuxconfig.SystemUXConfigurationInitializer;
import com.oculus.devicelocale.DeviceLocaleUtil;
import com.oculus.os.Backlight;
import com.oculus.os.NightShiftController;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.VrAccountManager;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.service.RawSettingsItem;
import com.oculus.panelapp.settings.util.SettingsServiceLogger;
import com.oculus.panelapp.settings.util.WakeWordSettingUtil;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsService extends Service {
    private static final String AIRLINK_ENABLED_KEY = "airlink_enabled";
    private static final String ASSISTANT_KEY = "assistant_wakeword_enabled";
    private static final String CLOUD_ANCHOR_SERVICE_ENABLED_KEY = "anchor_persistence_cloud_anchor_service_enabled";
    private static final String COLOR_FILTER_OPT_IN_KEY = "system_color_filter_opt_in";
    private static final String DIRECT_TOUCH_ENABLED_PREF_KEY = "direct_touch_enabled";
    private static final String EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY = "experimental_capture_advanced_setting_key";
    private static final String EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY = "xros_audio_enable_background_audio_playback";
    private static final String EYE_TRACKING_CONSENTED_KEY = "et_consented";
    private static final String EYE_TRACKING_ENABLED_KEY = "et_enabled";
    private static final String FACE_TRACKING_CONSENTED_KEY = "ft_consented";
    private static final String FACE_TRACKING_ENABLED_KEY = "ft_enabled";
    private static final String FIT_ADJUSTMENT_CONSENTED_KEY = "calibration_nux_fit_adjustment_consented";
    private static final String FIT_ADJUSTMENT_MARGINAL_USER_STATUS_KEY = "orthofit_marginal_user_status";
    private static final String HIGH_120HZ_REFRESH_RATE = "experimental_120hz_support_enabled";
    private static final String INFINITE_OFFICE_SETTINGS_MANAGER_KEY = "productivity_mode_enabled";
    private static final String INTRUSION_DETECTION_ENABLED_KEY = "intrusion_detection_enabled";
    private static final String MEDIA_SYNC_ENABLED_PREFERENCE_KEY = "media_sync_enabled";
    private static final String PREF_KEY_VRS_REWIND_CONFIG_STRING = "vrs_rewind_configuration";
    public static final String PREF_VRS_REWIND_CONFIG_DEFAULT_VALUE = "default";
    private static final String QUEST_LINK_ENABLED_KEY = "quest_link_enabled";
    private static final String SYSTEM_PREFERENCE_LOCAL_PHYSICAL_TRACKED_KEYBOARD = "physical_tracked_local_keyboard";
    private static final String SYSTEM_PREFERENCE_REMOTE_PHYSICAL_TRACKED_KEYBOARD = "physical_tracked_remote_keyboard";
    private static final String TAG = LoggingUtil.tag(SettingsService.class);
    private static final String TTS_ENABLED_PREF_KEY = "tts_enabled";
    private static final String VOICE_TRANSCRIPTS_PREFERENCE_KEY = "store_voice_transcripts";
    private Backlight mBacklightController;
    private Context mContext;
    private boolean mIsPrimaryUser;
    private NightShiftController mNightShiftController;

    @Nullable
    private OculusUser mOculusUser;
    private PreferencesManager mPreferencesManager;
    private final HashMap<String, RawSettingsItem> mRawSettingsItemMap = new HashMap<>();
    private SettingsManager mSettingsManager;

    @Nullable
    private SettingsServiceLogger mSettingsServiceLogger;
    private SystemUXConfiguration mSystemUXConfiguration;
    private VrAccountManager mVrAccountManager;

    private void init() {
        this.mBacklightController = new Backlight(this);
        this.mNightShiftController = new NightShiftController(this);
        this.mVrAccountManager = new VrAccountManager(this);
        this.mSettingsManager = new SettingsManager();
        this.mPreferencesManager = new PreferencesManager();
        this.mSystemUXConfiguration = SystemUXConfigurationInitializer.initConfiguration(this, this.mPreferencesManager, this.mVrAccountManager);
        this.mContext = getBaseContext();
        initPrimaryUser();
        initSettingsItems();
    }

    private void initSettingsItems() {
        setupDisplaySettingsItems();
        setupLanguageSectionItems();
        setupDoNotDisturbSectionItems();
        setupSoundSectionItems();
        setupSystemAboutSectionItems();
        setupVirtualEnvironmentSectionItems();
        setupTextPersonalizationSection();
        setupYourActivitySection();
        setupVoiceCommandsSectionItems();
        setupCaptureSettingsSectionItems();
        setupKeyboardSectionItems();
        setupHeadsetTrackingSectionItems();
        setupBackupSectionItems();
        setupQuestLinkSectionItems();
        setupSystemDeveloperSectionItems();
        setupSoftwareUpdateSectionItems();
        setupSystemPowerSectionItems();
        setupTipsSupportSectionItems();
        setupGuardianGeneralSectionItems();
        setupGuardianRoomscaleSectionItems();
        setupGuardianMixedRealitySectionItems();
        setupDeviceAccountsSectionItems();
        setupControllerSectionItems();
        setupHandsSectionItems();
        setupBluetoothSectionItems();
        setupTrackedKeyboardSectionItems();
        setupDeviceSecuritySectionItems();
        setupExperimentalSectionItems();
        setupPhoneNotifsSectionItems();
        setupVisionSectionItems();
        setupColorCorrectionSectionItems();
        setupTextToSpeechSectionItems();
        setupMobilitySectionItems();
        setupHearingSectionItems();
        setupCaptionSectionItems();
        setupMouseSectionItems();
        setupThemeSectionItems();
        setupFaceTrackingSectionItems();
        setupEyeTrackingSectionItems();
        setupPermissionGroupsSectionItems();
        setupAssistantVoiceStorageSectionItems();
        setupDevicePermissionsSectionItems();
        setupPrivacyDataAndAnalyticsSectionItems();
        setupConnectedServicesSectionItems();
        setupInstalledAppsSectionItems();
        setupAppLocksSectionItems();
        setupGridItems();
    }

    @Override // android.app.Service
    @Initializer
    public void onCreate() {
        Log.d(TAG, "onCreate");
        init();
        super.onCreate();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Boolean hasPermission() {
        if (Binder.getCallingUid() == Process.myUid()) {
            return true;
        }
        return Boolean.valueOf(SettingsServiceCallerVerifier.isTrustedApp(getApplicationContext()));
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(this, intent);
        if (callerInfo != null) {
            Log.d(TAG, "appIdentity = " + callerInfo.getPackageName() + ", is valid caller app");
            this.mSettingsServiceLogger = new SettingsServiceLogger(getApplicationContext(), SettingsServiceLogger.SettingsLoggerEventName.SETTINGS_SERVICE_EVENT_NAME, callerInfo.getPackageName());
            SettingsServiceCallerVerifier.setLogger(this.mSettingsServiceLogger);
            if (hasPermission().booleanValue()) {
                return new ISettingsProvider.Stub() { // from class: com.oculus.panelapp.settings.service.SettingsService.1
                    @Override // com.oculus.common.settings.ISettingsProvider
                    public BaseSettingsItem getBaseSettingsItem(String str) {
                        if (SettingsService.this.hasPermission().booleanValue()) {
                            if (SettingsService.this.mRawSettingsItemMap.get(str) != null) {
                                if (SettingsService.this.mSettingsServiceLogger != null) {
                                    SettingsService.this.mSettingsServiceLogger.logGetBaseSettingsItem(str, isVisible(str));
                                }
                                return ((RawSettingsItem) SettingsService.this.mRawSettingsItemMap.get(str)).buildBaseSettingsItem();
                            }
                            String str2 = "No Settings Item with key = " + str + " defined in Settings Service";
                            if (SettingsService.this.mSettingsServiceLogger != null) {
                                SettingsService.this.mSettingsServiceLogger.logSettingsServiceException(str2);
                            }
                            Log.e(SettingsService.TAG, str2);
                            throw new Resources.NotFoundException(str2);
                        }
                        return new BaseSettingsItem(str, "", "", false, null, null, null);
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public boolean isVisible(String str) {
                        boolean z = false;
                        if (!SettingsService.this.hasPermission().booleanValue()) {
                            return false;
                        }
                        if (SettingsService.this.mRawSettingsItemMap.get(str) == null) {
                            String str2 = "No Settings Item with key = " + str + " defined in Settings Service";
                            if (SettingsService.this.mSettingsServiceLogger != null) {
                                SettingsService.this.mSettingsServiceLogger.logSettingsServiceException(str2);
                            }
                            Log.e(SettingsService.TAG, str2);
                            throw new Resources.NotFoundException(str2);
                        }
                        if (SettingsSectionUtil.isSectionAccessible(SettingsService.this.getApplicationContext(), SettingsItemMetaData.getById(str).getSectionUri(), SettingsService.this.mIsPrimaryUser) && ((RawSettingsItem) SettingsService.this.mRawSettingsItemMap.get(str)).isVisible()) {
                            z = true;
                        }
                        if (SettingsService.this.mSettingsServiceLogger != null) {
                            SettingsService.this.mSettingsServiceLogger.logIsVisible(str, z);
                        }
                        return z;
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public List<BaseSettingsItem> getAllVisibleSettingsItems() {
                        if (!SettingsService.this.hasPermission().booleanValue()) {
                            return new ArrayList();
                        }
                        ArrayList arrayList = new ArrayList();
                        for (String str : SettingsService.this.mRawSettingsItemMap.keySet()) {
                            if (SettingsSectionUtil.isSectionAccessible(SettingsService.this.getApplicationContext(), SettingsItemMetaData.getById(str).getSectionUri(), SettingsService.this.mIsPrimaryUser) && SettingsService.this.mRawSettingsItemMap.get(str) != null) {
                                BaseSettingsItem baseSettingsItemBuildBaseSettingsItem = ((RawSettingsItem) SettingsService.this.mRawSettingsItemMap.get(str)).buildBaseSettingsItem();
                                if (baseSettingsItemBuildBaseSettingsItem.isVisible()) {
                                    arrayList.add(baseSettingsItemBuildBaseSettingsItem);
                                }
                            }
                        }
                        if (SettingsService.this.mSettingsServiceLogger != null) {
                            SettingsService.this.mSettingsServiceLogger.logGetAllVisibleSettingsItems(arrayList.size());
                        }
                        return arrayList;
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public void setBooleanValue(String str, boolean z) {
                        if (SettingsService.this.hasPermission().booleanValue()) {
                            setValue(str, Boolean.valueOf(z));
                        }
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public void setStringValue(String str, String str2) {
                        if (SettingsService.this.hasPermission().booleanValue()) {
                            setValue(str, str2);
                        }
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public void setIntegerValue(String str, int i) {
                        if (SettingsService.this.hasPermission().booleanValue()) {
                            setValue(str, Integer.valueOf(i));
                        }
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public boolean getBooleanValue(String str) {
                        if (SettingsService.this.hasPermission().booleanValue()) {
                            return ((Boolean) getValue(str)).booleanValue();
                        }
                        return false;
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public String getStringValue(String str) {
                        return !SettingsService.this.hasPermission().booleanValue() ? "" : (String) getValue(str);
                    }

                    @Override // com.oculus.common.settings.ISettingsProvider
                    public int getIntegerValue(String str) {
                        if (SettingsService.this.hasPermission().booleanValue()) {
                            return ((Integer) getValue(str)).intValue();
                        }
                        return 0;
                    }

                    private Object getValue(String str) {
                        if (SettingsService.this.mRawSettingsItemMap.get(str) != null) {
                            Object value = ((RawSettingsItem) SettingsService.this.mRawSettingsItemMap.get(str)).getValue();
                            Assertions.assertNotNull(value, "value of " + str + " shouldn't be null here");
                            if (SettingsService.this.mSettingsServiceLogger != null) {
                                SettingsService.this.mSettingsServiceLogger.logGetValue(str, String.valueOf(value));
                            }
                            return value;
                        }
                        Log.e(SettingsService.TAG, "No Settings Item with key = " + str + " defined in Settings Service");
                        throw new Resources.NotFoundException("No Settings Item with key = " + str + " defined in Settings Service");
                    }

                    private void setValue(String str, Object obj) {
                        if (SettingsService.this.mRawSettingsItemMap.get(str) != null) {
                            ((RawSettingsItem) SettingsService.this.mRawSettingsItemMap.get(str)).setValue(obj);
                            if (SettingsService.this.mSettingsServiceLogger != null) {
                                SettingsService.this.mSettingsServiceLogger.logSetValue(str, String.valueOf(obj));
                                return;
                            }
                            return;
                        }
                        Log.e(SettingsService.TAG, "No Settings Item with key = " + str + " defined in Settings Service");
                        throw new Resources.NotFoundException("No Settings Item with key = " + str + " defined in Settings Service");
                    }
                };
            }
            return null;
        }
        Log.w(TAG, "appIdentity is empty");
        this.mSettingsServiceLogger = new SettingsServiceLogger(getApplicationContext(), SettingsServiceLogger.SettingsLoggerEventName.SETTINGS_SERVICE_EVENT_NAME, null);
        this.mSettingsServiceLogger.logInvalidCaller();
        return null;
    }

    private void setupPrivacyDataAndAnalyticsSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(this, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_SHARE_NON_ESSENTIAL_TELEMETRY.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_SHARE_NON_ESSENTIAL_TELEMETRY, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$AHeD4sUX0LxrAZphKxQkOKxsJTw
                @Override // java.util.function.Supplier
                public final Object get() {
                    return Boolean.valueOf(DeviceProperties.supportsTelemetryControl());
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_BROWSER_ANALYTICS.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_BROWSER_ANALYTICS, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$CRvfeRyv6hnNZm-38L-8_7Alvz8
                @Override // java.util.function.Supplier
                public final Object get() {
                    return Boolean.valueOf(DeviceProperties.supportsTelemetryControl());
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_NEW.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_NEW, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$_FfUT6p-xRC7mvjcJDX2_xV3_Jw
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPrivacyDataAndAnalyticsSectionItems$2$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_OLD.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_OLD, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$FlRzZNh7tUA0GxlPFlJy96G1-j4
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPrivacyDataAndAnalyticsSectionItems$3$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_ACTIVITIES.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_ACTIVITIES, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$xDETn3tYjHV3r4E_tb9y39UHfPo
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPrivacyDataAndAnalyticsSectionItems$4$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_VOICE_COMMAND_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_VOICE_COMMAND_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$2w1JXeYtRS9mrUV2PIlknvdTJJY
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPrivacyDataAndAnalyticsSectionItems$5$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_VOICE_INTERACTION_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_VOICE_INTERACTION_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$yhAN_hWTfiS4siyq7m6uzwDaucA
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPrivacyDataAndAnalyticsSectionItems$6$SettingsService();
                }
            }));
        }
    }

    public /* synthetic */ Object lambda$setupPrivacyDataAndAnalyticsSectionItems$2$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING) && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING_NEW_SETTING));
    }

    public /* synthetic */ Object lambda$setupPrivacyDataAndAnalyticsSectionItems$3$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING) && !DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING_NEW_SETTING));
    }

    public /* synthetic */ Object lambda$setupPrivacyDataAndAnalyticsSectionItems$4$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VIEW_COMMANDS_ON_OCULUS));
    }

    public /* synthetic */ Object lambda$setupPrivacyDataAndAnalyticsSectionItems$5$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    public /* synthetic */ Object lambda$setupPrivacyDataAndAnalyticsSectionItems$6$SettingsService() {
        return Boolean.valueOf(!DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    private void setupDevicePermissionsSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(this, TabletDeepLinkingUriUtil.SETTINGS_DEVICE_PERMISSIONS, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_HAND_TRACKING.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_HAND_TRACKING, this.mContext));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_FACE_TRACKING_TURN_ON.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_FACE_TRACKING_TURN_ON, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$lH0DPduqD3l0PqcZIhbSZ-K9Pas
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$7$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$d-YGv98jUXBZ7v05eqMdECUrTf4
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupDevicePermissionsSectionItems$8$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_FACE_TRACKING_MUTE.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_FACE_TRACKING_MUTE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$PZsKNJixf7DJq_0f3Qlj7sxJXeU
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$9$SettingsService();
                }
            }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$6nyPY3t_i7ppAxO1waJzknSJcls
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$10$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$padXMBTvV-noolHpg7ZKKwEH1LE
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupDevicePermissionsSectionItems$11$SettingsService((Boolean) obj);
                }
            }));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_EYE_TRACKING_TURN_ON.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_EYE_TRACKING_TURN_ON, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$-V4DcZ8LPOd0CBUau01smXLGPrA
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$12$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$yNDA0eyJy5Yx0tiDs2Kuv_ufqsc
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupDevicePermissionsSectionItems$13$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_EYE_TRACKING_MUTE.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_EYE_TRACKING_MUTE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$aCiROQHtByrRHmDv0SvZN6m-Sdw
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$14$SettingsService();
                }
            }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$a7vOjqlwB1HRObGpALKye9QMoJc
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$15$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$o2vEQZG6KjBqZv62m-Kw7cKbscQ
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupDevicePermissionsSectionItems$16$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_EYE_TRACKING_SETUP.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_EYE_TRACKING_SETUP, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$i1MAYhYU1mTCWcmsazkQ_t2gZog
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDevicePermissionsSectionItems$17$SettingsService();
                }
            }));
        }
        this.mRawSettingsItemMap.put(SettingsItemMetaData.PRIVACY_SHARE_SPATIAL_DATA.getId(), new RawSettingsItem(SettingsItemMetaData.PRIVACY_SHARE_SPATIAL_DATA, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$AeLeroliarJtckpyzbCYIU1QP_A
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDevicePermissionsSectionItems$18$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$9qC9TGdnm1TVnzN81LQTzOjt9bM
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupDevicePermissionsSectionItems$19$SettingsService((Boolean) obj);
            }
        }));
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$7$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupDevicePermissionsSectionItems$8$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("ft_consented", bool.booleanValue());
        this.mPreferencesManager.set("ft_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$9$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$10$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_enabled");
        return Boolean.valueOf((((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) ? false : true);
    }

    public /* synthetic */ void lambda$setupDevicePermissionsSectionItems$11$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("ft_enabled", !bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$12$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupDevicePermissionsSectionItems$13$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("et_consented", bool.booleanValue());
        this.mPreferencesManager.set("et_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$14$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$15$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_enabled");
        return Boolean.valueOf((((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) ? false : true);
    }

    public /* synthetic */ void lambda$setupDevicePermissionsSectionItems$16$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("et_enabled", !bool.booleanValue());
    }

    public /* synthetic */ Object lambda$setupDevicePermissionsSectionItems$17$SettingsService() {
        return Boolean.valueOf(SettingsItemUtil.isTrackingItemVisible(this, this.mPreferencesManager, "et_consented"));
    }

    public /* synthetic */ Boolean lambda$setupDevicePermissionsSectionItems$18$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(CLOUD_ANCHOR_SERVICE_ENABLED_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupDevicePermissionsSectionItems$19$SettingsService(Boolean bool) {
        this.mPreferencesManager.set(CLOUD_ANCHOR_SERVICE_ENABLED_KEY, bool.booleanValue());
    }

    private void setupAssistantVoiceStorageSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_TRANSCRIPTS_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_TRANSCRIPTS_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$VcAzxDOSj2ytDXITMbSRhjfB7_c
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupAssistantVoiceStorageSectionItems$20$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_RECORDINGS_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_RECORDINGS_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$rbFh7Oqk1MzYItb8CLRQPMfS40E
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupAssistantVoiceStorageSectionItems$21$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.LEARN_MORE_ABOUT_VOICE_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.LEARN_MORE_ABOUT_VOICE_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$jzrmNBQ6WI8QThHE8FLzewYF0sA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupAssistantVoiceStorageSectionItems$22$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_WAKEWORD_ENABLED.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_WAKEWORD_ENABLED, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$6lUcxEDmTCHx_Gb98IiZVfWezGw
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupAssistantVoiceStorageSectionItems$23$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$yT68AuSw_2JVN0DRFJOfOTFdVZQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupAssistantVoiceStorageSectionItems$24$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$7y-vLIO6J4kPqW8Dp-iATqmzJfg
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupAssistantVoiceStorageSectionItems$25$SettingsService((Boolean) obj);
            }
        }));
    }

    public /* synthetic */ Boolean lambda$setupAssistantVoiceStorageSectionItems$20$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    public /* synthetic */ Object lambda$setupAssistantVoiceStorageSectionItems$21$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("store_voice_transcripts");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue() && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    public /* synthetic */ Object lambda$setupAssistantVoiceStorageSectionItems$22$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    public /* synthetic */ Boolean lambda$setupAssistantVoiceStorageSectionItems$23$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_WAKEWORD) && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO));
    }

    public /* synthetic */ Boolean lambda$setupAssistantVoiceStorageSectionItems$24$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean(ASSISTANT_KEY, false));
    }

    public /* synthetic */ void lambda$setupAssistantVoiceStorageSectionItems$25$SettingsService(Boolean bool) {
        this.mSettingsManager.setBoolean(ASSISTANT_KEY, bool.booleanValue());
    }

    private void setupPermissionGroupsSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON.getId(), new RawSettingsItem(SettingsItemMetaData.PERMISSIONS_EYE_TRACKING_TURN_ON, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$VESPUEoQI48C9U2GF_gXAefjPzQ
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPermissionGroupsSectionItems$26$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$aUP0SXqb3ww13_Sfed4jclKfJm8
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupPermissionGroupsSectionItems$27$SettingsService((Boolean) obj);
                }
            }));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON.getId(), new RawSettingsItem(SettingsItemMetaData.PERMISSIONS_FACE_TRACKING_TURN_ON, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$wWoElNGywnOquU8JnNxHYbhJcPM
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupPermissionGroupsSectionItems$28$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$IGdh9mK0J2a8OCeckKOGPe72Xis
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupPermissionGroupsSectionItems$29$SettingsService((Boolean) obj);
                }
            }));
        }
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXP_OVERLAY_POSITION.getId(), new RawSettingsItem(SettingsItemMetaData.EXP_OVERLAY_POSITION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXP_MOVE_NOTIFICATION.getId(), new RawSettingsItem(SettingsItemMetaData.EXP_MOVE_NOTIFICATION, this.mContext));
    }

    public /* synthetic */ Boolean lambda$setupPermissionGroupsSectionItems$26$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupPermissionGroupsSectionItems$27$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("et_consented", bool.booleanValue());
        this.mPreferencesManager.set("et_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupPermissionGroupsSectionItems$28$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupPermissionGroupsSectionItems$29$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("ft_consented", bool.booleanValue());
        this.mPreferencesManager.set("ft_enabled", bool.booleanValue());
    }

    private void setupConnectedServicesSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.DISCORD_CONNECTION.getId(), new RawSettingsItem(SettingsItemMetaData.DISCORD_CONNECTION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$plGzYCOlULuKFxfiId00mxN0IJA
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupConnectedServicesSectionItems$30$SettingsService();
                }
            }));
        }
    }

    public /* synthetic */ Object lambda$setupConnectedServicesSectionItems$30$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_DISCORD_CONNECTION_SECTION_ITEM));
    }

    private void setupEyeTrackingSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.EYE_TRACKING_TURN_ON.getId(), new RawSettingsItem(SettingsItemMetaData.EYE_TRACKING_TURN_ON, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$sCfJUFaWBGv6foip-JRw0WIY8ic
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupEyeTrackingSectionItems$31$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$JokxDks6cfw1RVwFsQl8aBes5VE
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupEyeTrackingSectionItems$32$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.EYE_TRACKING_MUTE.getId(), new RawSettingsItem(SettingsItemMetaData.EYE_TRACKING_MUTE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$S0J8kbMdx2IFGm7spyM5T0Dq2-U
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupEyeTrackingSectionItems$33$SettingsService();
                }
            }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$8OrL_F25tchuPj11l6Ip-9DZZt0
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupEyeTrackingSectionItems$34$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$LRkOddA_nIO6twaQQMbNskWfOkM
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupEyeTrackingSectionItems$35$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.EYE_TRACKING_SETUP.getId(), new RawSettingsItem(SettingsItemMetaData.EYE_TRACKING_SETUP, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$h66WITWffLP3oXBtZc0x2aAxh8g
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupEyeTrackingSectionItems$36$SettingsService();
                }
            }));
        }
    }

    public /* synthetic */ Boolean lambda$setupEyeTrackingSectionItems$31$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupEyeTrackingSectionItems$32$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("et_consented", bool.booleanValue());
        this.mPreferencesManager.set("et_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupEyeTrackingSectionItems$33$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupEyeTrackingSectionItems$34$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("et_enabled");
        return Boolean.valueOf((((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) ? false : true);
    }

    public /* synthetic */ void lambda$setupEyeTrackingSectionItems$35$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("et_enabled", !bool.booleanValue());
    }

    public /* synthetic */ Object lambda$setupEyeTrackingSectionItems$36$SettingsService() {
        return Boolean.valueOf(SettingsItemUtil.isTrackingItemVisible(this, this.mPreferencesManager, "et_consented"));
    }

    private void setupFaceTrackingSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.FACE_TRACKING_TURN_ON.getId(), new RawSettingsItem(SettingsItemMetaData.FACE_TRACKING_TURN_ON, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$1QPg_a1n-VXOAav6iq9KMlat9Y4
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupFaceTrackingSectionItems$37$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$JkMDGDdNBQjKhmp-uxEMAlkBFMA
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupFaceTrackingSectionItems$38$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.FACE_TRACKING_MUTE.getId(), new RawSettingsItem(SettingsItemMetaData.FACE_TRACKING_MUTE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Sud8m-2sX67iDlwYB9NKJ8VqcHU
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupFaceTrackingSectionItems$39$SettingsService();
                }
            }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$69hmINwCmk_bhJhKPNGehqQEHVQ
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupFaceTrackingSectionItems$40$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$JOBxmTVqlktTnJJd2B9Sux0LuNA
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupFaceTrackingSectionItems$41$SettingsService((Boolean) obj);
                }
            }));
        }
    }

    public /* synthetic */ Boolean lambda$setupFaceTrackingSectionItems$37$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupFaceTrackingSectionItems$38$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("ft_consented", bool.booleanValue());
        this.mPreferencesManager.set("ft_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupFaceTrackingSectionItems$39$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_consented");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupFaceTrackingSectionItems$40$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("ft_enabled");
        return Boolean.valueOf((((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) ? false : true);
    }

    public /* synthetic */ void lambda$setupFaceTrackingSectionItems$41$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("ft_enabled", !bool.booleanValue());
    }

    private void setupThemeSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.THEME_OPTION.getId(), new RawSettingsItem(SettingsItemMetaData.THEME_OPTION, this.mContext));
    }

    private void setupMouseSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOUSE_TRACKING_SPEED.getId(), new RawSettingsItem(SettingsItemMetaData.MOUSE_TRACKING_SPEED, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOUSE_INVERT_SCROLL.getId(), new RawSettingsItem(SettingsItemMetaData.MOUSE_INVERT_SCROLL, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOUSE_SWAP_PRIMARY_BTN.getId(), new RawSettingsItem(SettingsItemMetaData.MOUSE_SWAP_PRIMARY_BTN, this.mContext));
    }

    private void setupCaptionSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CAPTION_TEXT_SIZE.getId(), new RawSettingsItem(SettingsItemMetaData.CAPTION_TEXT_SIZE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$9eRgQ1LGAenw-anK1t1ndRaeVD4
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptionSectionItems$42$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CAPTION_TEXT_COLOR.getId(), new RawSettingsItem(SettingsItemMetaData.CAPTION_TEXT_COLOR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$XjCSS8yZddDo1E-3SIWZa4mPqew
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptionSectionItems$43$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CAPTION_TEXT_BACKGROUND_COLOR.getId(), new RawSettingsItem(SettingsItemMetaData.CAPTION_TEXT_BACKGROUND_COLOR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$mSsXpvnl1rkUHojLO_YPjVgFZec
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptionSectionItems$44$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.WINDOW_COLOR.getId(), new RawSettingsItem(SettingsItemMetaData.WINDOW_COLOR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$jx2DOSjXxC-dYzKJCXH50klJ2y4
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptionSectionItems$45$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupCaptionSectionItems$42$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS));
    }

    public /* synthetic */ Object lambda$setupCaptionSectionItems$43$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS));
    }

    public /* synthetic */ Object lambda$setupCaptionSectionItems$44$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS));
    }

    public /* synthetic */ Object lambda$setupCaptionSectionItems$45$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS));
    }

    private void setupHearingSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HEARING_CAPTIONING.getId(), new RawSettingsItem(SettingsItemMetaData.HEARING_CAPTIONING, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$i-beU15kzS6lUbydaO8Z4AsNDSM
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupHearingSectionItems$46$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_AUDIO_BALANCE.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_AUDIO_BALANCE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Fns_DPUvtJsoY4xODAGovmq8v3M
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupHearingSectionItems$47$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_MONO_AUDIO.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_MONO_AUDIO, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$199mvuJ5gnQWEe_2mmGsrKvAPK8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupHearingSectionItems$48$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupHearingSectionItems$46$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS));
    }

    public /* synthetic */ Object lambda$setupHearingSectionItems$47$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_AUDIO_BALANCE));
    }

    public /* synthetic */ Object lambda$setupHearingSectionItems$48$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_MONO_AUDIO));
    }

    private void setupMobilitySectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOBILITY_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.MOBILITY_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOBILITY_VIBRATION_INTENSITY.getId(), new RawSettingsItem(SettingsItemMetaData.MOBILITY_VIBRATION_INTENSITY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOBILITY_SWITCH_BUTTONS.getId(), new RawSettingsItem(SettingsItemMetaData.MOBILITY_SWITCH_BUTTONS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MOBILITY_BOOST_YOUR_HEIGHT.getId(), new RawSettingsItem(SettingsItemMetaData.MOBILITY_BOOST_YOUR_HEIGHT, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_VOICE_CONTROLLER.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_VOICE_CONTROLLER, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Gj7LMjfFySfDyu4UmsI0u2CIARo
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupMobilitySectionItems$49$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$M-sdB9nNMuvNZr3zpoz-6Bgu8mk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupMobilitySectionItems$50$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupMobilitySectionItems$49$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_VOICE_CONTROLLER));
    }

    public /* synthetic */ Object lambda$setupMobilitySectionItems$50$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL));
    }

    private void setupColorCorrectionSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.COLOR_CORRECTION.getId(), new RawSettingsItem(SettingsItemMetaData.COLOR_CORRECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.COLOR_CORRECTION_FILTER.getId(), new RawSettingsItem(SettingsItemMetaData.COLOR_CORRECTION_FILTER, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$aksSPO_PQj0rp-Xy0TlOCpjSdXg
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupColorCorrectionSectionItems$51$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupColorCorrectionSectionItems$51$SettingsService() {
        Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(COLOR_FILTER_OPT_IN_KEY);
        if (!((Boolean) booleanCurrent.first).booleanValue()) {
            return false;
        }
        return (Boolean) booleanCurrent.second;
    }

    private void setupTextToSpeechSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH_ENABLED.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH_ENABLED, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$USCt3SRWXNKH3DafLiFHfADCm_g
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupTextToSpeechSectionItems$52$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH_HOVER_DURATION.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH_HOVER_DURATION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$HYPNlu2FmQb7JgjY-JjsIT5LjIg
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupTextToSpeechSectionItems$53$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupTextToSpeechSectionItems$52$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_TEXT_TO_SPEECH));
    }

    public /* synthetic */ Object lambda$setupTextToSpeechSectionItems$53$SettingsService() {
        boolean z = false;
        if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_TEXT_TO_SPEECH)) {
            Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(TTS_ENABLED_PREF_KEY);
            if (((Boolean) booleanCurrent.first).booleanValue() && ((Boolean) booleanCurrent.second).booleanValue()) {
                z = true;
            }
            return Boolean.valueOf(z);
        }
        return false;
    }

    private void setupVisionSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VISION_COLOR_FILTER.getId(), new RawSettingsItem(SettingsItemMetaData.VISION_COLOR_FILTER, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VISION_FONT_SIZE.getId(), new RawSettingsItem(SettingsItemMetaData.VISION_FONT_SIZE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VISION_DISPLAY_CONTRAST.getId(), new RawSettingsItem(SettingsItemMetaData.VISION_DISPLAY_CONTRAST, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$FVMZMd80pF4kXhxFAHGOXZ2fuZQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVisionSectionItems$54$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$kVazor6gmYCc6OGLouOuaomYoYQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVisionSectionItems$55$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupVisionSectionItems$54$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_DISPLAY_CONTRAST));
    }

    public /* synthetic */ Object lambda$setupVisionSectionItems$55$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ACCESSIBILITY_TEXT_TO_SPEECH));
    }

    private void setupPhoneNotifsSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.NOTIFICATIONS_ENABLE_PHONE_NOTIFICATION.getId(), new RawSettingsItem(SettingsItemMetaData.NOTIFICATIONS_ENABLE_PHONE_NOTIFICATION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.NOTIFICATIONS_ENABLE_ALL_APPS_NOTIFICATIONS.getId(), new RawSettingsItem(SettingsItemMetaData.NOTIFICATIONS_ENABLE_ALL_APPS_NOTIFICATIONS, this.mContext));
    }

    private void setupExperimentalSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_RESET_EXPERIMENTS.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_RESET_EXPERIMENTS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_DIRECT_TOUCH.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_DIRECT_TOUCH, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$EqPOns6YvaTpMByac-x5BZgATSE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$56$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$eJ3w8HRt8wV7ySNfpXG9z1qrc8s
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$57$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$2N3S_EkCeVccgFZZeK54bygZoUM
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupExperimentalSectionItems$58$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_BACKLIGHT_ROLLOFF.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_BACKLIGHT_ROLLOFF, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Y8vi-e2NsYB5ssF7nTjDc7y510Y
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(DeviceProperties.supportsBacklightRolloff());
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$tBMjPKqvEU-UB8PnFI7IljSxLsc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$60$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Er-vnv0hGyK2-aHdKsHDodKz5ZQ
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupExperimentalSectionItems$61$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HIGH_120HZ_REFRESH_RATE.getId(), new RawSettingsItem(SettingsItemMetaData.HIGH_120HZ_REFRESH_RATE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$aly2g1tHA-n3VZ5BY9jhL1yUHc8
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(DeviceProperties.supports120hzRefreshRate());
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$b8pQRmzR9zQy9pyVUxn8-XH5R4A
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$63$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$dSmR1B82lXEwiSBpmA_uh1Dm6NM
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupExperimentalSectionItems$64$SettingsService((Boolean) obj);
            }
        }));
        SettingsItemMetaData wakeWordSettingItemMetaData = WakeWordSettingUtil.getWakeWordSettingItemMetaData(this.mContext);
        this.mRawSettingsItemMap.put(wakeWordSettingItemMetaData.getId(), new RawSettingsItem(wakeWordSettingItemMetaData, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$0Gbdy-W_fW-V4fFEBflAggCa9lk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$65$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$re3kv83xDfVOampKkaW0H0-eNPA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$66$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$WCCbI9oGLXa7l6MiEcAs11y6FPQ
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupExperimentalSectionItems$67$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$kG1QDx4D4cB_c6RFdRNfeE1GZ48
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$68$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND_CONFIGURATION.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_VRS_REWIND_CONFIGURATION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Dq6bldir_m1XjtgEhT77QkoN-d4
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$69$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$z_XZ3nYFbSjtncDHvPOx_cHf31k
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$70$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$fTPbutGPiN0byTulHKglvwnhq9o
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupExperimentalSectionItems$71$SettingsService((String) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_CAPTURE_ADVANCED_SETTING.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_CAPTURE_ADVANCED_SETTING, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$pH0N-YO3UA_WOPmIcizEtIEAiDg
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$72$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$rII_gZdvb4bf8V7rPHMqhES_Mls
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$73$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$GyImemTTlFCABPCnm29CcUjVCPs
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupExperimentalSectionItems$74$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$5nKIhW-CuTTZ8RxcIuiTuzSp86g
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupExperimentalSectionItems$75$SettingsService((Boolean) obj);
            }
        }));
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$56$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.OCULUS_VRSHELL_DIRECT_INTERACTION_ENABLED));
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$57$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean("direct_touch_enabled");
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupExperimentalSectionItems$58$SettingsService(Boolean bool) {
        this.mPreferencesManager.set("direct_touch_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$60$SettingsService() {
        return Boolean.valueOf(this.mBacklightController.getRolloffEn());
    }

    public /* synthetic */ void lambda$setupExperimentalSectionItems$61$SettingsService(Boolean bool) {
        this.mBacklightController.setRolloffEn(bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$63$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(HIGH_120HZ_REFRESH_RATE);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupExperimentalSectionItems$64$SettingsService(Boolean bool) {
        this.mPreferencesManager.set(HIGH_120HZ_REFRESH_RATE, bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$65$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_WAKEWORD) && !DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_ENABLE_WW_GEN_TWO));
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$66$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean(ASSISTANT_KEY, false));
    }

    public /* synthetic */ void lambda$setupExperimentalSectionItems$67$SettingsService(Boolean bool) {
        this.mSettingsManager.setBoolean(ASSISTANT_KEY, bool.booleanValue());
    }

    public /* synthetic */ Object lambda$setupExperimentalSectionItems$68$SettingsService() {
        return Boolean.valueOf(!Build.TYPE.equals("user") && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.VRS_REWIND_ENABLED) && DeviceProperties.supportsVrsRewind());
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$69$SettingsService() {
        return Boolean.valueOf(!Build.TYPE.equals("user") && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.VRS_REWIND_ENABLED));
    }

    public /* synthetic */ String lambda$setupExperimentalSectionItems$70$SettingsService() {
        Pair string = this.mPreferencesManager.getString(PREF_KEY_VRS_REWIND_CONFIG_STRING);
        return ((Boolean) string.first).booleanValue() ? (String) string.second : PREF_VRS_REWIND_CONFIG_DEFAULT_VALUE;
    }

    public /* synthetic */ void lambda$setupExperimentalSectionItems$71$SettingsService(String str) {
        this.mPreferencesManager.set(PREF_KEY_VRS_REWIND_CONFIG_STRING, str);
    }

    public /* synthetic */ Object lambda$setupExperimentalSectionItems$72$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.AUI_CAPTURE_SETTING));
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$73$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ENABLE_BACKGROUND_AUDIO_PLAYBACK));
    }

    public /* synthetic */ Boolean lambda$setupExperimentalSectionItems$74$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupExperimentalSectionItems$75$SettingsService(Boolean bool) {
        this.mPreferencesManager.set(EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK_KEY, bool.booleanValue());
    }

    private void setupDeviceSecuritySectionItems() {
        setupDeviceSecurityPatternSectionItems(!DeviceUtils.isDeviceQ4BManaged(this.mContext));
        setupDeviceSecurityPINSectionItems(DeviceUtils.isDeviceQ4BManaged(this.mContext));
    }

    private void setupDeviceSecurityPatternSectionItems(final boolean z) {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_UNLOCK.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_UNLOCK, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$4Rx5FW7FPWK4ib4hFozK4EsQzXU
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_DEVICE_LOCK_ENABLED.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_DEVICE_LOCK_ENABLED, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$JJ7OW44k0WAX-PIeqrwLtvGrKUw
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_BROWSER_PASSWORD_AUTOFILL.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_BROWSER_PASSWORD_AUTOFILL, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$1kztDmtInBYkiLLfZXD_gQMyaYA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDeviceSecurityPatternSectionItems$78$SettingsService(z);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_REAUTH_APPS_LOCK.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PATTERN_REAUTH_APPS_LOCK, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$IflchR6pG6qTqUsaXktiDfcBIA8
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
    }

    public /* synthetic */ Object lambda$setupDeviceSecurityPatternSectionItems$78$SettingsService(boolean z) {
        return Boolean.valueOf(z && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_SECURITY_SECTION_BROWSER_PASSWORD_MANAGER));
    }

    private void setupDeviceSecurityPINSectionItems(final boolean z) {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PIN_UNLOCK.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PIN_UNLOCK, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$PKVV2jGimuQPel9w42Kl3-cibOQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PIN_DEVICE_LOCK_ENABLED.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PIN_DEVICE_LOCK_ENABLED, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$S-Z05DI7KbJj8wy6OqM3y3FS7oE
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PIN_BROWSER_PASSWORD_AUTOFILL.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PIN_BROWSER_PASSWORD_AUTOFILL, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$WinEz64hm_TcJGo2x_Vc5XgPJiY
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDeviceSecurityPINSectionItems$82$SettingsService(z);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_SECURITY_PIN_REAUTH_APPS_LOCK.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_SECURITY_PIN_REAUTH_APPS_LOCK, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$4TcZ5fv_vZGseYMgJruMW_9oy0s
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(z);
            }
        }));
    }

    public /* synthetic */ Object lambda$setupDeviceSecurityPINSectionItems$82$SettingsService(boolean z) {
        return Boolean.valueOf(z && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_SECURITY_SECTION_BROWSER_PASSWORD_MANAGER));
    }

    private void setupHandsSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HANDS_HAND_TRACKING.getId(), new RawSettingsItem(SettingsItemMetaData.HANDS_HAND_TRACKING, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HANDS_AUTO_TRANSITION.getId(), new RawSettingsItem(SettingsItemMetaData.HANDS_AUTO_TRANSITION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$NMg800ulpKKoc0ffo7YWTN6wteg
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupHandsSectionItems$84$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HANDS_AUTO_TRANSITION_USER_PREFERENCE.getId(), new RawSettingsItem(SettingsItemMetaData.HANDS_AUTO_TRANSITION_USER_PREFERENCE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$1Up78QsYlwf4_s5zAilg7CwKxSs
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupHandsSectionItems$85$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HANDS_SWAP_HANDEDNESS.getId(), new RawSettingsItem(SettingsItemMetaData.HANDS_SWAP_HANDEDNESS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HANDS_CONTROLLER_EMULATION_USER_PREFERENCE.getId(), new RawSettingsItem(SettingsItemMetaData.HANDS_CONTROLLER_EMULATION_USER_PREFERENCE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$0YfjxcrkzFBITMHThAb4h8Sk6WQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupHandsSectionItems$86$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupHandsSectionItems$84$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean("hand_tracking_opt_in", false));
    }

    public /* synthetic */ Object lambda$setupHandsSectionItems$85$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean("hand_tracking_opt_in", false));
    }

    public /* synthetic */ Object lambda$setupHandsSectionItems$86$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.HAND_TRACKING_CONTROLLER_EMULATION));
    }

    private void setupControllerSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_VIBRATION_INTENSITY.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_VIBRATION_INTENSITY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_SWAP_THUMBSTICKS.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_SWAP_THUMBSTICKS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_SWAP_HANDEDNESS.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_SWAP_HANDEDNESS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_FAST_MOVEMENT.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_FAST_MOVEMENT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$FMlRtzOAmhQSuujHCnQ7FYBOsyA
            @Override // java.util.function.Supplier
            public final Object get() {
                return Boolean.valueOf(DeviceProperties.supportsDisablingOculusButtonDuringFastMovement());
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_LONG_PRESS.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_LONG_PRESS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_CALIBRATE_FORWARD_DIRECTION.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_CALIBRATE_FORWARD_DIRECTION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$9o81_kcjbm4PG5TMAvtqnVeGx5c
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupControllerSectionItems$88$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CONTROLLERS_CALIBRATE_THUMBSTICKS.getId(), new RawSettingsItem(SettingsItemMetaData.CONTROLLERS_CALIBRATE_THUMBSTICKS, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$6N71D7BXJ-jL1NQkIzhC_V_l1Bw
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupControllerSectionItems$89$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupControllerSectionItems$88$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_CONTROLLER_CALIBRATION_UP_ANGLE));
    }

    public /* synthetic */ Object lambda$setupControllerSectionItems$89$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_CONTROLLER_CALIBRATION));
    }

    private void setupBluetoothSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.BLUETOOTH_PAIRING.getId(), new RawSettingsItem(SettingsItemMetaData.BLUETOOTH_PAIRING, this.mContext));
    }

    private void setupTrackedKeyboardSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.PHYSICAL_KEYBOARD_SETTINGS.getId(), new RawSettingsItem(SettingsItemMetaData.PHYSICAL_KEYBOARD_SETTINGS, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$sfHyzymnAnVlTHaFbdTLaC60owk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupTrackedKeyboardSectionItems$90$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_ENABLED_IN_HOME.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_ENABLED_IN_HOME, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_MODEL_SELECT.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_MODEL_SELECT, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_MODEL_SELECTED.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_LOCAL_MODEL_SELECTED, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$K8lCT5b8X7URsLIny3Gwu0dfJnU
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupTrackedKeyboardSectionItems$91$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_REMOTE_MODEL_SELECT.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_REMOTE_MODEL_SELECT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$r4cvb8s8vJ_R_g1-KrWiYihISYc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupTrackedKeyboardSectionItems$92$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_REMOTE_MODEL_SELECTED.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_REMOTE_MODEL_SELECTED, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$7HEoXOEMS1MMdVkQPVZOBLdTK5c
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupTrackedKeyboardSectionItems$93$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_MANAGE_SAVED.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_MANAGE_SAVED, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TRACKED_KEYBOARD_SUPPORTED_KEYBOARDS.getId(), new RawSettingsItem(SettingsItemMetaData.TRACKED_KEYBOARD_SUPPORTED_KEYBOARDS, this.mContext));
    }

    public /* synthetic */ Object lambda$setupTrackedKeyboardSectionItems$90$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.OCULUS_VRSHELL_PHYSICAL_KEYBOARD_LAYOUT_SETTINGS));
    }

    public /* synthetic */ Object lambda$setupTrackedKeyboardSectionItems$91$SettingsService() {
        return Boolean.valueOf(getValidKeyboardUserSetting(true) != null);
    }

    public /* synthetic */ Object lambda$setupTrackedKeyboardSectionItems$92$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.REMOTE_TRACKED_KEYBOARD_SETTING));
    }

    public /* synthetic */ Object lambda$setupTrackedKeyboardSectionItems$93$SettingsService() {
        boolean z = false;
        if (getValidKeyboardUserSetting(false) != null && DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.REMOTE_TRACKED_KEYBOARD_SETTING)) {
            z = true;
        }
        return Boolean.valueOf(z);
    }

    @Nullable
    private String getValidKeyboardUserSetting(boolean z) {
        Pair string = this.mPreferencesManager.getString(z ? SYSTEM_PREFERENCE_LOCAL_PHYSICAL_TRACKED_KEYBOARD : SYSTEM_PREFERENCE_REMOTE_PHYSICAL_TRACKED_KEYBOARD);
        if (((Boolean) string.first).booleanValue() && TrackedKeyboardUtil.containsKeyboard((String) string.second)) {
            return (String) string.second;
        }
        return null;
    }

    private void setupDeviceAccountsSectionItems() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), "/accounts", this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCOUNT_APP_SHARING.getId(), new RawSettingsItem(SettingsItemMetaData.ACCOUNT_APP_SHARING, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$nM537ctqT6imJ_hOQydZY-_kEtA
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDeviceAccountsSectionItems$94$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_USER_ACCOUNT.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_USER_ACCOUNT, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICE_ACCOUNTS_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICE_ACCOUNTS_SECTION, this.mContext));
        }
    }

    public /* synthetic */ Object lambda$setupDeviceAccountsSectionItems$94$SettingsService() {
        return Boolean.valueOf(this.mIsPrimaryUser);
    }

    private void setupSystemGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_GRID_ITEM, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_DISPLAY_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_DISPLAY_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_SOUND_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_SOUND_SECTION, this.mContext));
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_VOICE_COMMANDS_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VOICE_COMMANDS_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VOICE_COMMANDS_SECTION, this.mContext));
        }
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_CAPTURE_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_CAPTURE_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_LANGUAGE_AND_REGION_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_LANGUAGE_AND_REGION_SECTION, this.mContext));
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_SECTION, this.mContext));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_BACKUP_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_BACKUP_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_BACKUP_SECTION, this.mContext));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_DEVELOPER_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_DEVELOPER_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_DEVELOPER_SECTION, this.mContext));
        }
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_POWER_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_POWER_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_ABOUT_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_ABOUT_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_TIPS_AND_SUPPORT_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_TIPS_AND_SUPPORT_SECTION, this.mContext));
    }

    private void setupGuardianGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GUARDIAN_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.GUARDIAN_GRID_ITEM, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GUARDIAN_ROOMSCALE_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.GUARDIAN_ROOMSCALE_SECTION, this.mContext));
    }

    private void setupPersonalizationGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.PERSONALIZATION_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.PERSONALIZATION_GRID_ITEM, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.PERSONALIZATION_VIRTUAL_ENVIRONMENT_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.PERSONALIZATION_VIRTUAL_ENVIRONMENT_SECTION, this.mContext));
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_THEME_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PERSONALIZATION_DISPLAY_THEME_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.PERSONALIZATION_DISPLAY_THEME_SECTION, this.mContext));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_TEXT_PERSONALIZATION_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PERSONALIZATION_TEXT_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.PERSONALIZATION_TEXT_SECTION, this.mContext));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_LIBRARY_PERSONALIZATION_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.PERSONALIZATION_LIBRARY_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.PERSONALIZATION_LIBRARY_SECTION, this.mContext));
        }
    }

    private void setupStorageGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.STORAGE_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.STORAGE_GRID_ITEM, this.mContext));
    }

    private void setupAppsGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.APPS_PERMISSIONS_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.APPS_PERMISSIONS_GRID_ITEM, this.mContext));
    }

    private void setupNotificationsGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.NOTIFICATIONS_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.NOTIFICATIONS_GRID_ITEM, this.mContext));
    }

    private void setupHandAndControlGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HAND_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.HAND_GRID_ITEM, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HAND_GRID_HAND_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.HAND_GRID_HAND_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HAND_GRID_CONTROL_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.HAND_GRID_CONTROL_SECTION, this.mContext));
    }

    private void setupAccessibleGridSections() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_ACCESSIBILITY_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_GRID_ITEM, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_VISION_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_VISION_SECTION, this.mContext));
            if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_HEARING_URI, this.mIsPrimaryUser)) {
                this.mRawSettingsItemMap.put(SettingsItemMetaData.ACCESSIBILITY_HEARING_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.ACCESSIBILITY_HEARING_SECTION, this.mContext));
            }
        }
    }

    private void setupSecurityGridSections() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SECURITY_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.SECURITY_GRID_ITEM, this.mContext));
        }
    }

    private void setupExperimentalGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_GRID_ITEM, this.mContext));
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_PTC_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.EXPERIMENTAL_PTC_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.EXPERIMENTAL_PTC_SECTION, this.mContext));
        }
    }

    private void setupYourActivityGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.YOUR_ACTIVITY_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.YOUR_ACTIVITY_GRID_ITEM, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$hlshXqLtRd9chpwdECqQZ4OAnKE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupYourActivityGridSections$95$SettingsService();
            }
        }));
    }

    public /* synthetic */ Boolean lambda$setupYourActivityGridSections$95$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.BREAK_TIMER_FEATURE_ENABLED));
    }

    private void setupGridItems() {
        setupSystemGridSections();
        setupGuardianGridSections();
        setupPersonalizationGridSections();
        setupStorageGridSections();
        setupAppsGridSections();
        setupNotificationsGridSections();
        setupYourActivityGridSections();
        setupHandAndControlGridSections();
        setupAccessibleGridSections();
        setupSecurityGridSections();
        setupExperimentalGridSections();
        setupVirtualSpaceGridSections();
        setupBodyTrackingGridSections();
        setupDeviceGridSections();
    }

    private void setupDeviceGridSections() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICES_BLUETOOTH_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICES_BLUETOOTH_SECTION, this.mContext));
        if (DeviceProperties.supportsKeyboardTracking()) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICES_KEYBOARD_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICES_KEYBOARD_SECTION, this.mContext));
        }
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEVICES_MOUSE_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.DEVICES_MOUSE_SECTION, this.mContext));
    }

    private void setupBodyTrackingGridSections() {
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.BODY_TRACKING_FACE_TRACKING_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.BODY_TRACKING_FACE_TRACKING_SECTION, this.mContext));
        }
        if (SettingsSectionUtil.isSectionAccessible(getApplicationContext(), TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, this.mIsPrimaryUser)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.BODY_TRACKING_EYE_TRACKING_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.BODY_TRACKING_EYE_TRACKING_SECTION, this.mContext));
        }
    }

    private void setupVirtualSpaceGridSections() {
        if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.OCULUS_VIRTUAL_WORKSPACE_SETTINGS_ENABLED)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VIRTUAL_WORKSPACE_GRID_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.VIRTUAL_WORKSPACE_GRID_ITEM, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VIRTUAL_WORKSPACE_VIRTUAL_ENVIRONMENT_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.VIRTUAL_WORKSPACE_VIRTUAL_ENVIRONMENT_SECTION, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VIRTUAL_WORKSPACE_DESK_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.VIRTUAL_WORKSPACE_DESK_SECTION, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VIRTUAL_WORKSPACE_KEYBOARD_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.VIRTUAL_WORKSPACE_KEYBOARD_SECTION, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.VIRTUAL_WORKSPACE_HANDS_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.VIRTUAL_WORKSPACE_HANDS_SECTION, this.mContext));
        }
    }

    private void setupGuardianRoomscaleSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ROOMSCALE_GLANCEABLE_BOUNDARY.getId(), new RawSettingsItem(SettingsItemMetaData.ROOMSCALE_GLANCEABLE_BOUNDARY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ROOMSCALE_GUARDIAN_SENSITIVITY.getId(), new RawSettingsItem(SettingsItemMetaData.ROOMSCALE_GUARDIAN_SENSITIVITY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ROOMSCALE_HEADSET_DISTANCE.getId(), new RawSettingsItem(SettingsItemMetaData.ROOMSCALE_HEADSET_DISTANCE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ROOMSCALE_CONTROLLER_DISTANCE.getId(), new RawSettingsItem(SettingsItemMetaData.ROOMSCALE_CONTROLLER_DISTANCE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ROOMSCALE_HEADSET_SPEED.getId(), new RawSettingsItem(SettingsItemMetaData.ROOMSCALE_HEADSET_SPEED, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ROOMSCALE_CONTROLLER_SPEED.getId(), new RawSettingsItem(SettingsItemMetaData.ROOMSCALE_CONTROLLER_SPEED, this.mContext));
        if (DeviceProperties.supportsIntrusionDetection()) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.GUARDIAN_INTRUSION_DETECTION.getId(), new RawSettingsItem(SettingsItemMetaData.GUARDIAN_INTRUSION_DETECTION, this.mContext));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.AREA_SENSITIVITY.getId(), new RawSettingsItem(SettingsItemMetaData.AREA_SENSITIVITY, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$iKMZ-KmGoVuBLz7efWnBkT4AJzE
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupGuardianRoomscaleSectionItems$96$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.BOUNDARY_SENSITIVITY.getId(), new RawSettingsItem(SettingsItemMetaData.BOUNDARY_SENSITIVITY, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$x6yUkq6hn5UBcGY6GrnlpiVDbpY
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupGuardianRoomscaleSectionItems$97$SettingsService();
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.INTRUSION_DISTANCE.getId(), new RawSettingsItem(SettingsItemMetaData.INTRUSION_DISTANCE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$lpLNrb0CHbMpugMunG0GTn9acU8
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupGuardianRoomscaleSectionItems$98$SettingsService();
                }
            }));
        }
    }

    public /* synthetic */ Object lambda$setupGuardianRoomscaleSectionItems$96$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(INTRUSION_DETECTION_ENABLED_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ Object lambda$setupGuardianRoomscaleSectionItems$97$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(INTRUSION_DETECTION_ENABLED_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ Object lambda$setupGuardianRoomscaleSectionItems$98$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(INTRUSION_DETECTION_ENABLED_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    private void setupGuardianGeneralSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GENERAL_ADJUST_GUARDIAN.getId(), new RawSettingsItem(SettingsItemMetaData.GENERAL_ADJUST_GUARDIAN, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GENERAL_FLOOR_LEVEL.getId(), new RawSettingsItem(SettingsItemMetaData.GENERAL_FLOOR_LEVEL, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GENERAL_GUARDIAN_HISTORY.getId(), new RawSettingsItem(SettingsItemMetaData.GENERAL_GUARDIAN_HISTORY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GENERAL_GUARDIAN_BOUNDARY_COLOR.getId(), new RawSettingsItem(SettingsItemMetaData.GENERAL_GUARDIAN_BOUNDARY_COLOR, this.mContext));
    }

    private void setupGuardianMixedRealitySectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MIXED_REALITY_ROOM_CAPTURE.getId(), new RawSettingsItem(SettingsItemMetaData.MIXED_REALITY_ROOM_CAPTURE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$A4J5kZNGbkiyx88bEPMnVoJGYAA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupGuardianMixedRealitySectionItems$99$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MIXED_REALITY_SURFACE_CLEAR.getId(), new RawSettingsItem(SettingsItemMetaData.MIXED_REALITY_SURFACE_CLEAR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$wuP02fsPSuw-bTPpO6qhCz0fzXc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupGuardianMixedRealitySectionItems$100$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MIXED_REALITY_GUARDIAN_COUCH_CREATION.getId(), new RawSettingsItem(SettingsItemMetaData.MIXED_REALITY_GUARDIAN_COUCH_CREATION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$45N1j42gxGNApIiAQk_93fwj5Lk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupGuardianMixedRealitySectionItems$101$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.MIXED_REALITY_GUARDIAN_DESK_CREATION.getId(), new RawSettingsItem(SettingsItemMetaData.MIXED_REALITY_GUARDIAN_DESK_CREATION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$AKXhrzciNxKBtUl3VDMDmgGKmYk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupGuardianMixedRealitySectionItems$102$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GUARDIAN_MIXED_REALITY_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.GUARDIAN_MIXED_REALITY_SECTION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.GUARDIAN_GENERAL_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.GUARDIAN_GENERAL_SECTION, this.mContext));
    }

    public /* synthetic */ Object lambda$setupGuardianMixedRealitySectionItems$99$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ROOM_CAPTURE));
    }

    public /* synthetic */ Object lambda$setupGuardianMixedRealitySectionItems$100$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.COUCH_CREATION));
    }

    public /* synthetic */ Object lambda$setupGuardianMixedRealitySectionItems$101$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.COUCH_CREATION));
    }

    public /* synthetic */ Object lambda$setupGuardianMixedRealitySectionItems$102$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.DESK_CREATION));
    }

    private void setupTipsSupportSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_BUG_REPORT.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_BUG_REPORT, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_BUG_REPORT_VIDEO_BUFFER.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_BUG_REPORT_VIDEO_BUFFER, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_SUPPORT.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_SUPPORT, this.mContext));
    }

    private void setupSystemPowerSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.POWER_AUTO_WAKE.getId(), new RawSettingsItem(SettingsItemMetaData.POWER_AUTO_WAKE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.POWER_AUTO_SLEEP.getId(), new RawSettingsItem(SettingsItemMetaData.POWER_AUTO_SLEEP, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.POWER_IDLE_SHUTDOWN.getId(), new RawSettingsItem(SettingsItemMetaData.POWER_IDLE_SHUTDOWN, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$12X1EG7jjdrDOvSaQPUfcPTR7Ng
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupSystemPowerSectionItems$103$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupSystemPowerSectionItems$103$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.IDLE_SHUTDOWN));
    }

    private void setupSoftwareUpdateSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_SOFTWARE_UPDATE.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_SOFTWARE_UPDATE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_SYSUX_VERSION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_SYSUX_VERSION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_RUNTIME_VERSION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_RUNTIME_VERSION, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_OS_VERSION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_OS_VERSION, this.mContext));
    }

    private void setupSystemDeveloperSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEV_GUARDIAN_TOGGLE.getId(), new RawSettingsItem(SettingsItemMetaData.DEV_GUARDIAN_TOGGLE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEV_USB_DIALOG.getId(), new RawSettingsItem(SettingsItemMetaData.DEV_USB_DIALOG, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$YgYIonERmDthHL-8OTxBMGaAO88
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupSystemDeveloperSectionItems$104$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEV_HAND_TRACKING_FREQUENCY.getId(), new RawSettingsItem(SettingsItemMetaData.DEV_HAND_TRACKING_FREQUENCY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.DEV_HAND_TRACKING_VERSION.getId(), new RawSettingsItem(SettingsItemMetaData.DEV_HAND_TRACKING_VERSION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$yiwEEhcj5sxc0oClqLU5nVzxHa8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupSystemDeveloperSectionItems$105$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupSystemDeveloperSectionItems$104$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.CONFIGURABLE_MTP_DIALOG));
    }

    public /* synthetic */ Object lambda$setupSystemDeveloperSectionItems$105$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.HAND_TRACKING_VERSION_OVERRIDE));
    }

    private void setupBackupSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.CLOUD_BACKUP.getId(), new RawSettingsItem(SettingsItemMetaData.CLOUD_BACKUP, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$E3vIJqBrChGsNq7Y4_D-khigGTQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupBackupSectionItems$106$SettingsService();
            }
        }));
    }

    public /* synthetic */ Boolean lambda$setupBackupSectionItems$106$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.CLOUD_BACKUP_SETTINGS));
    }

    private void setupQuestLinkSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.QUEST_LINK.getId(), new RawSettingsItem(SettingsItemMetaData.QUEST_LINK, this.mContext));
    }

    private void setupHeadsetTrackingSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HEADSET_TRACKING_FREQUENCY.getId(), new RawSettingsItem(SettingsItemMetaData.HEADSET_TRACKING_FREQUENCY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.HEADSET_TRACKING.getId(), new RawSettingsItem(SettingsItemMetaData.HEADSET_TRACKING, this.mContext));
    }

    private void setupKeyboardSectionItems() {
        if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING_NEW_SETTING)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_NEW.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_NEW, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$hUoMACutqf41iSk2qpdioovJmMU
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupKeyboardSectionItems$107$SettingsService();
                }
            }));
        } else {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_OLD.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_LEARNING_OLD, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$8HOMvd8R3HdecNgmoIzsnTEj3QY
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupKeyboardSectionItems$108$SettingsService();
                }
            }));
        }
        if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING_NEW_SETTING)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_NEW.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_NEW, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$mTF8trqNdhJ7DqEYwvNYEvFlD90
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupKeyboardSectionItems$109$SettingsService();
                }
            }));
        } else {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_OLD.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_DICTATION_LEARNING_OLD, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$8Gc4-rSWvbTncfFEXjrSnUy0JFg
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupKeyboardSectionItems$110$SettingsService();
                }
            }));
        }
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_KEYBOARD_AUTOCORRECT.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_KEYBOARD_AUTOCORRECT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$rDtP0twfi9I_w_KytutuZB3KG0A
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupKeyboardSectionItems$111$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupKeyboardSectionItems$107$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING));
    }

    public /* synthetic */ Object lambda$setupKeyboardSectionItems$108$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING));
    }

    public /* synthetic */ Object lambda$setupKeyboardSectionItems$109$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING));
    }

    public /* synthetic */ Object lambda$setupKeyboardSectionItems$110$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING));
    }

    public /* synthetic */ Object lambda$setupKeyboardSectionItems$111$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.KEYBOARD_AUTOCORRECT));
    }

    private void setupVoiceCommandsSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_IN_APP.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_IN_APP, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$KpID9F0-7pEdbxtFTMA_JALvIXU
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$112$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_VOICE_SELECTION.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_VOICE_SELECTION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$H2eQ6YpnEVCohkg_jxHJXHG8nv8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$113$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_AUDIO_RESPONSES_FROM_ASSISTANT.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_AUDIO_RESPONSES_FROM_ASSISTANT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$IrH4cgZ3L9t8lILcMiYKKSrABuA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$114$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_ASSISTANT_OUTPUT_CAPTIONS.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_ASSISTANT_OUTPUT_CAPTIONS, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$T5JrXqNZRwA4RM4UG4PIIYY-7EM
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$115$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_USER_TRANSCRIPTION.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_USER_TRANSCRIPTION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$n2z-WLUZ9GVabDbqtxiiTm2PlX8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$116$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_CONTROLLER_SHORTCUT.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_CONTROLLER_SHORTCUT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$2ZmfZKPGe7gz42kZ_f6Y7Ydg6_8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$117$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_ACTIVITIES.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_ACTIVITIES, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$if1is5haApuA3Sn4pjgSSA72D7g
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$118$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_VOICE_INTERACTION_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_VOICE_INTERACTION_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$ypaXxADjw7J4LH31tULDu5Hr9o8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$119$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.VOICE_COMMAND_VOICE_COMMAND_STORAGE.getId(), new RawSettingsItem(SettingsItemMetaData.VOICE_COMMAND_VOICE_COMMAND_STORAGE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$rCkjxzJHyCyHp7r7plAOt0Eki_k
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVoiceCommandsSectionItems$120$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$112$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_IN_APP_VOICE_COMMANDS));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$113$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_TTS_SELECTION));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$114$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_RESPONSE_SETTING));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$115$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_RESPONSE_SETTING));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$116$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_RESPONSE_SETTING));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$117$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_DOUBLE_TAP_SETTING));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$118$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VIEW_COMMANDS_ON_OCULUS));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$119$SettingsService() {
        return Boolean.valueOf(!DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    public /* synthetic */ Object lambda$setupVoiceCommandsSectionItems$120$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.ASSISTANT_VOICE_TRANSCRIPTS_STORAGE));
    }

    private void setupCaptureSettingsSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_EYE_SELECTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_EYE_SELECTION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$5r85gIw-Dz4BHcBejgI3hLYwLas
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptureSettingsSectionItems$121$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_IMAGE_STABILIZATION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_IMAGE_STABILIZATION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$mJBOs4Gk9rp7grfLvUEQa_M19S4
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptureSettingsSectionItems$122$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_RESOLUTION.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_RESOLUTION, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$pZ1I9S5nJ6zCc_urP0peNh3kPVk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptureSettingsSectionItems$123$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_FRAME_RATE.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_FRAME_RATE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$vSZ4TVHLpOOATHfG36ZMruEog0k
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptureSettingsSectionItems$124$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_BITRATE.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_BITRATE, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$2WpXnZZpMErUS8drSeYQiNnjPOQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptureSettingsSectionItems$125$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_RESET_EXPERIMENTAL_SETTINGS.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_RESET_EXPERIMENTAL_SETTINGS, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$VmOEkajrZJUPr2uM4bnKbCJmbXA
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupCaptureSettingsSectionItems$126$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupCaptureSettingsSectionItems$121$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.AUI_CAPTURE_SETTING));
    }

    public /* synthetic */ Object lambda$setupCaptureSettingsSectionItems$122$SettingsService() {
        return Boolean.valueOf(getCaptureSettingsVisibility());
    }

    public /* synthetic */ Object lambda$setupCaptureSettingsSectionItems$123$SettingsService() {
        return Boolean.valueOf(getCaptureSettingsVisibility());
    }

    public /* synthetic */ Object lambda$setupCaptureSettingsSectionItems$124$SettingsService() {
        return Boolean.valueOf(getCaptureSettingsVisibility());
    }

    public /* synthetic */ Object lambda$setupCaptureSettingsSectionItems$125$SettingsService() {
        return Boolean.valueOf(getCaptureSettingsVisibility());
    }

    public /* synthetic */ Object lambda$setupCaptureSettingsSectionItems$126$SettingsService() {
        return Boolean.valueOf(getCaptureSettingsVisibility());
    }

    private boolean getCaptureSettingsVisibility() {
        Pair pair = this.mPreferencesManager.getBoolean(EXPERIMENTAL_CAPTURE_ADVANCED_SETTING_KEY);
        return DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.AUI_CAPTURE_SETTING) && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    private void setupTextPersonalizationSection() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TEXT_FONT_SIZE.getId(), new RawSettingsItem(SettingsItemMetaData.TEXT_FONT_SIZE, this.mContext));
    }

    private void setupYourActivitySection() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.TEXT_FONT_SIZE.getId(), new RawSettingsItem(SettingsItemMetaData.TEXT_FONT_SIZE, this.mContext));
    }

    private void setupVirtualEnvironmentSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ENVIRONMENT_TYPE_SELECTOR.getId(), new RawSettingsItem(SettingsItemMetaData.ENVIRONMENT_TYPE_SELECTOR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$LUaHjOAJyqjqjpzXXG-v2oZkBks
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVirtualEnvironmentSectionItems$127$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ENVIRONMENT_LOCATION_SELECTOR.getId(), new RawSettingsItem(SettingsItemMetaData.ENVIRONMENT_LOCATION_SELECTOR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Ncd9hl3z1pyE5A0xeaybBiJdUsI
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVirtualEnvironmentSectionItems$128$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ENVIRONMENT_FURNITURE_SELECTOR.getId(), new RawSettingsItem(SettingsItemMetaData.ENVIRONMENT_FURNITURE_SELECTOR, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$JH-GDGwa0gvJxWfcfprCYzNOCFw
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupVirtualEnvironmentSectionItems$129$SettingsService();
            }
        }));
    }

    public /* synthetic */ Object lambda$setupVirtualEnvironmentSectionItems$127$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_ENVIRONMENT_TYPE_SELECTOR));
    }

    public /* synthetic */ Object lambda$setupVirtualEnvironmentSectionItems$128$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING));
    }

    public /* synthetic */ Object lambda$setupVirtualEnvironmentSectionItems$129$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING));
    }

    private void setupSoundSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SOUND_DO_NOT_DISTURB.getId(), new RawSettingsItem(SettingsItemMetaData.SOUND_DO_NOT_DISTURB, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$jNQtNPgClhXD0a0VA5Bv70gl8YE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupSoundSectionItems$130$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$dPGcz9N9Alc_cHIorDE3eaxce08
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupSoundSectionItems$131$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SOUND_NOTIFICATION_SOUND.getId(), new RawSettingsItem(SettingsItemMetaData.SOUND_NOTIFICATION_SOUND, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$rHNavfOl1c5-jFY-bN1lPJBuW2Q
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupSoundSectionItems$132$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$WuKRwljC1WeUoL3z_5aEI_IgZys
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupSoundSectionItems$133$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SOUND_MUTE_MICROPHONE.getId(), new RawSettingsItem(SettingsItemMetaData.SOUND_MUTE_MICROPHONE, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$CXpAo01Umx-v9e2XOaHRlLg-_kk
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupSoundSectionItems$134$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$SW6tUTldWCuVFkDOW6240D15IoI
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupSoundSectionItems$135$SettingsService((Boolean) obj);
            }
        }));
    }

    public /* synthetic */ Boolean lambda$setupSoundSectionItems$130$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean("do_not_disturb", false));
    }

    public /* synthetic */ void lambda$setupSoundSectionItems$131$SettingsService(Boolean bool) {
        this.mSettingsManager.setBoolean("do_not_disturb", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupSoundSectionItems$132$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean("new_notifications_sound", false));
    }

    public /* synthetic */ void lambda$setupSoundSectionItems$133$SettingsService(Boolean bool) {
        this.mSettingsManager.setBoolean("new_notifications_sound", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupSoundSectionItems$134$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean("mic_muted", false));
    }

    public /* synthetic */ void lambda$setupSoundSectionItems$135$SettingsService(Boolean bool) {
        this.mSettingsManager.setBoolean("mic_muted", bool.booleanValue());
    }

    private void setupDoNotDisturbSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.NO_NOT_DISTURB_DO_NOT_DISTURB.getId(), new RawSettingsItem(SettingsItemMetaData.NO_NOT_DISTURB_DO_NOT_DISTURB, this.mContext));
        if (DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.NOTIFICATION_VR_IMMERSIVE_DO_NOT_DISTURB)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.IMMERSIVE_DO_NOT_DISTURB.getId(), new RawSettingsItem(SettingsItemMetaData.IMMERSIVE_DO_NOT_DISTURB, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$uW_4gryGUMZlcljpjO2w25hjX80
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDoNotDisturbSectionItems$136$SettingsService();
                }
            }));
        } else {
            this.mPreferencesManager.set("immersive_do_not_disturb", false);
        }
    }

    public /* synthetic */ Object lambda$setupDoNotDisturbSectionItems$136$SettingsService() {
        return Boolean.valueOf(!this.mSettingsManager.getBoolean("do_not_disturb", false));
    }

    private void setupLanguageSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.LANGUAGE_REGION_LANGUAGE.getId(), new RawSettingsItem(SettingsItemMetaData.LANGUAGE_REGION_LANGUAGE, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$ZHmzmH9Q89sEHiyf0j-iKN7IFd8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupLanguageSectionItems$137$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.LANGUAGE_REGION_AUTO_TIME.getId(), new RawSettingsItem(SettingsItemMetaData.LANGUAGE_REGION_AUTO_TIME, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$dJk-9-crGb2rDQ3KmQu91Kk1TbQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupLanguageSectionItems$138$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$nGjPwAF_fMJq_Vwmiz5oTjZgN8c
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupLanguageSectionItems$139$SettingsService();
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.LANGUAGE_REGION_TEMPERATURE_UNIT.getId(), new RawSettingsItem(SettingsItemMetaData.LANGUAGE_REGION_TEMPERATURE_UNIT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$I-GqIcriYjoLalbkWmtGRjGx81Q
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupLanguageSectionItems$140$SettingsService();
            }
        }));
    }

    public /* synthetic */ String lambda$setupLanguageSectionItems$137$SettingsService() {
        if (DeviceLocaleUtil.getDeviceLocale(this) == null) {
            return null;
        }
        return DeviceLocaleUtil.getDeviceLocale(this).getLocaleName();
    }

    public /* synthetic */ Boolean lambda$setupLanguageSectionItems$138$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.TIME_EDIT));
    }

    public /* synthetic */ Boolean lambda$setupLanguageSectionItems$139$SettingsService() {
        return isAutoSystemTimeEnabled(this.mContext);
    }

    public /* synthetic */ Boolean lambda$setupLanguageSectionItems$140$SettingsService() {
        return Boolean.valueOf(DeviceConfigHelper.getBoolean(this, SystemUXDeviceConfig.SETTINGS_TEMPERATURE_UNIT));
    }

    @SuppressLint({"NewApi"})
    private void setupDisplaySettingsItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_NIGHT_SHIFT.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_NIGHT_SHIFT, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$SCiu_JzN7YScmr4bgz3TquoqFLY
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDisplaySettingsItems$141$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$nmRwfOK8A7na9tA-9TQq9RKbirU
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupDisplaySettingsItems$142$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_DISPLAY_WARMTH.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_DISPLAY_WARMTH, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$Qipk63weoSITbg4tB8biU8HlL8w
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDisplaySettingsItems$143$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$iDEtUuDuVEsL50cLi8reKn374e8
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDisplaySettingsItems$144$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$WEa8Nkv_co_gkvGdt-z0zvH9cys
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupDisplaySettingsItems$145$SettingsService((Integer) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_AUTO_SYNC_MEDIA_TO_TW.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_AUTO_SYNC_MEDIA_TO_TW, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$xHFsgfd619CUivRoYbOhdqk-Jdw
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDisplaySettingsItems$146$SettingsService();
            }
        }).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$EGcrwLutSzAByP3cFpf7FRF719I
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDisplaySettingsItems$147$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$EVu6uM9-Jd1em3Ez-egzQBzmzwg
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupDisplaySettingsItems$148$SettingsService((Boolean) obj);
            }
        }));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$hZ4kSlfiRnd2R1xvwMZqi3TsxhE
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.lambda$setupDisplaySettingsItems$149$SettingsService();
            }
        }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$tqXM-QZfp0KE4ILCSgBORnmreeM
            @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
            public final void set(Object obj) {
                this.f$0.lambda$setupDisplaySettingsItems$150$SettingsService((Boolean) obj);
            }
        }));
        if (PackageUtil.supportsEyeOrFaceTracking(this.mContext)) {
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_ENABLE_FIT_ADJUSTMENT.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_ENABLE_FIT_ADJUSTMENT, this.mContext).withValueFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$9LhjtGacXWJSVkeQ7l_RddcawfI
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDisplaySettingsItems$151$SettingsService();
                }
            }).withValueSetHandler(new RawSettingsItem.ValueSetHandler() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$_dD4g7766K7_ldyfTd95CSuGXCU
                @Override // com.oculus.panelapp.settings.service.RawSettingsItem.ValueSetHandler
                public final void set(Object obj) {
                    this.f$0.lambda$setupDisplaySettingsItems$152$SettingsService((Boolean) obj);
                }
            }));
            this.mRawSettingsItemMap.put(SettingsItemMetaData.SYSTEM_START_FIT_ADJUSTMENT.getId(), new RawSettingsItem(SettingsItemMetaData.SYSTEM_START_FIT_ADJUSTMENT, this.mContext).withVisibilityFetcher(new Supplier() { // from class: com.oculus.panelapp.settings.service.-$$Lambda$SettingsService$m4UUwNBhPDCoayPTglnc_1ZNus4
                @Override // java.util.function.Supplier
                public final Object get() {
                    return this.f$0.lambda$setupDisplaySettingsItems$153$SettingsService();
                }
            }));
        }
    }

    public /* synthetic */ Boolean lambda$setupDisplaySettingsItems$141$SettingsService() {
        return Boolean.valueOf(this.mNightShiftController.isActivated());
    }

    public /* synthetic */ void lambda$setupDisplaySettingsItems$142$SettingsService(Boolean bool) {
        this.mNightShiftController.setActivated(bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDisplaySettingsItems$143$SettingsService() {
        return Boolean.valueOf(this.mNightShiftController.isActivated());
    }

    public /* synthetic */ Integer lambda$setupDisplaySettingsItems$144$SettingsService() {
        return Integer.valueOf(-this.mNightShiftController.getColorTemperature());
    }

    public /* synthetic */ void lambda$setupDisplaySettingsItems$145$SettingsService(Integer num) {
        this.mNightShiftController.setColorTemperature(-num.intValue());
    }

    public /* synthetic */ Boolean lambda$setupDisplaySettingsItems$146$SettingsService() {
        return Boolean.valueOf(!"none".equals(DeviceConfigHelper.getString(this, SystemUXDeviceConfig.VR_AUTO_SYNC_NUX_OPTION)));
    }

    public /* synthetic */ Boolean lambda$setupDisplaySettingsItems$147$SettingsService() {
        Pair pair = this.mPreferencesManager.getBoolean(MEDIA_SYNC_ENABLED_PREFERENCE_KEY);
        return Boolean.valueOf(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
    }

    public /* synthetic */ void lambda$setupDisplaySettingsItems$148$SettingsService(Boolean bool) {
        this.mPreferencesManager.setBooleanCurrent(MEDIA_SYNC_ENABLED_PREFERENCE_KEY, bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDisplaySettingsItems$149$SettingsService() {
        return Boolean.valueOf(this.mSettingsManager.getBoolean("capture_indicator_enabled", false));
    }

    public /* synthetic */ void lambda$setupDisplaySettingsItems$150$SettingsService(Boolean bool) {
        this.mSettingsManager.setBoolean("capture_indicator_enabled", bool.booleanValue());
    }

    public /* synthetic */ Boolean lambda$setupDisplaySettingsItems$151$SettingsService() {
        return Boolean.valueOf(getPrefStoreValue("calibration_nux_fit_adjustment_consented"));
    }

    public /* synthetic */ void lambda$setupDisplaySettingsItems$152$SettingsService(Boolean bool) {
        setPrefStoreValue("calibration_nux_fit_adjustment_consented", bool.booleanValue());
        if (bool.booleanValue()) {
            return;
        }
        this.mPreferencesManager.set(FIT_ADJUSTMENT_MARGINAL_USER_STATUS_KEY, "");
    }

    public /* synthetic */ Object lambda$setupDisplaySettingsItems$153$SettingsService() {
        return Boolean.valueOf(getPrefStoreValue("calibration_nux_fit_adjustment_consented"));
    }

    private void setupSystemAboutSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ABOUT_MAC_ADDRESS.getId(), new RawSettingsItem(SettingsItemMetaData.ABOUT_MAC_ADDRESS, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ABOUT_TERMS_OF_SERVICE.getId(), new RawSettingsItem(SettingsItemMetaData.ABOUT_TERMS_OF_SERVICE, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ABOUT_PRIVACY_POLICY.getId(), new RawSettingsItem(SettingsItemMetaData.ABOUT_PRIVACY_POLICY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ABOUT_HEALTH_AND_SAFETY.getId(), new RawSettingsItem(SettingsItemMetaData.ABOUT_HEALTH_AND_SAFETY, this.mContext));
        this.mRawSettingsItemMap.put(SettingsItemMetaData.ABOUT_PAIRING_CODE.getId(), new RawSettingsItem(SettingsItemMetaData.ABOUT_PAIRING_CODE, this.mContext));
    }

    private void setupInstalledAppsSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.INSTALLED_APPS_SECTION.getId(), new RawSettingsItem(SettingsItemMetaData.INSTALLED_APPS_SECTION, this.mContext));
    }

    private void setupAppLocksSectionItems() {
        this.mRawSettingsItemMap.put(SettingsItemMetaData.APPS_LOCK_TOOLBAR_ITEM.getId(), new RawSettingsItem(SettingsItemMetaData.APPS_LOCK_TOOLBAR_ITEM, this.mContext));
    }

    private void initPrimaryUser() {
        UserManager userManager = (UserManager) getSystemService("user");
        if (userManager != null) {
            this.mIsPrimaryUser = userManager.isSystemUser();
            Log.d(TAG, "mIsPrimaryUser = " + this.mIsPrimaryUser);
        }
    }

    private Boolean isAutoSystemTimeEnabled(Context context) {
        return Boolean.valueOf(Settings.Global.getInt(context.getContentResolver(), "auto_time", 0) != 0);
    }

    @VisibleForTesting
    boolean getPrefStoreValue(String str) {
        Pair pair = this.mPreferencesManager.getBoolean(str);
        if (pair == null || !((Boolean) pair.first).booleanValue()) {
            return false;
        }
        return ((Boolean) pair.second).booleanValue();
    }

    @VisibleForTesting
    void setPrefStoreValue(String str, boolean z) {
        this.mPreferencesManager.set(str, z);
    }
}
