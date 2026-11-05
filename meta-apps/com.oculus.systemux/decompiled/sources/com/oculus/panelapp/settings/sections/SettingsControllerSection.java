package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.oculus.common.controllers.calibration.OssdkThumbstickCalibration;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.accessibility.ControllerForwardDirectionCalibrationItem;
import com.oculus.panelapp.settings.sections.accessibility.ControllerSettingsPreferencesManager;
import com.oculus.panelapp.settings.sections.accessibility.ControllerThumbstickFullCalibrationItem;
import com.oculus.panelapp.settings.sections.controllers.ControllersVibrationIntensityItem;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.DeviceProperties;
import java.util.ArrayList;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsControllerSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsControllerSection extends SettingsSection {
    private static final int BUTTON_MAPPING_DEFAULT = 0;
    private static final int BUTTON_MAPPING_LOCKOUT_DISABLED = 2;
    private static final int BUTTON_MAPPING_LONG_PRESS = 1;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int INPUT_HAPTICS_AMPLITUDE_DEFAULT_VALUE = 50;

    @NotNull
    private static final String INPUT_HAPTICS_AMPLITUDE_SETTING_NAME = "input_haptics_amplitude";

    @NotNull
    private static final String MAPPING_PATH = "/mapping";

    @NotNull
    private static final String SWAP_CONTROLLER_THUMBSTICKS_PREFERENCE_KEY = "swap_controller_thumbsticks_enabled";

    @NotNull
    private static final String SWAP_SYSTEM_BUTTON_HANDEDNESS_SETTING_NAME = "swap_system_button_handedness";

    @NotNull
    private final Context context;

    @NotNull
    private final ControllerSettingsPreferencesManager controllerSettingsPreferencesManager;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final SettingsManager settingsManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsControllerSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.CONTROLLER, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.preferencesManager = new PreferencesManager();
        this.settingsManager = new SettingsManager();
        this.controllerSettingsPreferencesManager = new ControllerSettingsPreferencesManager(new OssdkThumbstickCalibration(), this.preferencesManager);
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        ArrayList arrayList = new ArrayList(4);
        arrayList.add(getLongPressToggle(this.context));
        BaseUISettingsItem.Builder builder = ControllersVibrationIntensityItem.get(this.context, SettingsItemMetaData.CONTROLLERS_VIBRATION_INTENSITY, this.settingsProvider, this.settingsManager);
        Intrinsics.checkNotNullExpressionValue(builder, "get(\n            context…         settingsManager)");
        arrayList.add(builder);
        arrayList.add(getSwapControllerThumbsticksToggle(this.context));
        arrayList.add(getControllerHandednessToggle(this.context));
        arrayList.add(getKeyMapping(this.context));
        arrayList.add(getFastMovementToggle(this.context));
        BaseUISettingsItem.Builder builder2 = ControllerForwardDirectionCalibrationItem.get(this.context, this.panelApp, this.controllerSettingsPreferencesManager, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_CALIBRATE_FORWARD_DIRECTION, refreshView);
        Intrinsics.checkNotNullExpressionValue(builder2, "get(\n            context…\n            refreshView)");
        arrayList.add(builder2);
        BaseUISettingsItem.Builder builder3 = ControllerThumbstickFullCalibrationItem.get(this.context, this.panelApp, this.controllerSettingsPreferencesManager, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_CALIBRATE_THUMBSTICKS, refreshView);
        Intrinsics.checkNotNullExpressionValue(builder3, "get(\n            context…\n            refreshView)");
        arrayList.add(builder3);
        addSettingsItems(arrayList);
    }

    private final BaseUISettingsItem.Builder getControllersVibrationIntensitySlider(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_VIBRATION_INTENSITY).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(this.settingsManager.getInt(INPUT_HAPTICS_AMPLITUDE_SETTING_NAME, 50)).withMinLabel(R.string.settings_haptics_item_slider_min_title).withMaxLabel(R.string.settings_haptics_item_slider_max_title).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getControllersVibrationIntensitySlider.1
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                SettingsControllerSection.this.settingsManager.setInt(SettingsControllerSection.INPUT_HAPTICS_AMPLITUDE_SETTING_NAME, i);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getControllersVibrationIntensitySlider.2
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                SettingsControllerSection.this.settingsManager.setInt(SettingsControllerSection.INPUT_HAPTICS_AMPLITUDE_SETTING_NAME, i);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getControlle…e)\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getKeyMapping(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_REMAP_KEYS).withDeviceConfigs(SystemUXDeviceConfig.OCULUS_CONTROLLER_KEY_REMAP).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(this.panelApp, SystemUXRoute.CONTROLLER_SETTINGS, MAPPING_PATH).isInternal(true));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…       .isInternal(true))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getControllerHandednessToggle(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_SWAP_HANDEDNESS).withSettingsActionType(new SettingsToggleActionType.Builder().withSettingsManagerKey(SWAP_SYSTEM_BUTTON_HANDEDNESS_SETTING_NAME));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…HANDEDNESS_SETTING_NAME))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getSwapControllerThumbsticksToggle(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_SWAP_THUMBSTICKS).withDeviceConfigs(SystemUXDeviceConfig.SETTINGS_SWAP_CONTROLLER_THUMBSTICKS).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(SWAP_CONTROLLER_THUMBSTICKS_PREFERENCE_KEY));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "Builder(\n            con…MBSTICKS_PREFERENCE_KEY))");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getFastMovementToggle(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_FAST_MOVEMENT).withVisibilityCondition(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getFastMovementToggle.1
            @Override // java.util.function.Supplier
            public final Boolean get() {
                return Boolean.valueOf(DeviceProperties.supportsDisablingOculusButtonDuringFastMovement());
            }
        }).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getFastMovementToggle.2
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return (SettingsControllerSection.this.settingsManager.getInt("oculus_button_mapping", 0) & 2) != 2;
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getFastMovementToggle.3
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                int i = SettingsControllerSection.this.settingsManager.getInt("oculus_button_mapping", 0);
                SettingsControllerSection.this.settingsManager.setInt("oculus_button_mapping", z ? i & (-3) : i | 2);
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getFastMovem…g)\n                })\n  }");
        return builderWithSettingsActionType;
    }

    private final BaseUISettingsItem.Builder getLongPressToggle(Context context) {
        SettingsItem.Builder builderWithSettingsActionType = new SettingsItem.Builder(context, this.settingsProvider, SettingsItemMetaData.CONTROLLERS_LONG_PRESS).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getLongPressToggle.1
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return (SettingsControllerSection.this.settingsManager.getInt("oculus_button_mapping", 0) & 1) == 1;
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsControllerSection.getLongPressToggle.2
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, @Nullable SettingsToggleActionType settingsToggleActionType) {
                int i = SettingsControllerSection.this.settingsManager.getInt("oculus_button_mapping", 0);
                SettingsControllerSection.this.settingsManager.setInt("oculus_button_mapping", z ? i | 1 : i & (-2));
            }
        }));
        Intrinsics.checkNotNullExpressionValue(builderWithSettingsActionType, "private fun getLongPress…g)\n                })\n  }");
        return builderWithSettingsActionType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.context, this.panelApp).logSettingsSectionDestroyed(getTitle());
    }

    /* compiled from: SettingsControllerSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
