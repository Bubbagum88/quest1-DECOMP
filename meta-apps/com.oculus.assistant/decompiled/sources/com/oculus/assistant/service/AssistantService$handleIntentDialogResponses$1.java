package com.oculus.assistant.service;

import X.AnonymousClass097;
import X.C04G;
import X.C0EC;
import android.os.Bundle;
import com.oculus.assistant.panel.VoiceSelectionDialog;

/* loaded from: classes2.dex */
public final class AssistantService$handleIntentDialogResponses$1 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ String $action;
    public final /* synthetic */ Bundle $extras;
    public final /* synthetic */ String $id;
    public final /* synthetic */ AssistantService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$handleIntentDialogResponses$1(AssistantService assistantService, String str, String str2, Bundle bundle) {
        super(0);
        this.this$0 = assistantService;
        this.$id = str;
        this.$action = str2;
        this.$extras = bundle;
    }

    /* renamed from: invoke, reason: collision with other method in class */
    public final void m3invoke() {
        AssistantService.A0B(this.this$0);
        VoiceSelectionDialog voiceSelectionDialog = this.this$0.A0P;
        if (voiceSelectionDialog != null) {
            voiceSelectionDialog.onDialogResult(this.$id, this.$action, this.$extras);
        }
    }

    @Override // X.AnonymousClass097
    public /* bridge */ /* synthetic */ Object invoke() {
        m3invoke();
        return C0EC.A00;
    }
}
