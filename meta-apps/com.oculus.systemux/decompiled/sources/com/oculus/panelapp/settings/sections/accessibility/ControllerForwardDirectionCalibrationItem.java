package com.oculus.panelapp.settings.sections.accessibility;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerForwardDirectionCalibrationItem {
    private static final String FLOW_NAME = "up_angle";

    public static BaseUISettingsItem.Builder get(Context context, final SettingsPanelApp settingsPanelApp, final ControllerSettingsPreferencesManager controllerSettingsPreferencesManager, @Nullable SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData, final Runnable runnable) {
        final Resources resources = context.getResources();
        return new SettingsItem.Builder(context, settingsProvider, settingsItemMetaData).withSettingsActionType(new SettingsButtonActionType.Builder(context).withMaxWidth(200).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerForwardDirectionCalibrationItem$H5Kz6Mb7e-0WmuImta9sTHGQlt4
            @Override // java.util.function.Supplier
            public final Object get() {
                return ControllerForwardDirectionCalibrationItem.lambda$get$0(resources, controllerSettingsPreferencesManager);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerForwardDirectionCalibrationItem$a-HBRbexhnvAtwgqVb9cvSFb2tM
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                ControllerForwardDirectionCalibrationItem.lambda$get$2(controllerSettingsPreferencesManager, runnable, settingsPanelApp);
            }
        })).withSettingsSecondaryActionType(new SettingsButtonActionType.Builder(context).withMaxWidth(200).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerForwardDirectionCalibrationItem$O_33u4NPQNh3XqaDGfv2pdyX8qg
            @Override // java.util.function.Supplier
            public final Object get() {
                return ControllerForwardDirectionCalibrationItem.lambda$get$3(resources, controllerSettingsPreferencesManager);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerForwardDirectionCalibrationItem$5C2TZeE-SMmA6iyMlRF1aDw0JKM
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                ControllerForwardDirectionCalibrationItem.lambda$get$5(controllerSettingsPreferencesManager, runnable, settingsPanelApp);
            }
        }));
    }

    static /* synthetic */ String lambda$get$0(Resources resources, ControllerSettingsPreferencesManager controllerSettingsPreferencesManager) {
        int i;
        if (controllerSettingsPreferencesManager.isUpAnglePreferenceSet(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT)) {
            i = R.string.settings_controllers_controller_calibration_forward_direction_right_reset_button_title;
        } else {
            i = R.string.settings_controllers_controller_calibration_forward_direction_right_button_title;
        }
        return resources.getString(i);
    }

    static /* synthetic */ void lambda$get$2(ControllerSettingsPreferencesManager controllerSettingsPreferencesManager, final Runnable runnable, SettingsPanelApp settingsPanelApp) {
        if (controllerSettingsPreferencesManager.isUpAnglePreferenceSet(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT)) {
            controllerSettingsPreferencesManager.resetUpAnglePreference(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerForwardDirectionCalibrationItem$nF55nZUGGUSzxBQ1zgDY3PyTVDw
                @Override // java.lang.Runnable
                public final void run() {
                    runnable.run();
                }
            });
        } else {
            ControllerSettingsPanelNavigator.openControllerSettings(settingsPanelApp, FLOW_NAME, "right");
        }
    }

    static /* synthetic */ String lambda$get$3(Resources resources, ControllerSettingsPreferencesManager controllerSettingsPreferencesManager) {
        int i;
        if (controllerSettingsPreferencesManager.isUpAnglePreferenceSet(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT)) {
            i = R.string.settings_controllers_controller_calibration_forward_direction_left_reset_button_title;
        } else {
            i = R.string.settings_controllers_controller_calibration_forward_direction_left_button_title;
        }
        return resources.getString(i);
    }

    static /* synthetic */ void lambda$get$5(ControllerSettingsPreferencesManager controllerSettingsPreferencesManager, final Runnable runnable, SettingsPanelApp settingsPanelApp) {
        if (controllerSettingsPreferencesManager.isUpAnglePreferenceSet(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT)) {
            controllerSettingsPreferencesManager.resetUpAnglePreference(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT);
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerForwardDirectionCalibrationItem$7RUWVE8vm_7cz44BfByrnT3z3UA
                @Override // java.lang.Runnable
                public final void run() {
                    runnable.run();
                }
            });
        } else {
            ControllerSettingsPanelNavigator.openControllerSettings(settingsPanelApp, FLOW_NAME, "left");
        }
    }
}
