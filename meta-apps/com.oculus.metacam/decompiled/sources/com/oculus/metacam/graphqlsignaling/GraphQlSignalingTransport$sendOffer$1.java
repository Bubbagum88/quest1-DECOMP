package com.oculus.metacam.graphqlsignaling;

import android.content.Context;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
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
@DebugMetadata(c = "com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$sendOffer$1", f = "GraphQlSignalingTransport.kt", l = {112}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport$sendOffer$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ String $offer;
    public Object L$0;
    public int label;
    public final /* synthetic */ GraphQlSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GraphQlSignalingTransport$sendOffer$1(GraphQlSignalingTransport graphQlSignalingTransport, String str, Continuation<? super GraphQlSignalingTransport$sendOffer$1> continuation) {
        super(2, continuation);
        this.this$0 = graphQlSignalingTransport;
        this.$offer = str;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new GraphQlSignalingTransport$sendOffer$1(this.this$0, this.$offer, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((GraphQlSignalingTransport$sendOffer$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        GraphQlSignalingTransport graphQlSignalingTransport;
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            graphQlSignalingTransport = this.this$0;
            this.L$0 = graphQlSignalingTransport;
            this.label = 1;
            obj = graphQlSignalingTransport.uploadOffer(this.$offer, this);
            if (obj == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            graphQlSignalingTransport = (GraphQlSignalingTransport) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        GraphQlSignalingTransport graphQlSignalingTransport2 = this.this$0;
        String str = (String) obj;
        if (str == null) {
            graphQlSignalingTransport2.logE("Receive null ID for castSessionHandshake.", new Object[0]);
            TelemetryLogger.Companion companion = TelemetryLogger.Companion;
            Context context = graphQlSignalingTransport2.context;
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context);
            TelemetryLogger companion2 = companion.getInstance(context);
            String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
            String str2 = graphQlSignalingTransport2.sessionId;
            if (str2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("sessionId");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            companion2.log(new VrCastHeadsetGenericEvent("null_handshake_id_error", "ViewerSetCastSessionHandshakeMutation returned null ID.", null, strArr, str2));
            SignalingEventsDelegate signalingEventsDelegate = graphQlSignalingTransport2.signalingEventsDelegate;
            if (signalingEventsDelegate != null) {
                signalingEventsDelegate.onError();
            }
        } else {
            graphQlSignalingTransport2.startPollAnswer(str);
        }
        graphQlSignalingTransport.castSessionHandshakeId = str;
        return Unit.INSTANCE;
    }
}
