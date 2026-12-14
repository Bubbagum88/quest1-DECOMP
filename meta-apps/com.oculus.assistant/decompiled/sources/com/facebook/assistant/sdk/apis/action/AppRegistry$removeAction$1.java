package com.facebook.assistant.sdk.apis.action;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass027;
import X.C05500eH;
import X.C05940fP;
import X.C06680hW;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import X.C0LX;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.assistant.sdk.apis.action.AppRegistry$removeAction$1", f = "AppRegistry.kt", i = {}, l = {78}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AppRegistry$removeAction$1 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ String $clientContractId;
    public int label;
    public final /* synthetic */ C05940fP this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppRegistry$removeAction$1(C05940fP c05940fP, String str, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = c05940fP;
        this.$clientContractId = str;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AppRegistry$removeAction$1(this.this$0, this.$clientContractId, c0Gs);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((AppRegistry$removeAction$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
            if (i == 0) {
                C0AW.A00(obj);
                this.this$0.A02.remove(this.$clientContractId);
                C05940fP c05940fP = this.this$0;
                C06680hW c06680hW = c05940fP.A00;
                String str = c05940fP.A01;
                String str2 = this.$clientContractId;
                this.label = 1;
                C05500eH c05500eH = new C05500eH(c06680hW.A01.A01, 2);
                c05500eH.A00(str, 1);
                c05500eH.A00(str2, 2);
                Object A01 = c06680hW.A00.A01(c05500eH, this);
                if (A01 != c0jw) {
                    A01 = C0EC.A00;
                }
                if (A01 == c0jw) {
                    return c0jw;
                }
            } else {
                if (i != 1) {
                    throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
                }
                C0AW.A00(obj);
            }
        } catch (Exception e) {
            C0LX.A0N("AppRegistry", AnonymousClass002.A08("failed to remove action ", this.$clientContractId, ", app ", this.this$0.A01), e);
        }
        return C0EC.A00;
    }
}
