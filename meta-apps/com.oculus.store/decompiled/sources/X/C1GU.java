package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1GU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1GU extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void destroy();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DictationModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isMicRecording();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSpeaking();

    @ReactMethod
    public abstract void speak(String str, String str2);

    @ReactMethod
    public abstract void startTranscription(Promise promise);

    @ReactMethod
    public abstract void startTranscriptionBool(Promise promise);

    @ReactMethod
    public abstract void startTranscriptionWithConfig(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void stopSpeaking();

    @ReactMethod
    public abstract void stopTranscription(Promise promise);

    @ReactMethod
    public abstract void warmUp(Promise promise);
}
