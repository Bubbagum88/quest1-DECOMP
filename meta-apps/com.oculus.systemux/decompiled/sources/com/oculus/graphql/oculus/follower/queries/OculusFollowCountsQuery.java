package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowCountsQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<OculusFollowCountsQueryResponse>, OculusFollowCountsQueryResponse>, BuilderForNodeId {
        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery.BuilderForNodeId
        Builder setNodeId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForNodeId {
        Builder setNodeId(String str);
    }

    public static BuilderForNodeId create() {
        return OculusFollowCountsQueryImpl.create();
    }
}
