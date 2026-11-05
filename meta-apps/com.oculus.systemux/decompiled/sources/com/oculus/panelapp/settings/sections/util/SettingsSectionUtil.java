package com.oculus.panelapp.settings.sections.util;

import android.content.Context;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.TabletNav;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.common.systemuxconfig.SystemUXConfigurationInitializer;
import com.oculus.common.utils.MultiUserManagerHelper;
import com.oculus.devicelocale.DeviceLocale;
import com.oculus.devicelocale.DeviceLocaleUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.PackageUtil;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Predicate;
import java.util.stream.Stream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSectionUtil {
    protected static final String ACCOUNTS_CENTER_IN_VR_PACKAGE = "com.meta.AccountsCenter.pwa";
    private static final String APPLICATION_PACKAGE_QUERY_PARAM = "package";
    private static final String NOTIFICATION_APP_ID_QUERY_PARAM = "app_id";
    private static final String PERMISSION_GROUP_QUERY_PARAM = "group";
    private static final String SETTING_ORIGIN_QUERY_PARAM = "origin";
    private static final String SETTING_QUERY_PARAM = "setting";
    private static final String TAG = LoggingUtil.tag(SettingsSectionUtil.class);

    private static boolean shouldShowSettingsPhoneNotificationsSection(boolean z) {
        return z;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:131:0x01f1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isSectionAccessible(android.content.Context r2, java.lang.String r3, boolean r4) {
        /*
            Method dump skipped, instructions count: 872
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.util.SettingsSectionUtil.isSectionAccessible(android.content.Context, java.lang.String, boolean):boolean");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:238:0x03a0  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.panelapp.settings.sections.SettingsSection getSectionFromDeepLink(android.content.Context r10, com.oculus.panelapp.settings.SettingsPanelApp r11, java.lang.String r12, java.lang.String r13, java.lang.Runnable r14, java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 2034
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.util.SettingsSectionUtil.getSectionFromDeepLink(android.content.Context, com.oculus.panelapp.settings.SettingsPanelApp, java.lang.String, java.lang.String, java.lang.Runnable, java.lang.String):com.oculus.panelapp.settings.sections.SettingsSection");
    }

    public static Map<String, TabletNav> getSettingsSectionToCategory(Context context) {
        return new HashMap<String, TabletNav>() { // from class: com.oculus.panelapp.settings.sections.util.SettingsSectionUtil.1
            {
                put(TabletDeepLinkingUriUtil.SETTINGS_DEVICE_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_SOUND_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_ASSISTANT_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_VOICE_COMMANDS_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_VOICE_ACTIVITY, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_VOICE_STORAGE, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_LANGUAGE_AND_REGION_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_HEADSET_TRACKING_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_BACKUP_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_AIRLINK_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_DEVELOPER_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_SOFTWARE_UPDATE_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_POWER_URI, TabletNav.SETTINGS_SYSTEM);
                put("/about", TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_TIPS_AND_SUPPORT_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_GENERAL_URI, TabletNav.SETTINGS_GUARDIAN);
                put(TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_MIXED_REALITY_URI, TabletNav.SETTINGS_GUARDIAN);
                put(TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_ROOMSCALE_URI, TabletNav.SETTINGS_GUARDIAN);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_ENVIRONMENT_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_DESK_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_KEYBOARD_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_HANDS_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_THEME_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_TEXT_PERSONALIZATION_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_LIBRARY_PERSONALIZATION_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_CUSTOMIZATION_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_STORAGE_URI, TabletNav.SETTINGS_STORAGE);
                put(TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI, TabletNav.SETTINGS_APPS);
                put(TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI, TabletNav.SETTINGS_APPS);
                put(TabletDeepLinkingUriUtil.SETTINGS_APP_LOCKS_URI, TabletNav.SETTINGS_APPS);
                put(TabletDeepLinkingUriUtil.SETTINGS_PHONE_NOTIFICATIONS_URI, TabletNav.SETTINGS_NOTIFICATIONS);
                put(TabletDeepLinkingUriUtil.SETTINGS_DO_NOT_DISTURB_URI, TabletNav.SETTINGS_NOTIFICATIONS);
                put("/notifications", TabletNav.SETTINGS_NOTIFICATIONS);
                put(TabletDeepLinkingUriUtil.SETTINGS_NOTIFICATIONS_MY_APPS_URI, TabletNav.SETTINGS_NOTIFICATIONS);
                put("/accounts", TabletNav.SETTINGS_ACCOUNTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, TabletNav.SETTINGS_ACCOUNTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_DEVICES_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_TRACKED_KEYBOARD_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_MOUSE_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_CONTROLLERS_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_HANDS_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_HANDS_TRACKING_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_ACCESSIBILITY_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_MOBILITY_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_VISION_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_COLOR_FILTER_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_TEXT_TO_SPEECH_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_HEARING_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_CAPTIONS_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI, TabletNav.SETTINGS_SECURITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_EXPERIMENTS_URI, TabletNav.SETTINGS_EXPERIMENTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_INTRUSION_DETECTION_URI, TabletNav.SETTINGS_EXPERIMENTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_PTC_URI, TabletNav.SETTINGS_EXPERIMENTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_ACCOUNTS_CENTER_URI, TabletNav.SETTINGS_ACCOUNTS_CENTER);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SOCIAL_URI, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_ACTIVITY, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_STORAGE, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SAFETY_AND_LEGAL, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_URI, TabletNav.SETTINGS_YOUR_ACTIVITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_MANAGE_URI, TabletNav.SETTINGS_YOUR_ACTIVITY);
            }
        };
    }

    public static boolean isSettingsGuardianVisible(SettingsPanelApp settingsPanelApp) {
        return settingsPanelApp.getSystemUXConfig().isGuardianUIEnabled;
    }

    @Nullable
    public static String grabSectionFromUri(String str) {
        return Uri.parse(str).getQueryParameter(TabletDeepLinkingUriUtil.ANDROID_SETTINGS_QUERY_SECTION_KEY);
    }

    @Nullable
    public static String grabSettingFromUri(String str) {
        return Uri.parse(str).getQueryParameter(SETTING_QUERY_PARAM);
    }

    @Nullable
    public static String grabOriginFromUri(String str) {
        return Uri.parse(str).getQueryParameter(SETTING_ORIGIN_QUERY_PARAM);
    }

    public static String getLocalizedWebTaskUriFromContextAndCmsId(Context context, String str) {
        DeviceLocale deviceLocale = DeviceLocaleUtil.getDeviceLocale(context);
        if (deviceLocale == null) {
            return StringFormatUtil.formatStrLocaleSafe("https://www.meta.com/help_app/%s", str);
        }
        return StringFormatUtil.formatStrLocaleSafe("https://www.meta.com/%s/help_app/%s", deviceLocale.getLocaleName().replaceAll("_", "-").toLowerCase(), str);
    }

    private static boolean shouldShowSettingsDeveloperSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_DEVELOPER) || DeviceUtils.isDeviceQ4BManaged(context);
    }

    private static boolean shouldShowSettingsAccessibilityHearingSection(Context context) {
        return isAnyHearingFeatureEnabled(context);
    }

    private static boolean isAnyHearingFeatureEnabled(final Context context) {
        return Stream.of((Object[]) new SystemUXDeviceConfig[]{SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS, SystemUXDeviceConfig.ACCESSIBILITY_MONO_AUDIO, SystemUXDeviceConfig.ACCESSIBILITY_AUDIO_BALANCE}).anyMatch(new Predicate() { // from class: com.oculus.panelapp.settings.sections.util.-$$Lambda$SettingsSectionUtil$0wphC03rdO3b0_h6jqnRXmgXTRg
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return DeviceConfigHelper.getBoolean(context, (SystemUXDeviceConfig) obj);
            }
        });
    }

    private static boolean shouldShowSettingsPTCSection(Context context, boolean z) {
        return z && DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_PTC_SHOWN);
    }

    private static boolean shouldShowSettingsVoiceCommandsSection(Context context) {
        SystemUXConfiguration systemUXConfigurationInitConfiguration = SystemUXConfigurationInitializer.initConfiguration(context, new PreferencesManager(), new VrAccountManager(context));
        Log.d(TAG, "Should Show Voice Commands Section SystemUXConfig is Voice Command UI Enabled: " + systemUXConfigurationInitConfiguration.isVoiceCommandUIEnabled);
        return systemUXConfigurationInitConfiguration.isVoiceCommandUIEnabled;
    }

    private static boolean shouldShowSettingsCaptureSection(Context context) {
        return SystemUXConfigurationInitializer.initConfiguration(context, new PreferencesManager(), new VrAccountManager(context)).isCaptureSectionVisible;
    }

    private static boolean shouldShowSystemKeyboardSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.KEYBOARD_FEDERATED_LEARNING) || DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.KEYBOARD_DICTATION_FEDERATED_LEARNING) || DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.KEYBOARD_AUTOCORRECT);
    }

    public static boolean shouldShowTrackedKeyboardSection(Context context) {
        return DeviceProperties.supportsKeyboardTracking();
    }

    private static boolean shouldShowCloudBackupSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.CLOUD_BACKUP_SETTINGS);
    }

    public static boolean shouldShowSettingsTimeSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.TIME_EDIT);
    }

    private static boolean shouldShowDisplayThemeSection(Context context) {
        return (context.getResources().getConfiguration().uiMode & 48) == 16 || DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.DISPLAY_THEME);
    }

    public static boolean shouldShowETFTSection(Context context) {
        return PackageUtil.supportsEyeOrFaceTracking(context);
    }

    private static boolean shouldShowLibraryPersonalizationSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_APP_LIBRARY_SECTION);
    }

    private static boolean shouldShowSettingsAccountsCenterSection(Context context) {
        PackageManager packageManager;
        if (!isMetaAccountLogged(context) || (packageManager = context.getPackageManager()) == null) {
            return false;
        }
        try {
            return packageManager.getPackageInfo(ACCOUNTS_CENTER_IN_VR_PACKAGE, 1) != null;
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Accounts Center PWA not installed", e);
            return false;
        }
    }

    public static boolean isMetaAccountLogged(Context context) {
        return new VrAccountManager(context).getDefaultAccount("com.meta") != null;
    }

    public static boolean shouldShowSettingsAccountsSection(Context context) {
        return MultiUserManagerHelper.isMultiUserEnabled(context) || DeviceUtils.isDeviceQ4BManaged(context);
    }

    public static boolean shouldShowSettingsConnectedServicesSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_CONNECTED_SERVICES_SECTION);
    }

    public static boolean shouldShowSettingsHelpSection(Context context) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return false;
        }
        try {
            return packageManager.getPackageInfo("com.oculus.helpcenter", 1) != null;
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Help Center not installed", e);
            return false;
        }
    }

    private static boolean shouldShowSettingsPrivacySimileSection(Context context) {
        return isMetaAccountLogged(context);
    }

    private static boolean shouldShowSettingsPrivacyArcataSection(Context context) {
        return isMetaAccountLogged(context) && DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_ARCATA_PRIVACY);
    }

    private static boolean shouldShowAppLocksSection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.APP_LOCKS_SETTINGS_SECTION);
    }

    private static boolean shouldShowYourActivitySection(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.BREAK_TIMER_FEATURE_ENABLED);
    }
}
