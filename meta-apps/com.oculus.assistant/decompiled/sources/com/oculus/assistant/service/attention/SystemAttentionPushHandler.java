package com.oculus.assistant.service.attention;

import X.C02940Rv;
import X.C03710a4;
import X.C05420dw;
import X.C0S9;
import X.C0Z0;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.service.api.attention.AssistantInteractionState;
import com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener;

/* loaded from: classes2.dex */
public final class SystemAttentionPushHandler extends IOculusAssistantAttentionListener.Stub {
    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4B(String str) {
        C02940Rv.A07(str, 0);
        AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
        if (!assistantPanelManager.A0D()) {
            return false;
        }
        C0Z0 A00 = C0Z0.A00();
        A00.A09 = 1;
        A00.A0D = "RESPONDING";
        C0Z0.A01(A00, 15000);
        A00.A0C = str;
        if (C05420dw.A00.A00.getBoolean("enable_dynamic_attn_system_time", false)) {
            C0Z0.A01(A00, C03710a4.A00(str, OacrConstants.AUTO_SPEECH_DOMAIN));
        }
        AssistantPanelManager.A05(assistantPanelManager, A00);
        return true;
    }

    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4W(AssistantInteractionState assistantInteractionState) {
        return false;
    }

    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4y(String str, boolean z) {
        C02940Rv.A07(str, 0);
        AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
        if (!assistantPanelManager.A0D()) {
            return false;
        }
        C0Z0 A00 = C0Z0.A00();
        A00.A0C = str;
        A00.A0D = "TRANSCRIPTION";
        A00.A05 = false;
        C0Z0.A01(A00, 30000);
        AssistantPanelManager.A05(assistantPanelManager, A00);
        return true;
    }

    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4V(boolean z) {
        C0Z0 A00 = C0Z0.A00();
        A00.A07 = C0S9.A0Q();
        C0Z0.A01(A00, 1000);
        A00.A0D = "IDLE";
        AssistantPanelManager.A05(AssistantPanelManager.A0A, A00);
        return false;
    }
}
