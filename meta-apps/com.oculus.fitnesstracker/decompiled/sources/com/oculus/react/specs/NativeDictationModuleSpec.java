package com.oculus.react.specs;

import X.AbstractC01330Di;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* loaded from: classes2.dex */
public abstract class NativeDictationModuleSpec extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSpeaking();

    @ReactMethod
    public abstract void speak(String str, String str2);

    @ReactMethod
    public abstract void startTranscription(Promise promise);

    @ReactMethod
    public abstract void stopSpeaking();

    @ReactMethod
    public abstract void stopTranscription(Promise promise);

    public NativeDictationModuleSpec(C0QP c0qp) {
        super(c0qp);
    }
}
