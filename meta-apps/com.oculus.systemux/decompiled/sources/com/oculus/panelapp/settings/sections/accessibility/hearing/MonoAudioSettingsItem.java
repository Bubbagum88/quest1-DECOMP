package com.oculus.panelapp.settings.sections.accessibility.hearing;

import android.content.ContentResolver;
import android.content.Context;
import android.provider.Settings;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.sections.accessibility.logging.AccessibilitySettingsLogger;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MonoAudioSettingsItem {
    private static final String SYSTEM_MONO_SETTING_NAME = "master_mono";

    public static BaseUISettingsItem.Builder get(Context context, SettingsProvider settingsProvider) {
        final ContentResolver contentResolver = context.getContentResolver();
        final AccessibilitySettingsLogger accessibilitySettingsLogger = new AccessibilitySettingsLogger(UnifiedTelemetryLogger.getInstance(context));
        return new SettingsItem.Builder(context, settingsProvider, SettingsItemMetaData.ACCESSIBILITY_MONO_AUDIO.getId()).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.hearing.-$$Lambda$MonoAudioSettingsItem$U7h1RDmi1YPTMUjR4setgNt0AjA
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return MonoAudioSettingsItem.lambda$get$0(contentResolver);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.accessibility.hearing.-$$Lambda$MonoAudioSettingsItem$Lm89wyIvQpxadJgYKyuH_NVe9jA
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                MonoAudioSettingsItem.lambda$get$1(contentResolver, accessibilitySettingsLogger, z, settingsToggleActionType);
            }
        }));
    }

    static /* synthetic */ boolean lambda$get$0(ContentResolver contentResolver) {
        return Settings.System.getInt(contentResolver, SYSTEM_MONO_SETTING_NAME, 0) == 1;
    }

    static /* synthetic */ void lambda$get$1(ContentResolver contentResolver, AccessibilitySettingsLogger accessibilitySettingsLogger, boolean z, SettingsToggleActionType settingsToggleActionType) {
        Settings.System.putInt(contentResolver, SYSTEM_MONO_SETTING_NAME, z ? 1 : 0);
        accessibilitySettingsLogger.logSettingsChange(SettingsItemMetaData.ACCESSIBILITY_MONO_AUDIO.getId(), Boolean.toString(!z), Boolean.toString(z));
    }
}
