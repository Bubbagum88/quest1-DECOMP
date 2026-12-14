package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C0R7;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.assistant.sdk.thrift.TouchActivationDesc;
import com.facebook.assistant.sdk.thrift.WakewordActivationDesc;
import com.facebook.assistant.thrift.TranscriptionRequestOptions;
import com.facebook.assistant.thrift.VoiceRequestOptions;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;
import java.util.List;

/* loaded from: classes2.dex */
public final class OacrApi {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;

    public OacrApi(Oacr oacr) {
        C02940Rv.A07(oacr, 1);
        this.mHybridData = initHybrid(oacr);
    }

    private final native void activateByTouchNative(ByteBuffer byteBuffer, String str);

    private final native void activateByWakeWordNative(ByteBuffer byteBuffer, String str);

    private final native void executeTranscriptionRequestNative(String str, ByteBuffer byteBuffer);

    private final native void executeVoiceRequestNative(String str, ByteBuffer byteBuffer);

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(Oacr oacr);

    public final void activateByTouch(TouchActivationDesc touchActivationDesc, String str) {
        C02940Rv.A07(touchActivationDesc, 0);
        activateByTouchNative(C05470eE.A02(touchActivationDesc, "com.facebook.assistant.sdk.thrift.TouchActivationDesc"), str);
    }

    public final void activateByWakeWord(WakewordActivationDesc wakewordActivationDesc, String str) {
        C02940Rv.A07(wakewordActivationDesc, 0);
        activateByWakeWordNative(C05470eE.A02(wakewordActivationDesc, "com.facebook.assistant.sdk.thrift.WakewordActivationDesc"), str);
    }

    public final native void forceLoad();

    public final native long getDeviceSid();

    public final native void notifyCallingStateChange(boolean z, boolean z2, long j, String str, List list, int i, int i2, long j2);

    public final native void onEvent(String str, ByteBuffer byteBuffer, String str2, boolean z, boolean z2, boolean z3, boolean z4, int i);

    public final native void stopInteraction(boolean z, OacrPromise oacrPromise);

    public final native void warmUp();

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("oacr_api_jni");
    }

    public static /* synthetic */ void activateByTouch$default(OacrApi oacrApi, TouchActivationDesc touchActivationDesc, String str, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        oacrApi.activateByTouch(touchActivationDesc, str);
    }

    public static /* synthetic */ void activateByTouchNative$default(OacrApi oacrApi, ByteBuffer byteBuffer, String str, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        oacrApi.activateByTouchNative(byteBuffer, str);
    }

    public static /* synthetic */ void activateByWakeWord$default(OacrApi oacrApi, WakewordActivationDesc wakewordActivationDesc, String str, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        oacrApi.activateByWakeWord(wakewordActivationDesc, str);
    }

    public static /* synthetic */ void activateByWakeWordNative$default(OacrApi oacrApi, ByteBuffer byteBuffer, String str, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        oacrApi.activateByWakeWordNative(byteBuffer, str);
    }

    public final void executeTranscriptionRequest(String str, TranscriptionRequestOptions transcriptionRequestOptions) {
        C02940Rv.A08(str, transcriptionRequestOptions);
        executeTranscriptionRequestNative(str, C05470eE.A02(transcriptionRequestOptions, "com.facebook.assistant.thrift.TranscriptionRequestOptions"));
    }

    public final void executeVoiceRequest(String str, VoiceRequestOptions voiceRequestOptions) {
        C02940Rv.A08(str, voiceRequestOptions);
        executeVoiceRequestNative(str, C05470eE.A02(voiceRequestOptions, "com.facebook.assistant.thrift.VoiceRequestOptions"));
    }
}
