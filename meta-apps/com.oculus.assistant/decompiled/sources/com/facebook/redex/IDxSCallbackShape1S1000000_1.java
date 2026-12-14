package com.facebook.redex;

import X.C02940Rv;
import X.InterfaceC05360dp;
import com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener;

/* loaded from: classes2.dex */
public class IDxSCallbackShape1S1000000_1 implements InterfaceC05360dp {
    public String A00;
    public final int A01;

    public IDxSCallbackShape1S1000000_1(String str, int i) {
        this.A01 = i;
        this.A00 = str;
    }

    @Override // X.InterfaceC05360dp
    public final /* bridge */ /* synthetic */ boolean A5p(Object obj, String str) {
        IOculusAssistantAttentionListener iOculusAssistantAttentionListener = (IOculusAssistantAttentionListener) obj;
        C02940Rv.A07(iOculusAssistantAttentionListener, 1);
        return iOculusAssistantAttentionListener.A4B(this.A00);
    }
}
