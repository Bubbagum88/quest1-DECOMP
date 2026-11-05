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
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerThumbstickFullCalibrationItem {
    private static final String FLOW_NAME = "full";

    public static BaseUISettingsItem.Builder get(Context context, final SettingsPanelApp settingsPanelApp, final ControllerSettingsPreferencesManager controllerSettingsPreferencesManager, @Nullable SettingsProvider settingsProvider, SettingsItemMetaData settingsItemMetaData, final Runnable runnable) {
        final Resources resources = context.getResources();
        return new SettingsItem.Builder(context, settingsProvider, settingsItemMetaData).withSettingsActionType(new SettingsButtonActionType.Builder(context).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerThumbstickFullCalibrationItem$0PfaiIvEh4tfyokGCEZuzltOF6A
            @Override // java.util.function.Supplier
            public final Object get() {
                return ControllerThumbstickFullCalibrationItem.lambda$get$0(resources, controllerSettingsPreferencesManager);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerThumbstickFullCalibrationItem$Dfs5RbZz26T5iwoAk3FAlVxzvB8
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                ControllerThumbstickFullCalibrationItem.onClickHandler(settingsPanelApp, controllerSettingsPreferencesManager, IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, "right", runnable);
            }
        })).withSettingsSecondaryActionType(new SettingsButtonActionType.Builder(context).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerThumbstickFullCalibrationItem$6bCHbiJvGfGRQ2kLMRsQSjh5i1A
            @Override // java.util.function.Supplier
            public final Object get() {
                return ControllerThumbstickFullCalibrationItem.lambda$get$2(resources, controllerSettingsPreferencesManager);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerThumbstickFullCalibrationItem$OdwvV44D3PR3hmkgxN9AxYNgNyM
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                ControllerThumbstickFullCalibrationItem.onClickHandler(settingsPanelApp, controllerSettingsPreferencesManager, IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, "left", runnable);
            }
        }));
    }

    static /* synthetic */ String lambda$get$0(Resources resources, ControllerSettingsPreferencesManager controllerSettingsPreferencesManager) {
        int i;
        if (controllerSettingsPreferencesManager.isThumbstickCalibrationSet(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT)) {
            i = R.string.settings_controllers_controller_calibration_right_reset_button_title;
        } else {
            i = R.string.settings_controllers_controller_calibration_right_button_title;
        }
        return resources.getString(i);
    }

    static /* synthetic */ String lambda$get$2(Resources resources, ControllerSettingsPreferencesManager controllerSettingsPreferencesManager) {
        int i;
        if (controllerSettingsPreferencesManager.isThumbstickCalibrationSet(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT)) {
            i = R.string.settings_controllers_controller_calibration_left_reset_button_title;
        } else {
            i = R.string.settings_controllers_controller_calibration_left_button_title;
        }
        return resources.getString(i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onClickHandler(SettingsPanelApp settingsPanelApp, ControllerSettingsPreferencesManager controllerSettingsPreferencesManager, IThumbstickCalibration.DeviceType deviceType, String str, final Runnable runnable) {
        if (controllerSettingsPreferencesManager.isThumbstickCalibrationSet(deviceType)) {
            controllerSettingsPreferencesManager.resetThumbstickCalibration(deviceType);
            settingsPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.accessibility.-$$Lambda$ControllerThumbstickFullCalibrationItem$hTBVi6zdLv3AlweOz6sImE-_ic0
                @Override // java.lang.Runnable
                public final void run() {
                    runnable.run();
                }
            });
        } else {
            ControllerSettingsPanelNavigator.openControllerSettings(settingsPanelApp, FLOW_NAME, str);
        }
    }
}
