package com.oculus.panelapp.settings.sections.accessibility.vision;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TTSHoverDurationSettingsItem {
    private static final int MAX_VALUE = 2000;
    private static final int MIN_VALUE = 500;
    private static final String TTS_HOVER_DURATION_PREF_KEY = "tts_hover_duration";

    public static BaseUISettingsItem.Builder get(Context context, final PreferencesManager preferencesManager, @Nullable SettingsProvider settingsProvider) {
        int iIntValue;
        Pair integerCurrent = preferencesManager.getIntegerCurrent(TTS_HOVER_DURATION_PREF_KEY);
        if (!((Boolean) integerCurrent.first).booleanValue() || ((Integer) integerCurrent.second).intValue() < 500) {
            iIntValue = 500;
        } else {
            iIntValue = ((Integer) integerCurrent.second).intValue() > MAX_VALUE ? MAX_VALUE : ((Integer) integerCurrent.second).intValue();
        }
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH_HOVER_DURATION).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(iIntValue).withMinValue(500).withMaxValue(MAX_VALUE).withMinLabel(R.string.settings_tts_hover_duration_slider_min_label).withMaxLabel(R.string.settings_tts_hover_duration_slider_max_label).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.vision.-$$Lambda$TTSHoverDurationSettingsItem$6ipG467ovXA_mfBjmMQtfeZHHXs
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                preferencesManager.setIntegerCurrent(TTSHoverDurationSettingsItem.TTS_HOVER_DURATION_PREF_KEY, i);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.vision.-$$Lambda$TTSHoverDurationSettingsItem$uzpvjpvgYTsSh2ajIblyy9wBZjg
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                preferencesManager.setIntegerCurrent(TTSHoverDurationSettingsItem.TTS_HOVER_DURATION_PREF_KEY, i);
            }
        }));
    }
}
