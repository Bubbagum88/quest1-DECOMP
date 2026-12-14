package com.oculus.metacam.graphqlsignaling;

import com.oculus.metacam.signalinginterface.SignalingEventsDelegate;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$init$1", f = "GraphQlSignalingTransport.kt", l = {97}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport$init$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public int label;
    public final /* synthetic */ GraphQlSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GraphQlSignalingTransport$init$1(GraphQlSignalingTransport graphQlSignalingTransport, Continuation<? super GraphQlSignalingTransport$init$1> continuation) {
        super(2, continuation);
        this.this$0 = graphQlSignalingTransport;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new GraphQlSignalingTransport$init$1(this.this$0, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((GraphQlSignalingTransport$init$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object clearPreviousHandshakeData;
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.label = 1;
            clearPreviousHandshakeData = this.this$0.clearPreviousHandshakeData(true, this);
            if (clearPreviousHandshakeData == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        GraphQlSignalingTransport graphQlSignalingTransport = this.this$0;
        SignalingEventsDelegate signalingEventsDelegate = graphQlSignalingTransport.signalingEventsDelegate;
        if (signalingEventsDelegate != null) {
            String str = graphQlSignalingTransport.sessionId;
            if (str == null) {
                Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            signalingEventsDelegate.onTransportInitialized(str);
        }
        return Unit.INSTANCE;
    }
}
