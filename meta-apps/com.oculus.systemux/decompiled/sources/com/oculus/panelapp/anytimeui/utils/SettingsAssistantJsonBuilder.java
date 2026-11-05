package com.oculus.panelapp.anytimeui.utils;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.assistant.AssistantSetting;
import com.facebook.common.assistant.AssistantSettingId;
import com.facebook.common.assistant.AssistantSettingsRegistry;
import com.facebook.common.assistant.AssistantSettingsRegistryImpl;
import com.facebook.common.assistant.SimpleSettingsProvider;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes.dex */
public class SettingsAssistantJsonBuilder {
    private static final String TAG = LoggingUtil.tag(SettingsAssistantJsonBuilder.class);

    @Nullable
    private SettingsProvider mSettingsProvider;
    private AssistantSettingsRegistry mSettingsRegistry = null;

    public interface OnSettingsRetrievedCallback {
        void call(String str);
    }

    public void populateSettingsCallback(final Context context, final OnSettingsRetrievedCallback onSettingsRetrievedCallback) {
        AssistantSettingsRegistry assistantSettingsRegistry = this.mSettingsRegistry;
        if (assistantSettingsRegistry != null) {
            onSettingsRetrievedCallback.call(assistantSettingsRegistry.getSettingsAsJson().toString());
        }
        final SimpleSettingsProvider simpleSettingsProvider = new SimpleSettingsProvider();
        this.mSettingsRegistry = new AssistantSettingsRegistryImpl(simpleSettingsProvider);
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_ASSISTANT_LEGACY_SUPPORT)) {
            Log.d(TAG, "Registering legacy settings");
            registerLegacySettings(simpleSettingsProvider);
        } else {
            Log.d(TAG, "Not registering legacy settings. Blocked by GK");
        }
        if (!DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_ASSISTANT_SERVICE_LINK)) {
            Log.d(TAG, "Not registering settings service settings. Blocked by GK");
            onSettingsRetrievedCallback.call(this.mSettingsRegistry.getSettingsAsJson().toString());
        }
        Log.d(TAG, "Registering settings service settings");
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mSettingsProvider.connectToService(context, new SettingsProvider.SettingsServiceCallback() { // from class: com.oculus.panelapp.anytimeui.utils.-$$Lambda$SettingsAssistantJsonBuilder$7LvtKfWMyddak7Ox5xr4WWGEQo8
            @Override // com.oculus.common.settings.SettingsProvider.SettingsServiceCallback
            public final void call() {
                this.f$0.lambda$populateSettingsCallback$0$SettingsAssistantJsonBuilder(context, simpleSettingsProvider, onSettingsRetrievedCallback);
            }
        });
    }

    public /* synthetic */ void lambda$populateSettingsCallback$0$SettingsAssistantJsonBuilder(Context context, SimpleSettingsProvider simpleSettingsProvider, OnSettingsRetrievedCallback onSettingsRetrievedCallback) {
        populateSettingsRegistryFromService(context, simpleSettingsProvider);
        onSettingsRetrievedCallback.call(this.mSettingsRegistry.getSettingsAsJson().toString());
    }

    private static AssistantSetting getAssistantSettingFromSettingItem(BaseSettingsItem baseSettingsItem) {
        AssistantSettingId assistantId = SettingsItemMetaData.getById(baseSettingsItem.getId()).getAssistantId();
        if (assistantId == null) {
            Log.e(TAG, "Missing assistant ID for setting " + baseSettingsItem.getId());
            assistantId = AssistantSettingId.NULL;
        }
        return new OculusVoidSetting(assistantId, SystemUXRoute.SETTINGS.path() + baseSettingsItem.getDeepLink(), AssistantSettingId.NULL);
    }

    private void populateSettingsRegistryFromService(Context context, SimpleSettingsProvider simpleSettingsProvider) {
        SettingsProvider settingsProvider;
        if (simpleSettingsProvider == null || (settingsProvider = this.mSettingsProvider) == null) {
            return;
        }
        for (BaseSettingsItem baseSettingsItem : settingsProvider.getAllVisibleSettingsItems()) {
            if (baseSettingsItem.getDeepLink() != null) {
                AssistantSetting assistantSettingFromSettingItem = getAssistantSettingFromSettingItem(baseSettingsItem);
                AssistantSettingId id = assistantSettingFromSettingItem.getId();
                if (id == AssistantSettingId.NULL) {
                    Log.d(TAG, "Skipped NULL setting: " + id);
                } else if (simpleSettingsProvider.containsSetting(id)) {
                    Log.d(TAG, "Skipped existing setting: " + id);
                } else {
                    Log.d(TAG, "Registering setting " + id + " with route " + assistantSettingFromSettingItem.getRoute());
                    simpleSettingsProvider.addSetting(assistantSettingFromSettingItem);
                }
            }
        }
        synchronized (this) {
            notifyAll();
        }
        this.mSettingsProvider.disconnectFromService(context);
    }

    private void registerLegacySettings(SimpleSettingsProvider simpleSettingsProvider) {
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.ABOUT, "systemux://settings/about", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.AUTO_SLEEP, "systemux://settings/power?setting=auto_sleep_time", AssistantSettingId.POWER));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.AUTO_WAKE, "systemux://settings/power?setting=auto_wake", AssistantSettingId.POWER));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.BLUETOOTH_PAIRING, "systemux://settings/bluetooth?setting=bluetooth_pairing", AssistantSettingId.BLUETOOTH));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.BOUNDARY_COLOR, "systemux://settings/guardian_general?setting=guardian_customization_boundary_color_config", AssistantSettingId.GUARDIAN));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.BUG_REPORT, "systemux://bug_report", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.CONTROLLERS, "systemux://settings/controllers", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.DISPLAY, "systemux://settings/display", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.DO_NOT_DISTURB, "systemux://settings/do_not_disturb?setting=do_not_disturb", AssistantSettingId.DO_NOT_DISTURB));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.ENVIRONMENT, "systemux://settings/environment", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.EXPERIMENTAL, "systemux://settings/experiments", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.FLOOR_LEVEL, "systemux://guardian/guardian-adjust-floor", AssistantSettingId.GUARDIAN));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.GLANCEABLE_BOUNDARY, "systemux://settings/guardian_roomscale?setting=guardian_enable_glanceable_bounds", AssistantSettingId.GUARDIAN));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.GUARDIAN, "systemux://settings/guardian_general", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.GUARDIAN_HISTORY, "systemux://settings/guardian_general?setting=guardian_clear_history", AssistantSettingId.GUARDIAN));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.GUARDIAN_PASSTHROUGH, "systemux://settings/guardian_general?setting=passthrough_on_demand", AssistantSettingId.GUARDIAN));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.HAND_TRACKING, "systemux://settings/hands?setting=hands_hand_tracking", AssistantSettingId.HANDS));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.HEALTH_AND_SAFETY, "systemux://health_and_safety_video", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.LANGUAGE, "systemux://settings/language_and_region?setting=language", AssistantSettingId.LANGUAGE_AND_REGION));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.LONG_PRESS, "systemux://settings/controllers?setting=controllers_oculus_button_long_press", AssistantSettingId.CONTROLLERS));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.MAC_ADDRESS, "systemux://settings/about?setting=about_mac_address", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.MICROPHONE, "systemux://settings/sound?setting=microphone", AssistantSettingId.SOUND));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.NIGHT_SHIFT, "systemux://settings/display?setting=night_shift", AssistantSettingId.DISPLAY));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.NOTIFICATIONS, "systemux://settings/notifications", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.OS_VERSION, "systemux://settings/software_update?setting=os_version", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.PERMISSIONS, "systemux://settings/permissions", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.POWER, "systemux://settings/power", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.PRIVACY_POLICY, "systemux://settings/about?setting=about_privacy_policy", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.BOUNDARY_SENSITIVITY, "systemux://settings/guardian_roomscale?setting=guardian_roomscale_config", AssistantSettingId.GUARDIAN));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.SOFTWARE_UPDATE, "systemux://settings/software_update?setting=software_update", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.SUPPORT, "systemux://settings/tips_and_support?setting=support", AssistantSettingId.TIPS_AND_SUPPORT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.SWITCH_BUTTONS, "systemux://settings/controllers?setting=controllers_swap_system_button_handedness", AssistantSettingId.CONTROLLERS));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.SYSTEM_UX_VERSION, "systemux://settings/software_update?setting=sysux_version", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.TERMS_OF_SERVICE, "systemux://settings/about?setting=about_terms_of_service", AssistantSettingId.ABOUT));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.TRACKING, "systemux://settings/headset_tracking?setting=guardian_tracking", AssistantSettingId.HEADSET_TRACKING));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.HEADSET_TRACKING_FREQUENCY, "systemux://settings/headset_tracking?setting=tracking_frequency", AssistantSettingId.HEADSET_TRACKING));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.VIBRATION_INTENSITY, "systemux://settings/controllers?setting=controllers_input_haptics_amplitude", AssistantSettingId.CONTROLLERS));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.VOICE_COMMANDS, "systemux://settings/voice_commands", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.VIDEO_CAPTURE, "systemux://settings/capture", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.WIFI, "systemux://wifi", AssistantSettingId.NULL));
        simpleSettingsProvider.addSetting(new OculusVoidSetting(AssistantSettingId.STORAGE, "systemux://settings/storage?setting=storage_section", AssistantSettingId.NULL));
    }
}
