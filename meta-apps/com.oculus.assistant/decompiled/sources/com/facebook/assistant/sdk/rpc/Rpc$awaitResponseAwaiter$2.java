package com.facebook.assistant.sdk.rpc;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C07400jv;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0LX;
import X.C0S9;
import com.facebook.messenger.assistant.thrift.ServiceId;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.assistant.sdk.rpc.Rpc$awaitResponseAwaiter$2", f = "Rpc.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Rpc$awaitResponseAwaiter$2 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ long $callId;
    public final /* synthetic */ ServiceId $serviceId;
    public int label;
    public final /* synthetic */ Rpc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Rpc$awaitResponseAwaiter$2(Rpc rpc, ServiceId serviceId, C0Gs c0Gs, long j) {
        super(2, c0Gs);
        this.$serviceId = serviceId;
        this.$callId = j;
        this.this$0 = rpc;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new Rpc$awaitResponseAwaiter$2(this.this$0, this.$serviceId, c0Gs, this.$callId);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((Rpc$awaitResponseAwaiter$2) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        StringBuilder A0O = AnonymousClass000.A0O("creating response awaiter [service ");
        A0O.append(this.$serviceId);
        A0O.append("]:[callId ");
        A0O.append(this.$callId);
        C0LX.A0F("assistant.Rpc", AnonymousClass000.A0J(A0O, ']'));
        C07400jv c07400jv = new C07400jv();
        this.this$0.A02.put(C0S9.A0o(this.$serviceId, new Long(this.$callId)), c07400jv);
        return c07400jv;
    }
}
