package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.accessibility.util.AccessibilityUtil;
import com.oculus.panelapp.settings.sections.accessibility.vision.TTSHoverDurationSettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsTextToSpeechSection extends SettingsSection {
    private static final String TTS_ENABLED_PREF_KEY = "tts_enabled";
    private static final String TTS_SERVICE_SPEC = "com.oculus.accessibility/com.oculus.accessibility.texttospeech.TextToSpeechAccessibilityService";
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsTextToSpeechSection(final Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.TEXT_TO_SPEECH, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mSettingsLogger = settingsPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        ArrayList arrayList = new ArrayList(2);
        arrayList.add(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ACCESSIBILITY_TEXT_TO_SPEECH_ENABLED).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTextToSpeechSection$IWB7zgupjyin6OgXV9i2bPmlxvs
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$new$0$SettingsTextToSpeechSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsTextToSpeechSection$pqB6nmgF4UBkcONBEOopwmSScs0
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$new$1$SettingsTextToSpeechSection(context, z, settingsToggleActionType);
            }
        })));
        arrayList.add(TTSHoverDurationSettingsItem.get(this.mContext, this.mPreferencesManager, this.mSettingsProvider));
        addSettingsItems(arrayList);
    }

    public /* synthetic */ boolean lambda$new$0$SettingsTextToSpeechSection() {
        Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(TTS_ENABLED_PREF_KEY);
        return ((Boolean) booleanCurrent.first).booleanValue() && ((Boolean) booleanCurrent.second).booleanValue();
    }

    public /* synthetic */ void lambda$new$1$SettingsTextToSpeechSection(Context context, boolean z, SettingsToggleActionType settingsToggleActionType) {
        Pair booleanCurrent = this.mPreferencesManager.getBooleanCurrent(TTS_ENABLED_PREF_KEY);
        this.mPreferencesManager.setBooleanCurrent(TTS_ENABLED_PREF_KEY, !(((Boolean) booleanCurrent.first).booleanValue() && ((Boolean) booleanCurrent.second).booleanValue()));
        if (z) {
            AccessibilityUtil.enableService(context.getContentResolver(), TTS_SERVICE_SPEC);
        } else {
            AccessibilityUtil.disableService(context.getContentResolver(), TTS_SERVICE_SPEC);
        }
        this.mRefreshView.run();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
