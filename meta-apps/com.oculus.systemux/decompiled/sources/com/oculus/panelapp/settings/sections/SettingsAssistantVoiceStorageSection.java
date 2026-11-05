package com.oculus.panelapp.settings.sections;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyGraphQLUtil;
import com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyManager;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SettingsAssistantVoiceStorageSection extends SettingsSection {
    private static final String PRIVACY_URI = "https://www.meta.com/help/quest/articles/in-vr-experiences/oculus-features/privacy-protection-with-voice-commands/";
    private final Context mContext;
    private long mEntryTime;
    private final SettingsPanelApp mPanelApp;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private final VoiceStorageStrategyManager mVoiceStorageStrategyManager;

    static /* synthetic */ void lambda$new$0() {
    }

    public SettingsAssistantVoiceStorageSection(Context context, SettingsPanelApp settingsPanelApp, SettingsSectionNames settingsSectionNames, Runnable runnable) {
        super(settingsSectionNames, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mSettingsLogger = this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mVoiceStorageStrategyManager = new VoiceStorageStrategyManager(settingsPanelApp);
        this.mRefreshView = runnable;
        ArrayList arrayList = new ArrayList(4);
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withBody(R.string.settings_voice_storage_descriptive_text));
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withBody(R.string.settings_voice_storage_descriptive_text_2).withBodyUri(PRIVACY_URI));
        arrayList.add(getVoiceTranscriptStorageItem());
        arrayList.add(getVoiceRecordingStorageItem());
        addSettingsItems(arrayList);
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ASSISTANT_ALTERNATIVE_ID) && this.mVoiceStorageStrategyManager.getDevicePrivacyIdentifierFromPreferencesStore().isEmpty()) {
            VoiceStorageStrategyGraphQLUtil.queryAndSetDevicePrivacyIdentifierInPreferencesStore(this.mPanelApp.getOkHttpClient(), this.mPanelApp.getAccessToken(), this.mVoiceStorageStrategyManager, new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceStorageSection$GjJynEm8-QFUFPT61UZ64HDaRac
                @Override // java.lang.Runnable
                public final void run() {
                    SettingsAssistantVoiceStorageSection.lambda$new$0();
                }
            });
        }
    }

    private SettingsItem.Builder getVoiceTranscriptStorageItem() {
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_TRANSCRIPTS_STORAGE);
        SettingsToggleActionType.Builder builder2 = new SettingsToggleActionType.Builder();
        final VoiceStorageStrategyManager voiceStorageStrategyManager = this.mVoiceStorageStrategyManager;
        voiceStorageStrategyManager.getClass();
        return builder.withSettingsActionType(builder2.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$fLQv2l_ykJorZoRrkr2friuKdMI
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return voiceStorageStrategyManager.getDeviceVoiceTranscriptsStorageStrategy();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceStorageSection$3XffiFLLC-arNgI5W90SmmW2ESk
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getVoiceTranscriptStorageItem$1$SettingsAssistantVoiceStorageSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ void lambda$getVoiceTranscriptStorageItem$1$SettingsAssistantVoiceStorageSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy assistantUserVoiceStorageStrategy;
        if (z) {
            assistantUserVoiceStorageStrategy = VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy.TRANSCRIPTS_ONLY;
        } else {
            assistantUserVoiceStorageStrategy = VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy.DISABLE;
        }
        this.mVoiceStorageStrategyManager.setVoiceStorageStrategy(assistantUserVoiceStorageStrategy, VoiceStorageStrategyManager.AssistantPrivacySettingSource.SETTING);
        this.mPanelApp.getUiThreadExecutor().execute(this.mRefreshView);
        this.mSettingsLogger.logVoiceActivityEvent(z ? SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_TRANSCRIPTS_STORAGE_ENABLE : SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_TRANSCRIPTS_STORAGE_DISABLE);
    }

    private SettingsItem.Builder getVoiceRecordingStorageItem() {
        SettingsItem.Builder builder = new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.VOICE_RECORDINGS_STORAGE);
        SettingsToggleActionType.Builder builder2 = new SettingsToggleActionType.Builder();
        final VoiceStorageStrategyManager voiceStorageStrategyManager = this.mVoiceStorageStrategyManager;
        voiceStorageStrategyManager.getClass();
        return builder.withSettingsActionType(builder2.withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$0KaJqtiJNGKgd6krIlJ1_7nKhR8
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return voiceStorageStrategyManager.getDeviceVoiceRecordingsStorageStrategy();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsAssistantVoiceStorageSection$z06CPjmc31KxA14etCvdBA6DiSA
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getVoiceRecordingStorageItem$2$SettingsAssistantVoiceStorageSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ void lambda$getVoiceRecordingStorageItem$2$SettingsAssistantVoiceStorageSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy assistantUserVoiceStorageStrategy;
        if (z) {
            assistantUserVoiceStorageStrategy = VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy.ENABLE;
        } else {
            assistantUserVoiceStorageStrategy = VoiceStorageStrategyManager.AssistantUserVoiceStorageStrategy.TRANSCRIPTS_ONLY;
        }
        this.mVoiceStorageStrategyManager.setVoiceStorageStrategy(assistantUserVoiceStorageStrategy, VoiceStorageStrategyManager.AssistantPrivacySettingSource.SETTING);
        this.mSettingsLogger.logVoiceActivityEvent(z ? SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_RECORDINGS_STORAGE_ENABLE : SettingsLogger.VoiceActivityEvent.SubEvent.TOGGLE_VOICE_RECORDINGS_STORAGE_DISABLE);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onShow() {
        this.mEntryTime = System.currentTimeMillis();
        this.mSettingsLogger.logVoiceActivityEvent(SettingsLogger.VoiceActivityEvent.SubEvent.SETTINGS_VOICE_STORAGE_SECTION_ENTRY);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onHide() {
        if (this.mEntryTime > 0) {
            this.mSettingsLogger.logVoiceActivityEventWithLatency(SettingsLogger.VoiceActivityEvent.SubEvent.SETTINGS_VOICE_STORAGE_SECTION_EXIT, System.currentTimeMillis() - this.mEntryTime);
        }
        this.mEntryTime = -1L;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
