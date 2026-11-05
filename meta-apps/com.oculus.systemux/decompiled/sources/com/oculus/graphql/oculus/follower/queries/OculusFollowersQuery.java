package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowersQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<OculusFollowersQueryResponse>, OculusFollowersQueryResponse>, BuilderForNodeId {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.BuilderForNodeId
        Builder setNodeId(String str);

        Builder setProfilePictureSizeString(@Nullable String str);

        Builder setSearchString(@Nullable String str);
    }

    @GeneratedGraphQL
    public interface BuilderForNodeId {
        Builder setNodeId(String str);
    }

    public static BuilderForNodeId create() {
        return OculusFollowersQueryImpl.create();
    }
}
