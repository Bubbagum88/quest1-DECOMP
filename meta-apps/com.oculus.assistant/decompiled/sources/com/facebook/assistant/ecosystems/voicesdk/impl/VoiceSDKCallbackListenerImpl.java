package com.facebook.assistant.ecosystems.voicesdk.impl;

import X.C02300Mu;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0S9;
import X.InterfaceC06850hz;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class VoiceSDKCallbackListenerImpl {
    public final C02300Mu hyperThrift;
    public final InterfaceC06850hz voiceSDKCallbackListener;

    public VoiceSDKCallbackListenerImpl(InterfaceC06850hz interfaceC06850hz) {
        C02940Rv.A07(interfaceC06850hz, 1);
        this.voiceSDKCallbackListener = interfaceC06850hz;
        this.hyperThrift = C06900iO.A00();
    }

    public final void onConnectionEstablished(String str) {
        C02940Rv.A07(str, 0);
        this.voiceSDKCallbackListener.A4I(str);
    }

    public final void onConnectionLost(String str) {
        C02940Rv.A07(str, 0);
    }

    public final void onEndpointMet(String str) {
        C02940Rv.A07(str, 0);
        this.voiceSDKCallbackListener.A4P(str);
    }

    public final void onRawResponseReceived(String str, boolean z, String str2) {
        C0S9.A1A(str, 0, str2);
        this.voiceSDKCallbackListener.A4k(str, z, str2);
    }

    public final void onSpeechResponseReceived(byte[] bArr, int i, boolean z) {
        C02940Rv.A07(bArr, 0);
    }

    public final void onStateChanged(int i, String str) {
        C02940Rv.A07(str, 1);
        this.voiceSDKCallbackListener.A4q(i, str);
    }

    public final void onError(String str, String str2) {
        C02940Rv.A08(str, str2);
        this.voiceSDKCallbackListener.A4Q(str, str2);
    }

    public final void onFullTranscriptionReceived(String str, String str2) {
        C02940Rv.A08(str, str2);
        this.voiceSDKCallbackListener.A4U(str, str2);
    }

    public final void onPartialTranscriptionReceived(String str, String str2) {
        C02940Rv.A08(str, str2);
        this.voiceSDKCallbackListener.A4i(str, str2);
    }

    public final void onResponseReceived(ByteBuffer byteBuffer, String str, boolean z, String str2) {
        C02940Rv.A08(byteBuffer, str);
        C02940Rv.A07(str2, 3);
        C05470eE.A00(this.hyperThrift, "com.facebook.assistant.voicesdk.thrift.VoiceSDKResponse", byteBuffer);
    }
}
