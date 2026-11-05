package com.oculus.panelapp.settings.sections.notifications;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DoNotDisturbAction {
    private static final SettingsManager settingsManager = new SettingsManager();
    private static final PreferencesManager preferencesManager = new PreferencesManager();

    public static BaseUISettingsActionType.Builder getDoNotDisturbActionType(final Runnable runnable) {
        return new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.notifications.-$$Lambda$DoNotDisturbAction$GnIPjZaKa7i2vcnynBX6351a9Wg
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return DoNotDisturbAction.settingsManager.getBoolean("do_not_disturb", false);
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.notifications.-$$Lambda$DoNotDisturbAction$4HK-7L2cKm4PO_aIa50EwCuKqxo
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                DoNotDisturbAction.lambda$getDoNotDisturbActionType$1(runnable, z, settingsToggleActionType);
            }
        });
    }

    static /* synthetic */ void lambda$getDoNotDisturbActionType$1(Runnable runnable, boolean z, SettingsToggleActionType settingsToggleActionType) {
        boolean z2 = settingsManager.getBoolean("do_not_disturb", false);
        settingsManager.setBoolean("do_not_disturb", !z2);
        if (z2) {
            preferencesManager.set("immersive_do_not_disturb", false);
        }
        runnable.run();
    }
}
