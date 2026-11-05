package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<RecentlyMetGroupsQueryResponse>, RecentlyMetGroupsQueryResponse> {
        Builder setAppId(@Nullable ImmutableList<String> immutableList);

        Builder setFirst(@Nullable Integer num);

        Builder setMaxPeers(@Nullable Integer num);
    }

    public static Builder create() {
        return RecentlyMetGroupsQueryImpl.create();
    }
}
