package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RosterUsersQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<RosterUsersQueryResponse>, RosterUsersQueryResponse>, BuilderForUserIds {
        @Override // com.oculus.graphql.oculus.destinationui.RosterUsersQuery.BuilderForUserIds
        Builder setUserIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForUserIds {
        Builder setUserIds(ImmutableList<String> immutableList);
    }

    public static BuilderForUserIds create() {
        return RosterUsersQueryImpl.create();
    }
}
