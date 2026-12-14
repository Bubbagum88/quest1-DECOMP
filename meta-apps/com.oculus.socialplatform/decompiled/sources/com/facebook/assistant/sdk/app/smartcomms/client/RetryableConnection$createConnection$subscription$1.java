package com.facebook.assistant.sdk.app.smartcomms.client;

import android.os.Bundle;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.AnonymousClass304;
import kotlin.AnonymousClass308;
import kotlin.C157330h;
import kotlin.C157430i;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C30M;
import kotlin.C30O;
import kotlin.C30Z;
import kotlin.C30f;
import kotlin.C31E;
import kotlin.C32B;
import kotlin.C33F;
import kotlin.C33S;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC14752yT;
import kotlin.InterfaceC14932yl;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/flow/FlowCollector;", "Landroid/os/Bundle;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$createConnection$subscription$1", f = "RetryableConnection.kt", i = {}, l = {89}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RetryableConnection$createConnection$subscription$1 extends AbstractC14562xz implements C34i<InterfaceC14932yl<? super Bundle>, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C31E<C33S> $connectionPromise;
    public final /* synthetic */ C33F $handler;
    public Object L$0;
    public int label;
    public final /* synthetic */ RetryableConnection this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/31E<LX/33S;>;Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;LX/33F;LX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection$createConnection$subscription$1;>;)V */
    public RetryableConnection$createConnection$subscription$1(RetryableConnection retryableConnection, C33F c33f, InterfaceC14442xk interfaceC14442xk, C31E c31e) {
        super(2, interfaceC14442xk);
        this.$connectionPromise = c31e;
        this.this$0 = retryableConnection;
        this.$handler = c33f;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RetryableConnection$createConnection$subscription$1(this.this$0, this.$handler, interfaceC14442xk, this.$connectionPromise);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C30O c30o;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            c30o = this.$connectionPromise;
            RetryableConnection retryableConnection = this.this$0;
            C33F c33f = this.$handler;
            this.L$0 = c30o;
            this.label = 1;
            C32B c32b = retryableConnection.A04;
            C157430i c157430i = retryableConnection.A05;
            RetryableConnection$cleanUpAndMakeNewConnection$2 retryableConnection$cleanUpAndMakeNewConnection$2 = new RetryableConnection$cleanUpAndMakeNewConnection$2(retryableConnection, c33f, null);
            AnonymousClass308 anonymousClass308 = AnonymousClass308.DEFAULT;
            InterfaceC14752yT A01 = AnonymousClass304.A01(c157430i, c32b);
            C30M c30z = anonymousClass308.isLazy() ? new C30Z(A01, retryableConnection$cleanUpAndMakeNewConnection$2) : new C157330h(A01, true);
            anonymousClass308.invoke(retryableConnection$cleanUpAndMakeNewConnection$2, c30z, c30z);
            obj = c30z.A0C(this);
            if (obj == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                throw C1Gc.A0k();
            }
            c30o = (C31E) this.L$0;
            C2g5.A00(obj);
        }
        C30M c30m = (C30M) c30o;
        while (true) {
            Object A012 = C30M.A01(c30m.A0A(), obj, c30m);
            if (A012 == C30f.A02 || A012 == C30f.A04) {
                break;
            }
            if (A012 != C30f.A03) {
                c30m.A0E(A012);
                break;
            }
        }
        return C2TX.A00;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(InterfaceC14932yl<? super Bundle> interfaceC14932yl, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((RetryableConnection$createConnection$subscription$1) AbstractC14572y1.A00(interfaceC14442xk, interfaceC14932yl, this)).invokeSuspend(C2TX.A00);
    }
}
