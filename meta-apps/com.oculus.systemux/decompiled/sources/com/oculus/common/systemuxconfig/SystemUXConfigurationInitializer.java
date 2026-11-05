package com.oculus.common.systemuxconfig;

import android.content.Context;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.util.DeviceProperties;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUXConfigurationInitializer {
    private static final String LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY = "local_account_mode_enabled_v1";

    public static SystemUXConfiguration initConfiguration(Context context, PreferencesManager preferencesManager, VrAccountManager vrAccountManager) {
        return initConfiguration(context, preferencesManager, vrAccountManager, new ShellFeatureSets(null));
    }

    public static SystemUXConfiguration initConfiguration(Context context, PreferencesManager preferencesManager, VrAccountManager vrAccountManager, ShellFeatureSets shellFeatureSets) {
        Pair pair = preferencesManager.getBoolean("local_account_mode_enabled_v1");
        boolean z = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        boolean z2 = vrAccountManager.getDefaultAccount("com.meta.work") != null;
        boolean zHasFeature = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_DOGFOOD_HUB_V1);
        boolean zSupportsFitAndFocusEntitlement = DeviceProperties.supportsFitAndFocusEntitlement();
        boolean zSupports3DoFAppsLibrary = DeviceProperties.supports3DoFAppsLibrary();
        boolean z3 = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.LIBRARY_DEPRECATE_CACHE);
        if (z) {
            return LocalAccountModeConfiguration.builder().setSupportsFitAndFocus(zSupportsFitAndFocusEntitlement).setOnlyDisplayLocalAccountAppsInLibraryEnabled(!DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_LOCAL_ACCOUNT_MODE_DISPLAY_LOCAL_APPS)).setVoiceCommandUIEnabled(false).setCacheLibraryAppsEnabled(!z3).build();
        }
        if (z2) {
            return ConsumerPlusPlusConfiguration.builder().setSupports3DoFAppsLibrary(zSupports3DoFAppsLibrary).setSupportsDogfoodHub(zHasFeature).setSupportsFitAndFocus(zSupportsFitAndFocusEntitlement).setSettingsCaptureVisible(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_CAPTURE_SETTING)).setVoiceCommandUIEnabled(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_ASSISTANT)).setExploreAppTileInLibraryVisible(true).setStoreAppTileInLibraryVisible(true).setEventsAppTileInLibraryVisible(true).setBrowserAppTileInLibraryVisible(true).setTvAppTileInLibraryVisible(true).setCacheLibraryAppsEnabled(!z3).build();
        }
        return ConsumerConfiguration.builder().setSupports3DoFAppsLibrary(zSupports3DoFAppsLibrary).setSupportsDogfoodHub(zHasFeature).setSupportsFitAndFocus(zSupportsFitAndFocusEntitlement).setVoiceCommandUIEnabled(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_ASSISTANT)).setExploreAppTileInLibraryVisible(true).setSettingsCaptureVisible(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_CAPTURE_SETTING)).setStoreAppTileInLibraryVisible(true).setEventsAppTileInLibraryVisible(true).setBrowserAppTileInLibraryVisible(true).setTvAppTileInLibraryVisible(true).setShareAppTileInLibraryVisible(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_BAR_CUSTOMIZATION)).setPeopleAppTileInLibraryVisible(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_BAR_CUSTOMIZATION)).setCacheLibraryAppsEnabled(!z3).setMessengerAppTileInLibraryVisible(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.MIVR_APP_SPLIT)).build();
    }
}
