package com.oculus.panelapp.settings.sections.accessibility.hearing;

import android.content.ContentResolver;
import android.content.Context;
import android.provider.Settings;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.sections.accessibility.logging.AccessibilitySettingsLogger;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AudioBalanceSettingsItem {
    private static final int MAX_VALUE = 100;
    private static final int MIN_VALUE = -100;
    private static final int SNAPPING_ANCHOR = 0;
    private static final int SNAPPING_DELTA = 10;
    private static final String SYSTEM_AUDIO_BALANCE_SETTING_NAME = "master_balance";
    private static int previousValue;

    public static BaseUISettingsItem.Builder get(Context context, SettingsProvider settingsProvider) {
        final ContentResolver contentResolver = context.getContentResolver();
        int i = (int) (Settings.System.getFloat(contentResolver, SYSTEM_AUDIO_BALANCE_SETTING_NAME, 0.0f) * 100.0f);
        previousValue = i;
        final AccessibilitySettingsLogger accessibilitySettingsLogger = new AccessibilitySettingsLogger(UnifiedTelemetryLogger.getInstance(context));
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.ACCESSIBILITY_AUDIO_BALANCE.getId()).withTitle(SettingsItemMetaData.ACCESSIBILITY_AUDIO_BALANCE.getTitle()).withDeviceConfigs(SystemUXDeviceConfig.ACCESSIBILITY_AUDIO_BALANCE).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(i).withMinLabel(R.string.settings_audio_balance_left).withMinValue(MIN_VALUE).withMaxLabel(R.string.settings_audio_balance_right).withMaxValue(100).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.hearing.-$$Lambda$AudioBalanceSettingsItem$zwVztAzMUuGHm436dVUBvYLGwfI
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i2) {
                AudioBalanceSettingsItem.setAudioBalance(contentResolver, i2);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.hearing.-$$Lambda$AudioBalanceSettingsItem$Bh8rimko53sjjgKu-iythM_G5a0
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i2) {
                AudioBalanceSettingsItem.lambda$get$1(contentResolver, accessibilitySettingsLogger, i2);
            }
        }).withSnapping(0, 10).withIsProgressVisible(false));
    }

    static /* synthetic */ void lambda$get$1(ContentResolver contentResolver, AccessibilitySettingsLogger accessibilitySettingsLogger, int i) {
        setAudioBalance(contentResolver, i);
        if (previousValue != i) {
            accessibilitySettingsLogger.logSettingsChange(SettingsItemMetaData.ACCESSIBILITY_AUDIO_BALANCE.getId(), Integer.toString(previousValue), Integer.toString(i));
            previousValue = i;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void setAudioBalance(ContentResolver contentResolver, int i) {
        Settings.System.putFloat(contentResolver, SYSTEM_AUDIO_BALANCE_SETTING_NAME, i * 0.01f);
    }
}
