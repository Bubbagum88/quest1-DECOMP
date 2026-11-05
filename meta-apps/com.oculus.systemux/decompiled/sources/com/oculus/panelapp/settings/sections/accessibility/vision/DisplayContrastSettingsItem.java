package com.oculus.panelapp.settings.sections.accessibility.vision;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.sections.accessibility.logging.AccessibilitySettingsLogger;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DisplayContrastSettingsItem {
    private static final String DISPLAY_CONTRAST_PREF_KEY = "display_contrast";
    private static final int MAX_VALUE = 100;
    private static final int MIN_VALUE = 0;
    private static final String TAG = LoggingUtil.tag(DisplayContrastSettingsItem.class);
    private static int previousValue;

    public static BaseUISettingsItem.Builder get(Context context, final PreferencesManager preferencesManager, @Nullable SettingsProvider settingsProvider) {
        final AccessibilitySettingsLogger accessibilitySettingsLogger = new AccessibilitySettingsLogger(UnifiedTelemetryLogger.getInstance(context));
        Pair integerCurrent = preferencesManager.getIntegerCurrent(DISPLAY_CONTRAST_PREF_KEY);
        int iIntValue = ((Boolean) integerCurrent.first).booleanValue() ? ((Integer) integerCurrent.second).intValue() : 0;
        previousValue = iIntValue;
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.VISION_DISPLAY_CONTRAST.getId()).withTitle(SettingsItemMetaData.VISION_DISPLAY_CONTRAST.getTitle()).withDeviceConfigs(SystemUXDeviceConfig.ACCESSIBILITY_DISPLAY_CONTRAST).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(iIntValue).withMinValue(0).withMaxValue(100).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.vision.-$$Lambda$DisplayContrastSettingsItem$Bm9GU48YyUNgTSkvgIGSs8pmaag
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                DisplayContrastSettingsItem.setDisplayContrastPreference(preferencesManager, i);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.vision.-$$Lambda$DisplayContrastSettingsItem$reBmn_3gz9lOPvV9kNxliQNq3Wo
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                DisplayContrastSettingsItem.lambda$get$1(preferencesManager, accessibilitySettingsLogger, i);
            }
        }));
    }

    static /* synthetic */ void lambda$get$1(PreferencesManager preferencesManager, AccessibilitySettingsLogger accessibilitySettingsLogger, int i) {
        setDisplayContrastPreference(preferencesManager, i);
        if (previousValue != i) {
            accessibilitySettingsLogger.logSettingsChange(SettingsItemMetaData.VISION_DISPLAY_CONTRAST.getId(), Integer.toString(previousValue), Integer.toString(i));
            previousValue = i;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void setDisplayContrastPreference(PreferencesManager preferencesManager, int i) {
        if (preferencesManager.setIntegerCurrent(DISPLAY_CONTRAST_PREF_KEY, i)) {
            return;
        }
        Log.w(TAG, "Failed to set display contrast preference.");
    }
}
