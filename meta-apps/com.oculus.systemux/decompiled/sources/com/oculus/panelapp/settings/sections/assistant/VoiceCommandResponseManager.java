package com.oculus.panelapp.settings.sections.assistant;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VoiceCommandResponseManager {
    private static final String ASSISTANT_CAPTION_SETTING = "assistant_output_captions";
    private static final String AUDIO_RESPONSE_SETTING = "audio_responses_from_assistant";
    private static final String USER_TRANSCRIPTION_SETTING = "user_transcription";
    private final Context mContext;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    public enum AudioResponseOption {
        ALWAYS_ON(0, R.string.settings_audio_response_always_on_text),
        HEY_ASSISTANT(1, R.string.settings_audio_response_hey_assistant_text),
        SYSTEM_NAV(2, R.string.settings_audio_response_system_nav_text),
        OFF(3, R.string.settings_audio_response_off_text);

        public static final Map<Integer, Integer> AUDIO_RESPONSE_MAP = new HashMap();
        private final int mResponseID;
        private final int mResponseOption;

        static {
            for (AudioResponseOption audioResponseOption : values()) {
                AUDIO_RESPONSE_MAP.put(Integer.valueOf(audioResponseOption.getResponseOption()), Integer.valueOf(audioResponseOption.getResponseID()));
            }
        }

        AudioResponseOption(int i, int i2) {
            this.mResponseOption = i;
            this.mResponseID = i2;
        }

        public int getResponseOption() {
            return this.mResponseOption;
        }

        public int getResponseID() {
            return this.mResponseID;
        }
    }

    public VoiceCommandResponseManager(Context context) {
        this.mContext = context;
    }

    public int getAssistantAudioResponseSetting() {
        int responseOption;
        Pair integer = this.mPreferencesManager.getInteger(AUDIO_RESPONSE_SETTING);
        if (((Boolean) integer.first).booleanValue()) {
            responseOption = ((Integer) integer.second).intValue();
        } else {
            responseOption = AudioResponseOption.ALWAYS_ON.getResponseOption();
        }
        Integer num = AudioResponseOption.AUDIO_RESPONSE_MAP.get(Integer.valueOf(responseOption));
        Log.d("audio_response::GET", num != null ? this.mContext.getString(num.intValue()) : "Error. Pref store does not match UI.");
        return responseOption;
    }

    public boolean setAssistantAudioResponseSetting(int i) {
        Boolean boolValueOf = Boolean.valueOf(this.mPreferencesManager.set(AUDIO_RESPONSE_SETTING, i));
        Integer num = AudioResponseOption.AUDIO_RESPONSE_MAP.get(Integer.valueOf(i));
        Log.d("audio_response::SET", num != null ? this.mContext.getString(num.intValue()) : "Error. UI does not match Pref store.");
        return boolValueOf.booleanValue();
    }

    public boolean getAssistantCaptionSetting() {
        Pair pair = this.mPreferencesManager.getBoolean(ASSISTANT_CAPTION_SETTING);
        boolean zBooleanValue = ((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : true;
        Log.d("caption_setting::GET", zBooleanValue ? "on" : "off");
        return zBooleanValue;
    }

    public boolean setAssistantCaptionSetting(boolean z) {
        Boolean boolValueOf = Boolean.valueOf(this.mPreferencesManager.set(ASSISTANT_CAPTION_SETTING, z));
        Log.d("caption_setting:SET", z ? "on" : "off");
        return boolValueOf.booleanValue();
    }

    public boolean getUserTranscriptionSetting() {
        Pair pair = this.mPreferencesManager.getBoolean(USER_TRANSCRIPTION_SETTING);
        boolean zBooleanValue = ((Boolean) pair.first).booleanValue() ? ((Boolean) pair.second).booleanValue() : true;
        Log.d("transcription::GET", zBooleanValue ? "on" : "off");
        return zBooleanValue;
    }

    public boolean setUserTranscriptionSetting(boolean z) {
        Boolean boolValueOf = Boolean.valueOf(this.mPreferencesManager.set(USER_TRANSCRIPTION_SETTING, z));
        Log.d("transcription:SET", z ? "on" : "off");
        return boolValueOf.booleanValue();
    }
}
