package com.oculus.react.dictation;

import X.AbstractC01850Ic;
import X.AnonymousClass001;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.assistant.api.AssistantSpeakingListener;
import com.oculus.assistant.api.DictationConfiguration;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.OculusAssistantDictationClientBase;
import com.oculus.assistant.api.OculusAssistantSpeechSDK;
import com.oculus.react.specs.NativeDictationModuleSpec;

@ReactModule(name = DictationModule.MODULE_NAME)
/* loaded from: classes2.dex */
public class DictationModule extends NativeDictationModuleSpec {
    public static final String MODULE_NAME = "DictationModule";
    public final String TAG;
    public OculusAssistantSpeechSDK mAssistantSpeech;
    public final AssistantSpeakingListener mAssistantSpeechListener;
    public final OculusAssistantDictationClientBase mDictationClient;
    public DictationConfiguration mDictationConfiguration;

    @Override // com.facebook.react.bridge.NativeModule
    public String getName() {
        return MODULE_NAME;
    }

    private OculusAssistantSpeechSDK getAssistantSpeech() {
        OculusAssistantSpeechSDK oculusAssistantSpeechSDK = this.mAssistantSpeech;
        if (oculusAssistantSpeechSDK != null) {
            return oculusAssistantSpeechSDK;
        }
        OculusAssistantSpeechSDK oculusAssistantSpeechSDK2 = new OculusAssistantSpeechSDK(getReactApplicationContext());
        this.mAssistantSpeech = oculusAssistantSpeechSDK2;
        return oculusAssistantSpeechSDK2;
    }

    private DictationConfiguration getDictationConfiguration() {
        DictationConfiguration dictationConfiguration = this.mDictationConfiguration;
        if (dictationConfiguration != null) {
            return dictationConfiguration;
        }
        DictationConfiguration dictationConfiguration2 = new DictationConfiguration();
        this.mDictationConfiguration = dictationConfiguration2;
        return dictationConfiguration2;
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void invalidate() {
        this.mDictationClient.destroy();
        super.invalidate();
    }

    @Override // com.oculus.react.specs.NativeDictationModuleSpec
    public void stopTranscription(Promise promise) {
        this.mDictationClient.stopTranscription();
        promise.resolve(null);
    }

    public DictationModule(C0QP c0qp) {
        super(c0qp);
        this.TAG = MODULE_NAME;
        this.mAssistantSpeechListener = new AssistantSpeakingListener() { // from class: com.oculus.react.dictation.DictationModule.1
            @Override // com.oculus.assistant.api.AssistantSpeakingListener
            public void onStartSpeaking() {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putBoolean("started", true);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onStartSpeaking");
            }

            @Override // com.oculus.assistant.api.AssistantSpeakingListener
            public void onStopSpeaking(boolean z) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putBoolean("interrupted", z);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onStopSpeaking");
            }
        };
        this.mDictationClient = new OculusAssistantDictationClientBase(c0qp, AnonymousClass001.A05()) { // from class: com.oculus.react.dictation.DictationModule.2
            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void cleanupImpl() {
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onMicAudioLevelImpl(String str, int i) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("interactionId", str);
                writableNativeMap.putDouble("micLevel", i);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onMicAudioLevel");
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onErrorImpl(String str, String str2, String str3) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("errorMessage", str3);
                writableNativeMap.putString("errorType", str2);
                writableNativeMap.putString("interactionId", str);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onError");
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onFinalTranscriptionImpl(String str, String str2) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("interactionId", str);
                writableNativeMap.putString("transcription", str2);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onFinalTranscription");
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onPartialTranscriptionImpl(String str, String str2) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("interactionId", str);
                writableNativeMap.putString("transcription", str2);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onPartialTranscription");
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onStartImpl(String str) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("interactionId", str);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onStart");
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onStoppedImpl(String str) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("interactionId", str);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onStopped");
            }

            @Override // com.oculus.assistant.api.OculusAssistantDictationClientBase
            public void onClientErrorImpl(String str, DictationListener.ClientErrorType clientErrorType, String str2) {
                String obj = clientErrorType.toString();
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("errorMessage", str2);
                writableNativeMap.putString("errorType", obj);
                writableNativeMap.putString("interactionId", str);
                AbstractC01850Ic.A00(DictationModule.this.getReactApplicationContext(), writableNativeMap, "DictationModule_onError");
            }
        };
    }

    @Override // com.oculus.react.specs.NativeDictationModuleSpec
    public boolean isSpeaking() {
        return getAssistantSpeech().mIsTTSActive.get();
    }

    @Override // com.oculus.react.specs.NativeDictationModuleSpec
    public void speak(String str, String str2) {
        getAssistantSpeech().speak(str, this.mAssistantSpeechListener);
    }

    @Override // com.oculus.react.specs.NativeDictationModuleSpec
    public void startTranscription(Promise promise) {
        DictationConfiguration dictationConfiguration = getDictationConfiguration();
        dictationConfiguration.scenario = getReactApplicationContext().getPackageName();
        dictationConfiguration.interactionTimeoutSeconds = 60;
        dictationConfiguration.nonSpeechTimeoutEnabled = true;
        dictationConfiguration.nonSpeechTimeoutMs = 5000;
        this.mDictationClient.startTranscription(dictationConfiguration);
        promise.resolve(null);
    }

    @Override // com.oculus.react.specs.NativeDictationModuleSpec
    public void stopSpeaking() {
        getAssistantSpeech().stopSpeaking();
    }
}
