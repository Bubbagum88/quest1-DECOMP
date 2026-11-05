package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.accessibility.util.AccessibilityUtil;
import com.oculus.panelapp.settings.sections.controllers.ControllersVibrationIntensityItem;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsMobilitySection extends SettingsSection {
    private static final String BOOST_YOUR_HEIGHT_KEY = "world_from_imu_y_offset";
    private static final float BOOST_YOUR_HEIGHT_OFFSET = 0.4f;
    private static final int INPUT_HAPTICS_AMPLITUDE_DEFAULT_VALUE = 50;
    private static final String INPUT_HAPTICS_AMPLITUDE_SETTING_NAME = "input_haptics_amplitude";
    private static final String LYING_DOWN_MODE_KEY = "lying_down_mode";
    private static final String SWAP_CONTROLLER_THUMBSTICKS_PREFERENCE_KEY = "swap_controller_thumbsticks_enabled";
    private static final String SWAP_SYSTEM_BUTTON_HANDEDNESS_SETTING_NAME = "swap_system_button_handedness";
    private static final String VOICE_CONTROLLER_CLICK_ON_DWELL_PREFERENCE_KEY = "voice_controller_click_on_dwell_enabled";
    private static final String VOICE_CONTROLLER_CLICK_ON_DWELL_SERVICE_SPEC = "com.oculus.assistant/com.oculus.assistant.service.oculusintegrations.voicecontroller.DwellClickAccessibilityService";
    private static final String VOICE_CONTROLLER_HEAD_MODE_PREFERENCE_KEY = "head_controller_mode";
    private static final String VOICE_CONTROLLER_PREFERENCE_KEY = "voice_controller_enabled";
    private final String TAG;
    private Context mContext;
    private SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final SettingsManager mSettingsManager;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsMobilitySection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.MOBILITY, context);
        this.TAG = SettingsMobilitySection.class.getName();
        this.mSettingsManager = new SettingsManager();
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(3);
        arrayList.add(ControllersVibrationIntensityItem.get(context, SettingsItemMetaData.MOBILITY_VIBRATION_INTENSITY, this.mSettingsProvider, this.mSettingsManager));
        arrayList.add(getSwapControllerThumbsticksToggle(context));
        arrayList.add(getSwitchButtonHandedness(context));
        arrayList.add(getBoostYourHeightToggle());
        arrayList.add(getVoiceControllerToggle());
        arrayList.add(getVoiceControllerClickOnDwellToggle());
        arrayList.add(getLyingDownMode());
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getSwitchButtonHandedness(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.MOBILITY_SWITCH_BUTTONS).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey(SWAP_SYSTEM_BUTTON_HANDEDNESS_SETTING_NAME));
    }

    private BaseUISettingsItem.Builder getSwapControllerThumbsticksToggle(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.CONTROLLERS_SWAP_THUMBSTICKS).withDeviceConfigs(SystemUXDeviceConfig.SETTINGS_SWAP_CONTROLLER_THUMBSTICKS).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(SWAP_CONTROLLER_THUMBSTICKS_PREFERENCE_KEY));
    }

    private BaseUISettingsItem.Builder getBoostYourHeightToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.MOBILITY_BOOST_YOUR_HEIGHT).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$7pM8ASjeuiaYABO1zwvXDyAj-XI
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getBoostYourHeightToggle$0$SettingsMobilitySection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$1rQ2JgLQXQ5Y6MU9qxQ9BnVbu4Q
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getBoostYourHeightToggle$1$SettingsMobilitySection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getBoostYourHeightToggle$0$SettingsMobilitySection() {
        Pair pair = this.mPreferencesManager.getFloat(BOOST_YOUR_HEIGHT_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Float) pair.second).floatValue() != 0.0f;
    }

    public /* synthetic */ void lambda$getBoostYourHeightToggle$1$SettingsMobilitySection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(BOOST_YOUR_HEIGHT_KEY, z ? BOOST_YOUR_HEIGHT_OFFSET : 0.0f);
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getVoiceControllerToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ACCESSIBILITY_VOICE_CONTROLLER).withDeviceConfigs(SystemUXDeviceConfig.ACCESSIBILITY_VOICE_CONTROLLER).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$IViC83F4Apvbr98GyQCK_YLGhgk
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getVoiceControllerToggle$2$SettingsMobilitySection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$9LfHSX_CkV4HIfJjZkOYh-TiZZY
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getVoiceControllerToggle$3$SettingsMobilitySection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getVoiceControllerToggle$2$SettingsMobilitySection() {
        Pair pair = this.mPreferencesManager.getBoolean(VOICE_CONTROLLER_PREFERENCE_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getVoiceControllerToggle$3$SettingsMobilitySection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(VOICE_CONTROLLER_PREFERENCE_KEY, z);
        this.mPreferencesManager.set(VOICE_CONTROLLER_HEAD_MODE_PREFERENCE_KEY, z);
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getVoiceControllerClickOnDwellToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL).withDeviceConfigs(SystemUXDeviceConfig.ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$0jUh49O9MwJg1Yd6SMpX1NE7DZo
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getVoiceControllerClickOnDwellToggle$4$SettingsMobilitySection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$c7o9rvSxMvQDse1bZ-KNP-Lgcnc
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getVoiceControllerClickOnDwellToggle$5$SettingsMobilitySection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getVoiceControllerClickOnDwellToggle$4$SettingsMobilitySection() {
        Pair pair = this.mPreferencesManager.getBoolean(VOICE_CONTROLLER_CLICK_ON_DWELL_PREFERENCE_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getVoiceControllerClickOnDwellToggle$5$SettingsMobilitySection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(VOICE_CONTROLLER_CLICK_ON_DWELL_PREFERENCE_KEY, z);
        if (z) {
            AccessibilityUtil.enableService(this.mContext.getContentResolver(), VOICE_CONTROLLER_CLICK_ON_DWELL_SERVICE_SPEC);
        } else {
            AccessibilityUtil.disableService(this.mContext.getContentResolver(), VOICE_CONTROLLER_CLICK_ON_DWELL_SERVICE_SPEC);
        }
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getLyingDownMode() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.MOBILITY_LYING_DOWN_MODE).withDeviceConfigs(SystemUXDeviceConfig.ACCESSIBILITY_LYING_DOWN_MODE).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$AAhTpnnIKaZAW3SGF6-l9gLMj-8
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getLyingDownMode$6$SettingsMobilitySection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMobilitySection$BeTHTia0KBOsUQrvVdvCtv7I6j4
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getLyingDownMode$7$SettingsMobilitySection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getLyingDownMode$6$SettingsMobilitySection() {
        Pair pair = this.mPreferencesManager.getBoolean(LYING_DOWN_MODE_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getLyingDownMode$7$SettingsMobilitySection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        Log.v(this.TAG, "Lying Down Mode value set to " + z);
        this.mPreferencesManager.set(LYING_DOWN_MODE_KEY, z);
        settingsToggleActionType.refreshToggle();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
