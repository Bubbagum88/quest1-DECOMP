package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C06120fv;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import X.C0TI;
import com.oculus.assistant.panel.AssistantPanelManager;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.AssistantService$hideAttenSystemAfterDelay$1", f = "AssistantService.kt", i = {}, l = {2251}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssistantService$hideAttenSystemAfterDelay$1 extends AnonymousClass027 implements C08Z {
    public int label;

    public AssistantService$hideAttenSystemAfterDelay$1(C0Gs c0Gs) {
        super(2, c0Gs);
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantService$hideAttenSystemAfterDelay$1(c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return new AssistantService$hideAttenSystemAfterDelay$1(c0Gs).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C0AW.A00(obj);
            this.label = 1;
            if (C06120fv.A00(this, 100L) == c0jw) {
                return c0jw;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
            }
            C0AW.A00(obj);
        }
        AssistantPanelManager.A02();
        return C0EC.A00;
    }
}
