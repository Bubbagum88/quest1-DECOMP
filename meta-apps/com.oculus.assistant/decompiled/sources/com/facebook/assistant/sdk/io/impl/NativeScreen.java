package com.facebook.assistant.sdk.io.impl;

import X.C02300Mu;
import X.C02940Rv;
import X.C05470eE;
import X.C06900iO;
import X.C0S9;
import X.InterfaceC05330dm;
import com.facebook.hyperthrift.HyperThriftBase;
import java.nio.ByteBuffer;
import java.util.List;
import kotlin.jvm.internal.KtLambdaShape2S0100000;

/* loaded from: classes2.dex */
public final class NativeScreen {
    public final C02300Mu hyperThrift;
    public final InterfaceC05330dm screen;

    public NativeScreen(InterfaceC05330dm interfaceC05330dm) {
        C02940Rv.A07(interfaceC05330dm, 1);
        this.screen = interfaceC05330dm;
        this.hyperThrift = C06900iO.A00();
    }

    public final void renderTranscription(ByteBuffer byteBuffer) {
        Boolean bool;
        Number number;
        C02940Rv.A07(byteBuffer, 0);
        HyperThriftBase A00 = C05470eE.A00(this.hyperThrift, "com.facebook.assistant.sdk.thrift.TranscriptionDesc", byteBuffer);
        InterfaceC05330dm interfaceC05330dm = this.screen;
        String A0c = C0S9.A0c(A00, 0);
        if (A0c != null && (bool = (Boolean) A00.A00(8)) != null) {
            boolean booleanValue = bool.booleanValue();
            List list = (List) A00.A00(5);
            if (list != null && (number = (Number) A00.A00(1)) != null) {
                interfaceC05330dm.A5f(A0c, list, number.intValue(), booleanValue);
                return;
            }
        }
        throw C0S9.A0R("Required value was null.");
    }

    public final void setTouchHandler(NativeTouchHandler nativeTouchHandler) {
        C02940Rv.A07(nativeTouchHandler, 0);
        this.screen.A6E(new KtLambdaShape2S0100000(nativeTouchHandler, 1));
    }

    public final ByteBuffer getConfig() {
        return C05470eE.A02(this.screen.A2M(), "com.facebook.assistant.sdk.thrift.ScreenConfig");
    }

    public final void renderAssistantUI(ByteBuffer byteBuffer, String str) {
        C02940Rv.A08(byteBuffer, str);
        this.screen.A5e(byteBuffer, str);
    }
}
