package com.oculus.metacam.graphqlsignaling;

import com.facebook.graphql.minimal.result.MinimalGraphQLResult;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.oculus.metacam.FetchWebRtcHandshakeForIdLegacyResponse;
import com.oculus.graphql.oculus.metacam.FetchWebRtcHandshakeForIdLegacyResponseImpl;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CancellableContinuation;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport$queryAnswer$2$2 implements FutureCallback<IGraphQLResult<FetchWebRtcHandshakeForIdLegacyResponse>> {
    public final /* synthetic */ CancellableContinuation<String> $cont;
    public final /* synthetic */ GraphQlSignalingTransport this$0;

    /* JADX WARN: Multi-variable type inference failed */
    public GraphQlSignalingTransport$queryAnswer$2$2(CancellableContinuation<? super String> cancellableContinuation, GraphQlSignalingTransport graphQlSignalingTransport) {
        this.$cont = cancellableContinuation;
        this.this$0 = graphQlSignalingTransport;
    }

    @Override // com.google.common.util.concurrent.FutureCallback
    public void onFailure(@NotNull Throwable th) {
        Intrinsics.$WrCheckParameter_V1_4(th, 0);
        CancellableContinuation<String> cancellableContinuation = this.$cont;
        if (cancellableContinuation.isActive()) {
            GraphQlSignalingTransport graphQlSignalingTransport = this.this$0;
            graphQlSignalingTransport.logE(th, "Fetch answer failed.", new Object[0]);
            graphQlSignalingTransport.logResponseError(th, "graph_ql_polling_signaling_transport_query_answer_failed");
            cancellableContinuation.resumeWith(null);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.common.util.concurrent.FutureCallback
    public /* bridge */ /* synthetic */ void onSuccess(IGraphQLResult<FetchWebRtcHandshakeForIdLegacyResponse> iGraphQLResult) {
        String str;
        FetchWebRtcHandshakeForIdLegacyResponseImpl fetchWebRtcHandshakeForIdLegacyResponseImpl;
        FetchWebRtcHandshakeForIdLegacyResponseImpl.FetchWebrtcHandshakeForIdLegacy fetchWebrtcHandshakeForIdLegacy;
        MinimalGraphQLResult minimalGraphQLResult = (MinimalGraphQLResult) iGraphQLResult;
        CancellableContinuation<String> cancellableContinuation = this.$cont;
        if (cancellableContinuation.isActive()) {
            this.this$0.logD("Fetch answer succeeded.", new Object[0]);
            if (minimalGraphQLResult == null || (fetchWebRtcHandshakeForIdLegacyResponseImpl = (FetchWebRtcHandshakeForIdLegacyResponseImpl) minimalGraphQLResult.mResult) == null || (fetchWebrtcHandshakeForIdLegacy = (FetchWebRtcHandshakeForIdLegacyResponseImpl.FetchWebrtcHandshakeForIdLegacy) fetchWebRtcHandshakeForIdLegacyResponseImpl.getTree("fetch_webrtc_handshake_for_id_legacy", FetchWebRtcHandshakeForIdLegacyResponseImpl.FetchWebrtcHandshakeForIdLegacy.class)) == null || (str = fetchWebrtcHandshakeForIdLegacy.getNullableString("answer")) == null) {
                str = "";
            }
            if (str.length() == 0) {
                str = null;
            }
            cancellableContinuation.resumeWith(str);
        }
    }
}
