package com.facebook.redex;

import X.C02940Rv;
import X.InterfaceC05360dp;
import com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener;

/* loaded from: classes2.dex */
public class IDxSCallbackShape0S1010000_1 implements InterfaceC05360dp {
    public String A00;
    public boolean A01;
    public final int A02;

    public IDxSCallbackShape0S1010000_1(String str, int i, boolean z) {
        this.A02 = i;
        this.A00 = str;
        this.A01 = z;
    }

    @Override // X.InterfaceC05360dp
    public final /* bridge */ /* synthetic */ boolean A5p(Object obj, String str) {
        IOculusAssistantAttentionListener iOculusAssistantAttentionListener = (IOculusAssistantAttentionListener) obj;
        C02940Rv.A07(iOculusAssistantAttentionListener, 1);
        return iOculusAssistantAttentionListener.A4y(this.A00, this.A01);
    }
}
