package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class DictationModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "DictationModule";

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected abstract void speakImpl(String str, String str2);

    protected abstract void startTranscriptionImpl(Resolver<Void> resolver);

    protected abstract void stopSpeakingImpl();

    protected abstract void stopTranscriptionImpl(Resolver<Void> resolver);

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("speak", "ss"));
        arrayList.add(new Pair("startTranscription", "+ii"));
        arrayList.add(new Pair("stopSpeaking", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("stopTranscription", "+ii"));
        return arrayList;
    }

    public final void emitOnError(ErrorData errorData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onError", String.valueOf(errorData.convertToJSONObject()));
    }

    public final void emitOnFinalTranscription(FinalTranscriptionData finalTranscriptionData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onFinalTranscription", String.valueOf(finalTranscriptionData.convertToJSONObject()));
    }

    public final void emitOnMicAudioLevel(MicAudioLevelData micAudioLevelData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onMicAudioLevel", String.valueOf(micAudioLevelData.convertToJSONObject()));
    }

    public final void emitOnPartialTranscription(PartialTranscriptionData partialTranscriptionData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onPartialTranscription", String.valueOf(partialTranscriptionData.convertToJSONObject()));
    }

    public final void emitOnStart(StartData startData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onStart", String.valueOf(startData.convertToJSONObject()));
    }

    public final void emitOnStartSpeaking(StartSpeakData startSpeakData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onStartSpeaking", String.valueOf(startSpeakData.convertToJSONObject()));
    }

    public final void emitOnStopped(StoppedData stoppedData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onStopped", String.valueOf(stoppedData.convertToJSONObject()));
    }

    public final void emitOnStopSpeaking(StopSpeakData stopSpeakData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onStopSpeaking", String.valueOf(stopSpeakData.convertToJSONObject()));
    }

    protected final void emitOnStopSpeakingAssistant(StopSpeakAssistantData stopSpeakAssistantData) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "DictationModule_onStopSpeakingAssistant", String.valueOf(stopSpeakAssistantData.convertToJSONObject()));
    }

    protected final void speak(String str, String str2) {
        speakImpl(str, str2);
    }

    protected final void startTranscription(int i, int i2) {
        startTranscriptionImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void stopSpeaking() {
        stopSpeakingImpl();
    }

    protected final void stopTranscription(int i, int i2) {
        stopTranscriptionImpl(ResolverFactory.createVoidResolver(this, i, i2));
    }

    public static class ErrorData extends NativeModuleParcel {
        public String errorMessage;
        public String errorType;
        public String interactionId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("errorMessage", this.errorMessage);
                jSONObject.put("errorType", this.errorType);
                jSONObject.put("interactionId", this.interactionId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.errorMessage = jSONObject.optString("errorMessage");
            this.errorType = jSONObject.optString("errorType");
            this.interactionId = jSONObject.optString("interactionId");
        }

        public static final ErrorData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            ErrorData errorData = new ErrorData();
            errorData.setFromJSONObject(jSONObject);
            return errorData;
        }
    }

    public static class FinalTranscriptionData extends NativeModuleParcel {
        public String interactionId;
        public String transcription;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interactionId", this.interactionId);
                jSONObject.put("transcription", this.transcription);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interactionId = jSONObject.optString("interactionId");
            this.transcription = jSONObject.optString("transcription");
        }

        public static final FinalTranscriptionData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            FinalTranscriptionData finalTranscriptionData = new FinalTranscriptionData();
            finalTranscriptionData.setFromJSONObject(jSONObject);
            return finalTranscriptionData;
        }
    }

    public static class MicAudioLevelData extends NativeModuleParcel {
        public String interactionId;
        public double micLevel;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interactionId", this.interactionId);
                jSONObject.put("micLevel", this.micLevel);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interactionId = jSONObject.optString("interactionId");
            this.micLevel = jSONObject.optDouble("micLevel", 0.0d);
        }

        public static final MicAudioLevelData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            MicAudioLevelData micAudioLevelData = new MicAudioLevelData();
            micAudioLevelData.setFromJSONObject(jSONObject);
            return micAudioLevelData;
        }
    }

    public static class PartialTranscriptionData extends NativeModuleParcel {
        public String interactionId;
        public String transcription;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interactionId", this.interactionId);
                jSONObject.put("transcription", this.transcription);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interactionId = jSONObject.optString("interactionId");
            this.transcription = jSONObject.optString("transcription");
        }

        public static final PartialTranscriptionData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            PartialTranscriptionData partialTranscriptionData = new PartialTranscriptionData();
            partialTranscriptionData.setFromJSONObject(jSONObject);
            return partialTranscriptionData;
        }
    }

    public static class StartData extends NativeModuleParcel {
        public String interactionId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interactionId", this.interactionId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interactionId = jSONObject.optString("interactionId");
        }

        public static final StartData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            StartData startData = new StartData();
            startData.setFromJSONObject(jSONObject);
            return startData;
        }
    }

    public static class StartSpeakData extends NativeModuleParcel {
        public boolean started;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("started", this.started);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.started = jSONObject.optBoolean("started");
        }

        public static final StartSpeakData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            StartSpeakData startSpeakData = new StartSpeakData();
            startSpeakData.setFromJSONObject(jSONObject);
            return startSpeakData;
        }
    }

    public static class StoppedData extends NativeModuleParcel {
        public String interactionId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interactionId", this.interactionId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interactionId = jSONObject.optString("interactionId");
        }

        public static final StoppedData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            StoppedData stoppedData = new StoppedData();
            stoppedData.setFromJSONObject(jSONObject);
            return stoppedData;
        }
    }

    public static class StopSpeakData extends NativeModuleParcel {
        public boolean interrupted;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interrupted", this.interrupted);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interrupted = jSONObject.optBoolean("interrupted");
        }

        public static final StopSpeakData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            StopSpeakData stopSpeakData = new StopSpeakData();
            stopSpeakData.setFromJSONObject(jSONObject);
            return stopSpeakData;
        }
    }

    public static class StopSpeakAssistantData extends NativeModuleParcel {
        public boolean interrupted;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("interrupted", this.interrupted);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.interrupted = jSONObject.optBoolean("interrupted");
        }

        public static final StopSpeakAssistantData makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            StopSpeakAssistantData stopSpeakAssistantData = new StopSpeakAssistantData();
            stopSpeakAssistantData.setFromJSONObject(jSONObject);
            return stopSpeakAssistantData;
        }
    }
}
