package com.oculus.panelapp.settings.sections.controllers;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ControllersVibrationIntensityItem {
    private static final int INPUT_HAPTICS_AMPLITUDE_DEFAULT_VALUE = 50;
    private static final String INPUT_HAPTICS_AMPLITUDE_SETTING_NAME = "input_haptics_amplitude";

    private ControllersVibrationIntensityItem() {
    }

    public static BaseUISettingsItem.Builder get(Context context, SettingsItemMetaData settingsItemMetaData, @Nullable SettingsProvider settingsProvider, final SettingsManager settingsManager) {
        return new SettingsItem.Builder(context, settingsProvider, settingsItemMetaData.getId()).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(settingsManager.getInt(INPUT_HAPTICS_AMPLITUDE_SETTING_NAME, 50)).withMinLabel(R.string.settings_haptics_item_slider_min_title).withMaxLabel(R.string.settings_haptics_item_slider_max_title).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.controllers.-$$Lambda$ControllersVibrationIntensityItem$9V8M7dJm8lfO8YcEE5gGyraI-Ro
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                settingsManager.setInt(ControllersVibrationIntensityItem.INPUT_HAPTICS_AMPLITUDE_SETTING_NAME, i);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.controllers.-$$Lambda$ControllersVibrationIntensityItem$7NSC_8Yb3NmWA8gHPPvki0arwYI
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                settingsManager.setInt(ControllersVibrationIntensityItem.INPUT_HAPTICS_AMPLITUDE_SETTING_NAME, i);
            }
        }));
    }
}
