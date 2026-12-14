package com.facebook.assistant.sdk.app.smartcomms.client;

import android.content.Context;
import android.content.Intent;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C33F;
import kotlin.C33S;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$cleanUpAndMakeNewConnection$2", f = "RetryableConnection.kt", i = {0}, l = {55}, m = "invokeSuspend", n = {"$this$async"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class RetryableConnection$cleanUpAndMakeNewConnection$2 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C33S>, Object> {
    public final /* synthetic */ C33F $handler;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ RetryableConnection this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RetryableConnection$cleanUpAndMakeNewConnection$2(RetryableConnection retryableConnection, C33F c33f, InterfaceC14442xk<? super RetryableConnection$cleanUpAndMakeNewConnection$2> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = retryableConnection;
        this.$handler = c33f;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        RetryableConnection$cleanUpAndMakeNewConnection$2 retryableConnection$cleanUpAndMakeNewConnection$2 = new RetryableConnection$cleanUpAndMakeNewConnection$2(this.this$0, this.$handler, interfaceC14442xk);
        retryableConnection$cleanUpAndMakeNewConnection$2.L$0 = obj;
        return retryableConnection$cleanUpAndMakeNewConnection$2;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object obj2;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            obj2 = this.L$0;
            Connection$Companion connection$Companion = C33S.A04;
            RetryableConnection retryableConnection = this.this$0;
            Context context = retryableConnection.A00;
            Intent intent = retryableConnection.A01;
            C33F c33f = this.$handler;
            this.L$0 = obj2;
            this.label = 1;
            obj = connection$Companion.A00(context, intent, c33f, this);
            if (obj == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            obj2 = this.L$0;
            C2g5.A00(obj);
        }
        C33S c33s = (C33S) obj;
        RetryableConnection retryableConnection2 = this.this$0;
        synchronized (obj2) {
            if (retryableConnection2.A0A) {
                C33S c33s2 = retryableConnection2.A09;
                if (c33s2 != null) {
                    c33s2.A00();
                }
                retryableConnection2.A09 = c33s;
            } else {
                c33s.A00();
            }
        }
        return c33s;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C33S> interfaceC14442xk) {
        return ((RetryableConnection$cleanUpAndMakeNewConnection$2) AbstractC14572y1.A00(interfaceC14442xk, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
