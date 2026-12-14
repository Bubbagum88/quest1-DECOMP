package com.oculus.metacam.localhttpsignaling;

import com.oculus.metacam.signalinginterface.SignalingEventsDelegate;
import java.io.IOException;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CompletableDeferred;
import kotlinx.coroutines.CompletableDeferredImpl;
import kotlinx.coroutines.CoroutineScope;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONObject;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$sendOffer$1", f = "LocalHttpSignalingTransport.kt", l = {174}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class LocalHttpSignalingTransport$sendOffer$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ Call $call;
    public int label;
    public final /* synthetic */ LocalHttpSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LocalHttpSignalingTransport$sendOffer$1(Call call, LocalHttpSignalingTransport localHttpSignalingTransport, Continuation<? super LocalHttpSignalingTransport$sendOffer$1> continuation) {
        super(2, continuation);
        this.$call = call;
        this.this$0 = localHttpSignalingTransport;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new LocalHttpSignalingTransport$sendOffer$1(this.$call, this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((LocalHttpSignalingTransport$sendOffer$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                final CompletableDeferredImpl completableDeferredImpl = new CompletableDeferredImpl(null);
                Call call = this.$call;
                final LocalHttpSignalingTransport localHttpSignalingTransport = this.this$0;
                call.enqueue(new Callback() { // from class: com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$sendOffer$1.1
                    @Override // okhttp3.Callback
                    public void onFailure(@Nullable Call call2, @Nullable IOException iOException) {
                        LocalHttpSignalingTransport localHttpSignalingTransport2;
                        CompletableDeferred<Unit> completableDeferred = completableDeferredImpl;
                        if (completableDeferred.isCancelled()) {
                            return;
                        }
                        if (iOException == null) {
                            localHttpSignalingTransport2 = localHttpSignalingTransport;
                            localHttpSignalingTransport2.logE("onFailure()", new Object[0]);
                        } else {
                            localHttpSignalingTransport2 = localHttpSignalingTransport;
                            localHttpSignalingTransport2.logE(iOException, "onFailure()", new Object[0]);
                        }
                        SignalingEventsDelegate signalingEventsDelegate = localHttpSignalingTransport2.signalingEventsDelegate;
                        if (signalingEventsDelegate != null) {
                            signalingEventsDelegate.onError();
                        }
                        completableDeferred.complete(Unit.INSTANCE);
                    }

                    @Override // okhttp3.Callback
                    public void onResponse(@Nullable Call call2, @Nullable Response response) {
                        CompletableDeferred<Unit> completableDeferred = completableDeferredImpl;
                        if (completableDeferred.isCancelled()) {
                            return;
                        }
                        Intrinsics.checkNotNull(response);
                        ResponseBody responseBody = response.body;
                        Intrinsics.checkNotNull(responseBody);
                        String string = responseBody.string();
                        LocalHttpSignalingTransport localHttpSignalingTransport2 = localHttpSignalingTransport;
                        localHttpSignalingTransport2.logV("onResponse() response body = %s", string);
                        JSONObject jSONObject = new JSONObject(string);
                        SignalingEventsDelegate signalingEventsDelegate = localHttpSignalingTransport2.signalingEventsDelegate;
                        if (signalingEventsDelegate != null) {
                            String string2 = jSONObject.getString("answer_sdp");
                            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(string2);
                            signalingEventsDelegate.onReceivingAnswer(string2);
                        }
                        completableDeferred.complete(Unit.INSTANCE);
                    }
                });
                this.label = 1;
                if (completableDeferredImpl.await(this) == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
        } catch (CancellationException unused) {
            this.this$0.logV("Main scope is canceled, canceling request.", new Object[0]);
            this.$call.cancel();
        }
        return Unit.INSTANCE;
    }
}
