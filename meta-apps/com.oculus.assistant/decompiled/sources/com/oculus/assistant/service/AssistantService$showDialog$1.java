package com.oculus.assistant.service;

import X.AnonymousClass097;
import X.C04G;
import X.C09740po;
import X.C0EC;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.VoiceSelectionDialog;

/* loaded from: classes2.dex */
public final class AssistantService$showDialog$1 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ AssistantService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$showDialog$1(AssistantService assistantService) {
        super(0);
        this.this$0 = assistantService;
    }

    /* renamed from: invoke, reason: collision with other method in class */
    public final void m5invoke() {
        AssistantService.A0B(this.this$0);
        VoiceSelectionDialog voiceSelectionDialog = this.this$0.A0P;
        if (voiceSelectionDialog != null) {
            C09740po.A00.logServiceEvent("voice_selection_shown");
            AssistantPanelManager.A0A.A0B(voiceSelectionDialog, true);
        }
    }

    @Override // X.AnonymousClass097
    public /* bridge */ /* synthetic */ Object invoke() {
        m5invoke();
        return C0EC.A00;
    }
}
