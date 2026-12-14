package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C04180av;
import X.C06020ff;
import X.C08Z;
import X.C09740po;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import X.C0S9;
import X.C0TI;
import X.C0c5;
import X.C0h9;
import com.oculus.assistant.service.api.attention.AssistantErrorType;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.AssistantService$authClient$1$2", f = "AssistantService.kt", i = {}, l = {455}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssistantService$authClient$1$2 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ C04180av $this_apply;
    public Object L$0;
    public int label;
    public final /* synthetic */ AssistantService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$authClient$1$2(AssistantService assistantService, C04180av c04180av, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = assistantService;
        this.$this_apply = c04180av;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantService$authClient$1$2(this.this$0, this.$this_apply, c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return ((AssistantService$authClient$1$2) create(c0ti, c0Gs)).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        AssistantService assistantService;
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C0AW.A00(obj);
            assistantService = this.this$0;
            C0h9 c0h9 = new C0h9(this.$this_apply.A06);
            this.L$0 = assistantService;
            this.label = 1;
            if (C06020ff.A00(this, c0h9) == c0jw) {
                return c0jw;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
            }
            assistantService = (AssistantService) this.L$0;
            C0AW.A00(obj);
        }
        C0c5 c0c5 = assistantService.A0W;
        if (c0c5 != null) {
            c0c5.A02(AssistantErrorType.INCOMPATIBLE_DEVICE);
        }
        C0S9.A0x(C09740po.A00, "incompatible_device");
        assistantService.stopSelf();
        return C0EC.A00;
    }
}
