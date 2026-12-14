package com.facebook.assistant.sdk.app.smartcomms.client;

import kotlin.AbstractC14562xz;
import kotlin.AbstractC14572y1;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C33S;
import kotlin.C33W;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000\b\n\u0002\b\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0002H\u0001\"\u0004\b\u0000\u0010\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "T", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$result$1", f = "RetryableConnection.kt", i = {0, 1, 1, 2, 2, 3, 3}, l = {118, 122, 131, 134}, m = "invokeSuspend", n = {"currentConnection", "currentConnection", "result", "currentConnection", "result", "currentConnection", "result"}, s = {"L$0", "L$0", "L$1", "L$0", "L$1", "L$0", "L$1"})
/* loaded from: classes2.dex */
public final class RetryableConnection$atMost$result$1<T> extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super T>, Object> {
    public final /* synthetic */ T $defaultValue;
    public final /* synthetic */ C34i<C33S, InterfaceC14442xk<? super C33W<T>>, Object> $retryFunc;
    public final /* synthetic */ int $times;
    public int I$0;
    public int I$1;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public int label;
    public final /* synthetic */ RetryableConnection this$0;

    @Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "T", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$result$1$2", f = "RetryableConnection.kt", i = {}, l = {140}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$result$1$2, reason: invalid class name */
    public static final class AnonymousClass2 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
        public int label;
        public final /* synthetic */ RetryableConnection this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass2(RetryableConnection retryableConnection, InterfaceC14442xk<? super AnonymousClass2> interfaceC14442xk) {
            super(2, interfaceC14442xk);
            this.this$0 = retryableConnection;
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            return new AnonymousClass2(this.this$0, interfaceC14442xk);
        }

        @Override // kotlin.C34i
        public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return new AnonymousClass2(this.this$0, interfaceC14442xk).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                C2g5.A00(obj);
                RetryableConnection retryableConnection = this.this$0;
                this.label = 1;
                if (RetryableConnection.A00(retryableConnection, this) == c2x1) {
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
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;LX/34i<-LX/33S;-LX/2xk<-LX/33W<TT;>;>;+Ljava/lang/Object;>;TT;ILX/2xk<-Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection$atMost$result$1;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public RetryableConnection$atMost$result$1(RetryableConnection retryableConnection, Object obj, InterfaceC14442xk interfaceC14442xk, C34i c34i, int i) {
        super(2, interfaceC14442xk);
        this.this$0 = retryableConnection;
        this.$retryFunc = c34i;
        this.$defaultValue = obj;
        this.$times = i;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new RetryableConnection$atMost$result$1(this.this$0, this.$defaultValue, interfaceC14442xk, this.$retryFunc, this.$times);
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0055, code lost:
    
        if (r14 == r7) goto L16;
     */
    /* JADX WARN: Removed duplicated region for block: B:12:0x003d  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0103  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:21:0x008d -> B:8:0x002f). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:22:0x008f -> B:9:0x0032). Please report as a decompilation issue!!! */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r14) {
        /*
            Method dump skipped, instructions count: 288
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$result$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, Object obj) {
        return ((RetryableConnection$atMost$result$1) AbstractC14572y1.A00(obj, c32b, this)).invokeSuspend(C2TX.A00);
    }
}
