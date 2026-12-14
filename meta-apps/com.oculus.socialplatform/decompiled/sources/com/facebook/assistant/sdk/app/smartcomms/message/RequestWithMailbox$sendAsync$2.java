package com.facebook.assistant.sdk.app.smartcomms.message;

import android.os.Bundle;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC14932yl;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\b\b\u0000\u0010\u0002*\u00020\u0003*\b\u0012\u0004\u0012\u00020\u00050\u0004H\u008a@"}, d2 = {"<anonymous>", "", "T", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageType;", "Lkotlinx/coroutines/flow/FlowCollector;", "Landroid/os/Bundle;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.message.RequestWithMailbox$sendAsync$2", f = "Request.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RequestWithMailbox$sendAsync$2 extends AbstractC14562xz implements C34i<InterfaceC14932yl<? super Bundle>, InterfaceC14442xk<? super C2TX>, Object> {
    public int label;
    public final /* synthetic */ RequestWithMailbox<T> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RequestWithMailbox$sendAsync$2(RequestWithMailbox<T> requestWithMailbox, InterfaceC14442xk<? super RequestWithMailbox$sendAsync$2> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = requestWithMailbox;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RequestWithMailbox$sendAsync$2(this.this$0, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(InterfaceC14932yl<? super Bundle> interfaceC14932yl, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return new RequestWithMailbox$sendAsync$2(this.this$0, interfaceC14442xk).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        RequestWithMailbox<T> requestWithMailbox = this.this$0;
        requestWithMailbox.A01.send(requestWithMailbox.A00);
        return C2TX.A00;
    }
}
