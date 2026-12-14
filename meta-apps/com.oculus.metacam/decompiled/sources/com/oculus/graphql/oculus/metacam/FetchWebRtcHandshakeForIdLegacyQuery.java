package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FetchWebRtcHandshakeForIdLegacyQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<FetchWebRtcHandshakeForIdLegacyResponse>, FetchWebRtcHandshakeForIdLegacyResponse>, BuilderForId {
    }

    @GeneratedGraphQL
    public interface BuilderForId {
        Builder setId(String str);
    }
}
