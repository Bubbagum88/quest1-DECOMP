package com.oculus.panelapp.settings.sections.assistant;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VoiceStorageStrategyManager {
    public static final String DEVICE_PRIVACY_IDENTIFIER_PREFERENCE_KEY = "device_privacy_identifier";
    public static final String VOICE_RECORDINGS_PREFERENCE_KEY = "store_voice_recordings";
    public static final String VOICE_TRANSCRIPTS_PREFERENCE_KEY = "store_voice_transcripts";
    private final OkHttpClient mOkHttpClient;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    public enum AssistantPrivacySettingSource {
        NUX,
        OOBE,
        SETTING
    }

    public enum AssistantUserVoiceStorageStrategy {
        DISABLE,
        ENABLE,
        TRANSCRIPTS_ONLY
    }

    public VoiceStorageStrategyManager(SettingsPanelApp settingsPanelApp) {
        this.mPanelApp = settingsPanelApp;
        this.mOkHttpClient = this.mPanelApp.getOkHttpClient();
    }

    public String getDevicePrivacyIdentifierFromPreferencesStore() {
        if (!DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.ASSISTANT_ALTERNATIVE_ID)) {
            return "";
        }
        Pair string = this.mPreferencesManager.getString(DEVICE_PRIVACY_IDENTIFIER_PREFERENCE_KEY);
        return !((Boolean) string.first).booleanValue() ? "" : (String) string.second;
    }

    public void setDevicePrivacyIdentifier(String str) {
        this.mPreferencesManager.set(DEVICE_PRIVACY_IDENTIFIER_PREFERENCE_KEY, str);
    }

    public boolean getDeviceVoiceTranscriptsStorageStrategy() {
        Pair pair = this.mPreferencesManager.getBoolean(VOICE_TRANSCRIPTS_PREFERENCE_KEY);
        return pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public boolean getDeviceVoiceRecordingsStorageStrategy() {
        Pair pair = this.mPreferencesManager.getBoolean(VOICE_RECORDINGS_PREFERENCE_KEY);
        return pair != null && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public void setVoiceStorageStrategy(AssistantUserVoiceStorageStrategy assistantUserVoiceStorageStrategy, AssistantPrivacySettingSource assistantPrivacySettingSource) {
        setServerVoiceStorageStrategy(assistantUserVoiceStorageStrategy, assistantPrivacySettingSource);
        setDeviceVoiceStorageStrategy(assistantUserVoiceStorageStrategy);
    }

    private void setServerVoiceStorageStrategy(AssistantUserVoiceStorageStrategy assistantUserVoiceStorageStrategy, AssistantPrivacySettingSource assistantPrivacySettingSource) {
        VoiceStorageStrategyGraphQLUtil.setServerVoiceStorageStrategy(this.mOkHttpClient, this.mPanelApp.getAccessToken(), assistantUserVoiceStorageStrategy, assistantPrivacySettingSource, getDevicePrivacyIdentifierFromPreferencesStore());
    }

    /* renamed from: com.oculus.panelapp.settings.sections.assistant.VoiceStorageStrategyManager$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$sections$assistant$VoiceStorageStrategyManager$AssistantUserVoiceStorageStrategy = new int[AssistantUserVoiceStorageStrategy.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$assistant$VoiceStorageStrategyManager$AssistantUserVoiceStorageStrategy[AssistantUserVoiceStorageStrategy.DISABLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$assistant$VoiceStorageStrategyManager$AssistantUserVoiceStorageStrategy[AssistantUserVoiceStorageStrategy.TRANSCRIPTS_ONLY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$assistant$VoiceStorageStrategyManager$AssistantUserVoiceStorageStrategy[AssistantUserVoiceStorageStrategy.ENABLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void setDeviceVoiceStorageStrategy(AssistantUserVoiceStorageStrategy assistantUserVoiceStorageStrategy) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$sections$assistant$VoiceStorageStrategyManager$AssistantUserVoiceStorageStrategy[assistantUserVoiceStorageStrategy.ordinal()];
        if (i == 1) {
            this.mPreferencesManager.set(VOICE_RECORDINGS_PREFERENCE_KEY, false);
            this.mPreferencesManager.set(VOICE_TRANSCRIPTS_PREFERENCE_KEY, false);
        } else if (i == 2) {
            this.mPreferencesManager.set(VOICE_RECORDINGS_PREFERENCE_KEY, false);
            this.mPreferencesManager.set(VOICE_TRANSCRIPTS_PREFERENCE_KEY, true);
        } else {
            if (i != 3) {
                return;
            }
            this.mPreferencesManager.set(VOICE_RECORDINGS_PREFERENCE_KEY, true);
            this.mPreferencesManager.set(VOICE_TRANSCRIPTS_PREFERENCE_KEY, true);
        }
    }
}
