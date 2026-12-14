package com.oculus.modules;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import com.oculus.assistant.api.DictationConfiguration;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.OculusAssistantDictationClientBase;
import com.oculus.assistant.api.OculusAssistantSpeechSDK;
import com.oculus.assistant.api.tts.FacebookTextToSpeechSDK;
import com.oculus.assistant.api.tts.TTSListener;
import com.oculus.modules.codegen.DictationModule;
import com.oculus.modules.codegen.Resolver;

/* loaded from: classes.dex */
public class DictationModuleImpl extends DictationModule {
    private OculusAssistantSpeechSDK mAssistantSpeech;
    private final Context mContext;
    private final OculusAssistantDictationClientBase mDictationClient;
    private DictationConfiguration mDictationConfiguration;
    private FacebookTextToSpeechSDK mFacebookTextToSpeechSDK;
    private final String TAG = DictationModuleImpl.class.getSimpleName();
    public TTSListener mTTSListener = new TTSListener() { // from class: com.oculus.modules.DictationModuleImpl.1
        @Override // com.oculus.assistant.api.tts.TTSListener
        public void onStartSpeaking() {
            DictationModule.StartSpeakData startSpeakData = new DictationModule.StartSpeakData();
            startSpeakData.started = true;
            DictationModuleImpl.this.emitOnStartSpeaking(startSpeakData);
        }

        @Override // com.oculus.assistant.api.tts.TTSListener
        public void onStopSpeaking(boolean z) {
            DictationModule.StopSpeakData stopSpeakData = new DictationModule.StopSpeakData();
            stopSpeakData.interrupted = z;
            DictationModuleImpl.this.emitOnStopSpeaking(stopSpeakData);
        }
    };

    public DictationModuleImpl(Context context) {
        this.mContext = context;
        this.mDictationClient = new OculusAssistantDictationClientBase(this.mContext, new Handler(Looper.getMainLooper())) { // from class: com.oculus.modules.DictationModuleImpl.2
            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void cleanupImpl() {
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onStartImpl(String str) {
                DictationModule.StartData startData = new DictationModule.StartData();
                startData.interactionId = str;
                DictationModuleImpl.this.emitOnStart(startData);
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onMicAudioLevelImpl(String str, int i) {
                DictationModule.MicAudioLevelData micAudioLevelData = new DictationModule.MicAudioLevelData();
                micAudioLevelData.interactionId = str;
                micAudioLevelData.micLevel = i;
                DictationModuleImpl.this.emitOnMicAudioLevel(micAudioLevelData);
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onPartialTranscriptionImpl(String str, String str2) {
                DictationModule.PartialTranscriptionData partialTranscriptionData = new DictationModule.PartialTranscriptionData();
                partialTranscriptionData.interactionId = str;
                partialTranscriptionData.transcription = str2;
                DictationModuleImpl.this.emitOnPartialTranscription(partialTranscriptionData);
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onFinalTranscriptionImpl(String str, String str2) {
                DictationModule.FinalTranscriptionData finalTranscriptionData = new DictationModule.FinalTranscriptionData();
                finalTranscriptionData.interactionId = str;
                finalTranscriptionData.transcription = str2;
                DictationModuleImpl.this.emitOnFinalTranscription(finalTranscriptionData);
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onErrorImpl(String str, String str2, String str3) {
                DictationModule.ErrorData errorData = new DictationModule.ErrorData();
                errorData.interactionId = str;
                errorData.errorType = str2;
                errorData.errorMessage = str3;
                DictationModuleImpl.this.emitOnError(errorData);
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onClientErrorImpl(String str, DictationListener.ClientErrorType clientErrorType, String str2) {
                DictationModule.ErrorData errorData = new DictationModule.ErrorData();
                errorData.interactionId = str;
                errorData.errorType = clientErrorType.toString();
                errorData.errorMessage = str2;
                DictationModuleImpl.this.emitOnError(errorData);
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onStoppedImpl(String str) {
                DictationModule.StoppedData stoppedData = new DictationModule.StoppedData();
                stoppedData.interactionId = str;
                DictationModuleImpl.this.emitOnStopped(stoppedData);
            }
        };
    }

    @Override // com.oculus.modules.codegen.DictationModule
    public void startTranscriptionImpl(Resolver<Void> resolver) {
        if (this.mDictationConfiguration == null) {
            this.mDictationConfiguration = new DictationConfiguration();
        }
        this.mDictationConfiguration.serviceName = DictationConfiguration.INLINE_DICTATION_SERVICE_NAME;
        this.mDictationConfiguration.scenario = this.mContext.getPackageName();
        DictationConfiguration dictationConfiguration = this.mDictationConfiguration;
        dictationConfiguration.interactionTimeoutSeconds = 60;
        dictationConfiguration.nonSpeechTimeoutEnabled = true;
        dictationConfiguration.nonSpeechTimeoutMs = 5000;
        this.mDictationClient.startTranscription(dictationConfiguration);
    }

    @Override // com.oculus.modules.codegen.DictationModule
    public void stopTranscriptionImpl(Resolver<Void> resolver) {
        this.mDictationClient.stopTranscription();
    }

    private FacebookTextToSpeechSDK getAssistantSpeech() {
        if (this.mFacebookTextToSpeechSDK == null) {
            this.mFacebookTextToSpeechSDK = new FacebookTextToSpeechSDK(this.mContext);
        }
        return this.mFacebookTextToSpeechSDK;
    }

    @Override // com.oculus.modules.codegen.DictationModule
    public void speakImpl(String str, String str2) {
        getAssistantSpeech().speak(str, str2, false, this.mTTSListener);
    }

    @Override // com.oculus.modules.codegen.DictationModule
    public void stopSpeakingImpl() {
        getAssistantSpeech().stopSpeaking();
    }
}
