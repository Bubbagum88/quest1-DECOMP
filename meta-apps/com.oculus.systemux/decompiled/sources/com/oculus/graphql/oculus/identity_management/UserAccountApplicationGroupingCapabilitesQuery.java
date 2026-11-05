package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserAccountApplicationGroupingCapabilitesQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<UserAccountApplicationGroupingCapabilitesQueryResponse>, UserAccountApplicationGroupingCapabilitesQueryResponse> {
    }

    public static Builder create() {
        return UserAccountApplicationGroupingCapabilitesQueryImpl.create();
    }
}
