package com.oculus.assistant.service;

import X.AnonymousClass097;
import X.C04G;
import com.oculus.os.PreferencesManager;

/* loaded from: classes2.dex */
public final class AssistantService$preferencesManager$2 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ AssistantService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$preferencesManager$2(AssistantService assistantService) {
        super(0);
        this.this$0 = assistantService;
    }

    @Override // X.AnonymousClass097
    public final PreferencesManager invoke() {
        try {
            Class.forName("com.oculus.os.PreferencesManager");
            return new PreferencesManager();
        } catch (ClassNotFoundException unused) {
            return null;
        }
    }
}
