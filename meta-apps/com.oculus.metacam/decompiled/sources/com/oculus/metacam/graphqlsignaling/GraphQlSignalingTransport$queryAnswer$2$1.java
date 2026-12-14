package com.oculus.metacam.graphqlsignaling;

import android.content.Context;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport$queryAnswer$2$1 extends Lambda implements Function1<Throwable, Unit> {
    public final /* synthetic */ GraphQlSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GraphQlSignalingTransport$queryAnswer$2$1(GraphQlSignalingTransport graphQlSignalingTransport) {
        super(1);
        this.this$0 = graphQlSignalingTransport;
    }

    @Override // kotlin.jvm.functions.Function1
    public /* bridge */ /* synthetic */ Unit invoke(Throwable th) {
        invoke2(th);
        return Unit.INSTANCE;
    }

    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final void invoke2(@Nullable Throwable th) {
        this.this$0.logD("Fetch answer cancelled.", new Object[0]);
        TelemetryLogger.Companion companion = TelemetryLogger.Companion;
        Context context = this.this$0.context;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(context);
        TelemetryLogger companion2 = companion.getInstance(context);
        String[] strArr = {"casting_service", "graph_ql_signaling_transport"};
        String str = this.this$0.sessionId;
        if (str == null) {
            Intrinsics.throwUninitializedPropertyAccessException("sessionId");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        companion2.log(new VrCastHeadsetGenericEvent("graph_ql_polling_signaling_transport_query_answer_cancelled", null, null, strArr, str));
    }
}
