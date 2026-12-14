package com.facebook.assistant.sdk.app.smartcomms.client;

import android.os.Bundle;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.AnonymousClass322;
import kotlin.AnonymousClass331;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34h;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$createConnection$2", f = "RetryableConnection.kt", i = {}, l = {92, 93}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RetryableConnection$createConnection$2 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ AnonymousClass331<Bundle> $subscription;
    public int label;
    public final /* synthetic */ RetryableConnection this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/331<Landroid/os/Bundle;>;Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection$createConnection$2;>;)V */
    public RetryableConnection$createConnection$2(RetryableConnection retryableConnection, InterfaceC14442xk interfaceC14442xk, AnonymousClass331 anonymousClass331) {
        super(2, interfaceC14442xk);
        this.$subscription = anonymousClass331;
        this.this$0 = retryableConnection;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RetryableConnection$createConnection$2(this.this$0, interfaceC14442xk, this.$subscription);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            AnonymousClass331<Bundle> anonymousClass331 = this.$subscription;
            this.label = 1;
            if (AnonymousClass322.A01(this, anonymousClass331) == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw C1Gc.A0k();
                }
                C2g5.A00(obj);
                return C2TX.A00;
            }
            C2g5.A00(obj);
        }
        C34h<InterfaceC14442xk<? super C2TX>, Object> c34h = this.this$0.A03;
        C2PO.A0J(c34h);
        this.label = 2;
        if (c34h.invoke(this) == c2x1) {
            return c2x1;
        }
        return C2TX.A00;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((RetryableConnection$createConnection$2) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
