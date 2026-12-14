package com.oculus.assistant.service;

import X.C02940Rv;
import X.C0LX;
import X.C0UK;
import X.C0UL;
import com.oculus.assistant.panel.AssistantPanelManager;

/* loaded from: classes2.dex */
public final class AssistantService$beforeVoiceProcessingInit$11 {
    public final /* synthetic */ AssistantService this$0;

    public AssistantService$beforeVoiceProcessingInit$11(AssistantService assistantService) {
        this.this$0 = assistantService;
    }

    public boolean onControlAction(String str, String str2) {
        if (!C02940Rv.A0D(str, "ATTENTION_SYSTEM_CONTROL")) {
            return false;
        }
        AssistantService assistantService = this.this$0;
        if (!C02940Rv.A0D(str2, "hide-attention")) {
            return false;
        }
        C0LX.A0F("AssistantService", "Handling Attention system control command ACTION_CLOSE");
        C0UL c0ul = assistantService.A0V;
        if (c0ul == null) {
            C02940Rv.A0A("perfLogger");
            throw null;
        }
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "cancelInteraction");
        C0UK c0uk = c0ul.A01;
        if (c0uk != null) {
            c0uk.A03((short) 4);
        }
        c0ul.A01 = null;
        assistantService.A0T(true);
        AssistantPanelManager.A07(true);
        return false;
    }
}
