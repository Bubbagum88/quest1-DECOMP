package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C04180av;
import X.C04330bD;
import X.C06020ff;
import X.C08Z;
import X.C09190os;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import X.C0TI;
import X.C0h9;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.AssistantService$authClient$1$1", f = "AssistantService.kt", i = {}, l = {451}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssistantService$authClient$1$1 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ C04180av $this_apply;
    public Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$authClient$1$1(C04180av c04180av, C0Gs c0Gs) {
        super(2, c0Gs);
        this.$this_apply = c04180av;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantService$authClient$1$1(this.$this_apply, c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return new AssistantService$authClient$1$1(this.$this_apply, c0Gs).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        C09190os A00;
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C0AW.A00(obj);
            A00 = C09190os.A00();
            C0h9 c0h9 = new C0h9(this.$this_apply.A05);
            this.L$0 = A00;
            this.label = 1;
            obj = C06020ff.A00(this, c0h9);
            if (obj == c0jw) {
                return c0jw;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
            }
            A00 = (C09190os) this.L$0;
            C0AW.A00(obj);
        }
        A00.A00 = (C04330bD) obj;
        return C0EC.A00;
    }
}
