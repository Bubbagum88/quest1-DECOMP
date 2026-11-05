package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchMultipleUserProfilesQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<FetchMultipleUserProfilesQueryResponse>, FetchMultipleUserProfilesQueryResponse>, BuilderForIds {
        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.BuilderForIds
        Builder setIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForIds {
        Builder setIds(ImmutableList<String> immutableList);
    }

    public static BuilderForIds create() {
        return FetchMultipleUserProfilesQueryImpl.create();
    }
}
