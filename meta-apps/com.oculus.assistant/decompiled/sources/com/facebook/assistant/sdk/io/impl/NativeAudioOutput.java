package com.facebook.assistant.sdk.io.impl;

import X.C02300Mu;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.assistant.oacr.utils.StreamHandler;
import com.facebook.assistant.sdk.io.AudioOutput;
import com.facebook.assistant.sdk.thrift.AudioDesc;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class NativeAudioOutput {
    public final AudioOutput audioOutput;
    public final C02300Mu hyperThrift;

    public NativeAudioOutput(AudioOutput audioOutput) {
        C02940Rv.A07(audioOutput, 1);
        this.audioOutput = audioOutput;
        this.hyperThrift = C06900iO.A00();
    }

    public final StreamHandler startPlaying(ByteBuffer byteBuffer, String str, OacrPromise oacrPromise) {
        C02940Rv.A08(byteBuffer, str);
        C02940Rv.A07(oacrPromise, 2);
        return this.audioOutput.startPlaying((AudioDesc) C05470eE.A00(this.hyperThrift, "com.facebook.assistant.sdk.thrift.AudioDesc", byteBuffer), str, oacrPromise);
    }
}
