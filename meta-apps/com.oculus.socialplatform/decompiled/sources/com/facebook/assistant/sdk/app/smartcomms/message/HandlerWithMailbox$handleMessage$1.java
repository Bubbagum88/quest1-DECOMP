package com.facebook.assistant.sdk.app.smartcomms.message;

import android.os.Bundle;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C32k;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.message.HandlerWithMailbox$handleMessage$1", f = "HandlerWithMailbox.kt", i = {}, l = {103}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class HandlerWithMailbox$handleMessage$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ Bundle $bundle;
    public final /* synthetic */ C32k<Bundle> $mailbox;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/32k<Landroid/os/Bundle;>;Landroid/os/Bundle;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox$handleMessage$1;>;)V */
    public HandlerWithMailbox$handleMessage$1(Bundle bundle, InterfaceC14442xk interfaceC14442xk, C32k c32k) {
        super(2, interfaceC14442xk);
        this.$mailbox = c32k;
        this.$bundle = bundle;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new HandlerWithMailbox$handleMessage$1(this.$bundle, interfaceC14442xk, this.$mailbox);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            C32k<Bundle> c32k = this.$mailbox;
            Bundle bundle = this.$bundle;
            C2PO.A0D(bundle);
            this.label = 1;
            if (c32k.emit(bundle, this) == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
        }
        return C2TX.A00;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((HandlerWithMailbox$handleMessage$1) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
