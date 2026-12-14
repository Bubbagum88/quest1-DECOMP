package com.facebook.assistant.ecosystems.voicesdk.impl;

import X.C09060oY;
import X.C0LX;
import X.C0S9;
import X.InterfaceC06850hz;
import com.facebook.assistant.ecosystems.voicesdk.VoiceSDKParameters;
import com.facebook.assistant.ecosystems.voicesdk.VoiceSDKRequestParameters;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class VoiceSDKClientNative {
    public static final C09060oY Companion = new Object() { // from class: X.0oY
    };
    public static final String TAG = "VoiceSDKClientNative";
    public final HybridData mHybridData;

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(VoiceSDKCallbackListenerImpl voiceSDKCallbackListenerImpl, VoiceSDKParameters voiceSDKParameters);

    public final native void activateConverse(VoiceSDKRequestParameters voiceSDKRequestParameters, String str);

    public final native void activateDictation(VoiceSDKRequestParameters voiceSDKRequestParameters, String str);

    public final native void activateEvent(VoiceSDKRequestParameters voiceSDKRequestParameters, String str, String str2);

    public final native void activateMessage(VoiceSDKRequestParameters voiceSDKRequestParameters, String str, String str2);

    public final native void activateSpeech(VoiceSDKRequestParameters voiceSDKRequestParameters, String str);

    public final native void activateSynthesize(VoiceSDKRequestParameters voiceSDKRequestParameters, String str, String str2);

    public final native void deactivate(String str);

    public final native void finishSpeech();

    public final native void writeData(ByteBuffer byteBuffer);

    public VoiceSDKClientNative(InterfaceC06850hz interfaceC06850hz, VoiceSDKParameters voiceSDKParameters) {
        C0S9.A1B(interfaceC06850hz, voiceSDKParameters);
        C0LX.A0H(TAG, "initializing VoiceSDKClient");
        this.mHybridData = initHybrid(new VoiceSDKCallbackListenerImpl(interfaceC06850hz), voiceSDKParameters);
    }
}
