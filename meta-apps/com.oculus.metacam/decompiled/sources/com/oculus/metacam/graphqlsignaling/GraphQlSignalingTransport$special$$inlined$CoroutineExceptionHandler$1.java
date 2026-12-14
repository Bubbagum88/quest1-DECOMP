package com.oculus.metacam.graphqlsignaling;

import android.content.Context;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import kotlin.Metadata;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineExceptionHandler;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport$special$$inlined$CoroutineExceptionHandler$1 extends AbstractCoroutineContextElement implements CoroutineExceptionHandler {
    public final /* synthetic */ GraphQlSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GraphQlSignalingTransport$special$$inlined$CoroutineExceptionHandler$1(CoroutineExceptionHandler.Key key, GraphQlSignalingTransport graphQlSignalingTransport) {
        super(key);
        this.this$0 = graphQlSignalingTransport;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public void handleException(@NotNull CoroutineContext coroutineContext, @NotNull Throwable th) {
        GraphQlSignalingTransport graphQlSignalingTransport = this.this$0;
        graphQlSignalingTransport.logE(th, "Unhandled exception in GraphQlSignalingTransport default scope.", new Object[0]);
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = graphQlSignalingTransport.context;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context);
        TelemetryLogger companion2 = companion.getInstance(context);
        String th2 = th.toString();
        String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
        String str = graphQlSignalingTransport.sessionId;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sessionId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        companion2.log(new VrCastHeadsetGenericEvent("graph_ql_signaling_transport_unhandled_coroutine_exception", th2, null, strArr, str));
    }
}
