package com.oculus.assistant.service;

import X.AnonymousClass097;
import X.C04G;
import X.C0Hx;
import com.oculus.os.SettingsManager;

/* loaded from: classes2.dex */
public final class AssistantService$settingsManager$2 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ AssistantService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$settingsManager$2(AssistantService assistantService) {
        super(0);
        this.this$0 = assistantService;
    }

    @Override // X.AnonymousClass097
    public final SettingsManager invoke() {
        return new SettingsManager(C0Hx.A00());
    }
}
