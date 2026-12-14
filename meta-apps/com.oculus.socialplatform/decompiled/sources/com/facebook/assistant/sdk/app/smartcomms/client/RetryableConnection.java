package com.facebook.assistant.sdk.app.smartcomms.client;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Bundle;
import com.oculus.security.basecomponent.OculusIntentLogger;
import java.util.Iterator;
import java.util.concurrent.Executor;
import kotlin.AbstractC14562xz;
import kotlin.AnonymousClass307;
import kotlin.AnonymousClass308;
import kotlin.AnonymousClass342;
import kotlin.C12132rr;
import kotlin.C14422xi;
import kotlin.C14542xx;
import kotlin.C14742yS;
import kotlin.C15202zE;
import kotlin.C157230g;
import kotlin.C157430i;
import kotlin.C157530j;
import kotlin.C161531y;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C30O;
import kotlin.C32B;
import kotlin.C32k;
import kotlin.C32p;
import kotlin.C33F;
import kotlin.C33S;
import kotlin.C34h;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC14752yT;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.jvm.functions.Function4;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000~\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\t\u0018\u00002\u00020\u0001B]\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t\u0012\n\b\u0002\u0010\u000b\u001a\u0004\u0018\u00010\f\u0012$\u0010\r\u001a \u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u00110\u000e¢\u0006\u0002\u0010\u0012J[\u0010!\u001a\u0002H\"\"\u0004\b\u0000\u0010\"2\b\b\u0002\u0010#\u001a\u00020$2\u0006\u0010%\u001a\u00020\u00102\u0006\u0010&\u001a\u0002H\"2(\u0010'\u001a$\b\u0001\u0012\u0004\u0012\u00020\u0017\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\"0)0\u001e\u0012\u0006\u0012\u0004\u0018\u00010\u00010(H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010*J\u0019\u0010+\u001a\u00020\u00172\u0006\u0010,\u001a\u00020\nH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010-J\u0013\u0010.\u001a\u0004\u0018\u00010\u0017H\u0083@ø\u0001\u0000¢\u0006\u0002\u0010/J\u0006\u00100\u001a\u00020\u001fJ\u0006\u00101\u001a\u00020\u001fR\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u001a\u001a\u0004\u0018\u00010\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R,\u0010\r\u001a \u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u00110\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R+\u0010\u001c\u001a\u001a\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001f0\u001e\u0012\u0006\u0012\u0004\u0018\u00010\u0001\u0018\u00010\u001dX\u0082\u0004ø\u0001\u0000¢\u0006\u0004\n\u0002\u0010 \u0082\u0002\u0004\n\u0002\b\u0019¨\u00062"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableConnection;", "", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "executor", "Ljava/util/concurrent/Executor;", "createHandler", "Lkotlin/Function0;", "Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;", "subscription", "Lcom/facebook/assistant/sdk/app/smartcomms/client/ConnectionSubscription;", "secureBindImpl", "Lkotlin/Function4;", "Landroid/content/ServiceConnection;", "", "", "(Landroid/content/Context;Landroid/content/Intent;Ljava/util/concurrent/Executor;Lkotlin/jvm/functions/Function0;Lcom/facebook/assistant/sdk/app/smartcomms/client/ConnectionSubscription;Lkotlin/jvm/functions/Function4;)V", "bgScope", "Lkotlinx/coroutines/CoroutineScope;", "connected", "connection", "Lcom/facebook/assistant/sdk/app/smartcomms/client/Connection;", "createConnectionParentJob", "Lkotlinx/coroutines/CompletableJob;", "msgToSubscribe", "Lcom/facebook/assistant/sdk/app/smartcomms/message/MessageType;", "subscriptionCallback", "Lkotlin/Function1;", "Lkotlin/coroutines/Continuation;", "", "Lkotlin/jvm/functions/Function1;", "atMost", "T", "timeoutMs", "", "times", "defaultValue", "retryFunc", "Lkotlin/Function2;", "Lcom/facebook/assistant/sdk/app/smartcomms/client/RetryableResult;", "(JILjava/lang/Object;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "cleanUpAndMakeNewConnection", "handler", "(Lcom/facebook/assistant/sdk/app/smartcomms/message/HandlerWithMailbox;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "createConnection", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "disconnect", "trimMemory", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.client.client-v-oculus"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RetryableConnection {

    @NotNull
    public final Context A00;

    @NotNull
    public final Intent A01;

    @NotNull
    public final Function4<Context, Intent, ServiceConnection, Integer, Boolean> A02;

    @Nullable
    public final C34h<InterfaceC14442xk<? super C2TX>, Object> A03;

    @NotNull
    public final C32B A04;

    @NotNull
    public final C157430i A05;

    @Nullable
    public final AnonymousClass342 A06;

    @NotNull
    public final Executor A07;

    @NotNull
    public final C2Sy<C33F> A08;

    @Nullable
    public volatile C33S A09;
    public volatile boolean A0A = true;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$1", f = "RetryableConnection.kt", i = {}, l = {46}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
        public int label;

        public AnonymousClass1(InterfaceC14442xk<? super AnonymousClass1> interfaceC14442xk) {
            super(2, interfaceC14442xk);
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            return RetryableConnection.this.new AnonymousClass1(interfaceC14442xk);
        }

        @Override // kotlin.C34i
        public final /* bridge */ /* synthetic */ Object invoke(C32B c32b, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return RetryableConnection.this.new AnonymousClass1(interfaceC14442xk).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                C2g5.A00(obj);
                RetryableConnection retryableConnection = RetryableConnection.this;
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

    public RetryableConnection(Context context, Intent intent, C12132rr c12132rr, AnonymousClass342 anonymousClass342, Executor executor, C2Sy c2Sy, C34h c34h) {
        this.A00 = context;
        this.A01 = intent;
        this.A07 = executor;
        this.A08 = c2Sy;
        this.A02 = c12132rr;
        C32B A01 = C157530j.A01(new C15202zE(executor));
        this.A04 = A01;
        this.A05 = new C161531y(InterfaceC14752yT.A00(A01.getA00()));
        this.A06 = anonymousClass342;
        this.A03 = c34h;
        C14742yS.A00(new AnonymousClass1(null), A01);
    }

    @SuppressLint({"UnsafeDereference"})
    public static final Object A00(RetryableConnection retryableConnection, InterfaceC14442xk interfaceC14442xk) {
        C157430i c157430i = retryableConnection.A05;
        Iterator<T> it = new C14422xi(new C14542xx(null, c157430i)).iterator();
        while (it.hasNext()) {
            ((C30O) it.next()).A1h(null);
        }
        C33F invoke = retryableConnection.A08.invoke();
        AnonymousClass342 anonymousClass342 = retryableConnection.A06;
        C157230g c157230g = new C157230g();
        C32k<Bundle> c32k = invoke.A02.get(anonymousClass342.A00);
        C2PO.A0J(c32k);
        C32p c32p = new C32p(new RetryableConnection$createConnection$subscription$1(retryableConnection, invoke, null, c157230g), c32k);
        AnonymousClass307.A01(c157430i, new RetryableConnection$createConnection$2(retryableConnection, null, c32p), retryableConnection.A04, AnonymousClass308.DEFAULT);
        return c157230g.A0C(interfaceC14442xk);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(JITT;LX/34i<-LX/33S;-LX/2xk<-LX/33W<TT;>;>;+Ljava/lang/Object;>;LX/2xk<-TT;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x005e A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001d  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(java.lang.Object r8, kotlin.InterfaceC14442xk r9, kotlin.C34i r10, @org.jetbrains.annotations.NotNull int r11, @org.jetbrains.annotations.NotNull long r12) {
        /*
            r7 = this;
            boolean r0 = r9 instanceof kotlin.C33Q
            if (r0 == 0) goto L58
            r5 = r9
            X.33Q r5 = (kotlin.C33Q) r5
            int r2 = r5.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L58
            int r2 = r2 - r1
            r5.label = r2
        L12:
            java.lang.Object r4 = r5.result
            X.2X1 r3 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r5.label
            java.lang.String r2 = "RetryableConnection"
            r1 = 1
            if (r0 == 0) goto L36
            if (r0 != r1) goto L5f
            java.lang.Object r8 = r5.L$1
            java.lang.Object r3 = r5.L$0
            com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection r3 = (com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection) r3
            kotlin.C2g5.A00(r4)
        L28:
            if (r4 != 0) goto L5e
            X.32B r2 = r3.A04
            r1 = 0
            com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$2 r0 = new com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$2
            r0.<init>(r3, r1)
            kotlin.C14742yS.A00(r0, r2)
            return r8
        L36:
            kotlin.C2g5.A00(r4)
            boolean r0 = r7.A0A
            if (r0 != 0) goto L43
            java.lang.String r0 = "cannot not use a disconnected RetryableConnection, please create a new one"
            kotlin.C0P1.A01(r2, r0)
            return r8
        L43:
            r9 = 0
            com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$result$1 r6 = new com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection$atMost$result$1
            r6.<init>(r7, r8, r9, r10, r11)
            r5.L$0 = r7
            r5.L$1 = r8
            r5.label = r1
            java.lang.Object r4 = kotlin.C30N.A00(r5, r6, r12)
            if (r4 != r3) goto L56
            return r3
        L56:
            r3 = r7
            goto L28
        L58:
            X.33Q r5 = new X.33Q
            r5.<init>(r7, r9)
            goto L12
        L5e:
            return r4
        L5f:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.app.smartcomms.client.RetryableConnection.A01(java.lang.Object, X.2xk, X.34i, int, long):java.lang.Object");
    }
}
