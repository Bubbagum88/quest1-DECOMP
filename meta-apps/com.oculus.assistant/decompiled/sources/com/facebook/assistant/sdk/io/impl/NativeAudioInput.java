package com.facebook.assistant.sdk.io.impl;

import X.C02940Rv;
import X.C05470eE;
import X.InterfaceC07180jL;
import com.facebook.assistant.oacr.utils.NativeStreamHandler;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class NativeAudioInput {
    public final InterfaceC07180jL audioInput;

    public NativeAudioInput(InterfaceC07180jL interfaceC07180jL) {
        C02940Rv.A07(interfaceC07180jL, 1);
        this.audioInput = interfaceC07180jL;
    }

    public final void stopListening(String str) {
        C02940Rv.A07(str, 0);
        this.audioInput.A6R(str);
    }

    public final ByteBuffer startListening(NativeStreamHandler nativeStreamHandler, String str) {
        C02940Rv.A08(nativeStreamHandler, str);
        return C05470eE.A02(this.audioInput.A6Q(nativeStreamHandler, str), "com.facebook.assistant.sdk.thrift.AudioInputStreamDesc");
    }
}
