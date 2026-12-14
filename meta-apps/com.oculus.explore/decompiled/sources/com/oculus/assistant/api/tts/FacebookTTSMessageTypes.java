package com.oculus.assistant.api.tts;

import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes.dex */
public class FacebookTTSMessageTypes {
    public static final String AUDIO = "TTSSpeechAudioMessage";
    public static final String CONVERT_TEXT_TO_SPEECH = "ConvertTextToSpeechMessage";
    public static final String STATE_CHANGED = "TTSSpeechStateMessage";
    public static final String STOP = "StopTTSMessage";

    public static final class AudioDataProperties {
        public static final String DATA = "audioData";
        public static final String FORMAT = "format";
    }

    public static final class StartProperties {
        public static final String MESSAGE = "message";
        public static final String RETURN_AUDIO = "returnAudio";
        public static final String VOICE = "voice";
    }

    public static final class StateProperties {
        public static final String STATE = "speakingState";
    }

    public static final class Voices {
        public static final String FB_EN_US0 = "en_US.0";
        public static final String FB_EN_US1 = "en_US.1";
        public static final String FB_EN_US2 = "en_US.2";
        public static final String FB_EN_US3 = "en_US.3";
        public static final String FB_EN_US4 = "en_US.4";
        public static final String FB_EN_US5 = "en_US.5";
        public static final String FB_EN_US6 = "en_US.6";
        public static final String FB_NICOLE_US = "facebook-nicole";
        public static final String NUANCE_AUDREY_FR = "nuance-audrey";
        public static final String NUANCE_PAOLA_IT = "nuance-paola";
        public static final String NUANCE_PAULINA_ES = "nuance-paulina";
        public static final String NUANCE_PETRA_DE = "nuance-petra";
        public static final String NUANCE_ZOE_US = "nuance-zoe";
    }
}
