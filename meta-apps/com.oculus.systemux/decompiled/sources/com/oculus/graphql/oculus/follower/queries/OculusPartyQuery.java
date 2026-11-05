package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusPartyQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<OculusPartyQueryResponse>, OculusPartyQueryResponse>, BuilderForNodeId {
        @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.BuilderForNodeId
        Builder setNodeId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForNodeId {
        Builder setNodeId(String str);
    }

    public static BuilderForNodeId create() {
        return OculusPartyQueryImpl.create();
    }
}
