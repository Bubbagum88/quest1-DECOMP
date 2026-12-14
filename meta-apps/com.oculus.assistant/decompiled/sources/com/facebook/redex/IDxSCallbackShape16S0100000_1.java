package com.facebook.redex;

import X.C02940Rv;
import X.C09740po;
import X.C0UL;
import X.InterfaceC05360dp;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.oculus.assistant.service.api.attention.AssistantInteractionState;
import com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener;

/* loaded from: classes2.dex */
public class IDxSCallbackShape16S0100000_1 implements InterfaceC05360dp {
    public Object A00;
    public final int A01;

    public IDxSCallbackShape16S0100000_1(AssistantInteractionState assistantInteractionState, int i) {
        this.A01 = i;
        this.A00 = assistantInteractionState;
    }

    @Override // X.InterfaceC05360dp
    public final /* bridge */ /* synthetic */ boolean A5p(Object obj, String str) {
        AssistantLogger assistantLogger;
        String str2;
        int i = this.A01;
        IOculusAssistantAttentionListener iOculusAssistantAttentionListener = (IOculusAssistantAttentionListener) obj;
        C02940Rv.A07(iOculusAssistantAttentionListener, 1);
        AssistantInteractionState assistantInteractionState = (AssistantInteractionState) this.A00;
        AssistantInteractionState assistantInteractionState2 = AssistantInteractionState.LISTENING;
        if (i != 0) {
            if (assistantInteractionState == assistantInteractionState2) {
                C0UL.A00().A03();
                assistantLogger = C09740po.A00;
                str2 = "vrshell_v2";
                assistantLogger.logAttentionSystem(str2);
            }
        } else if (assistantInteractionState == assistantInteractionState2) {
            assistantLogger = C09740po.A00;
            str2 = "vrshell_v1";
            assistantLogger.logAttentionSystem(str2);
        }
        return iOculusAssistantAttentionListener.A4W(assistantInteractionState);
    }
}
