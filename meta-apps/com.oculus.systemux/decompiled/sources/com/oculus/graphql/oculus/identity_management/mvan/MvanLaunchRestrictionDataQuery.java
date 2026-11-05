package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanLaunchRestrictionDataQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<MvanLaunchRestrictionDataQueryResponse>, MvanLaunchRestrictionDataQueryResponse>, BuilderForRestrictedItemId {
        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQuery.BuilderForRestrictedItemId
        Builder setRestrictedItemId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForRestrictedItemId {
        Builder setRestrictedItemId(String str);
    }

    public static BuilderForRestrictedItemId create() {
        return MvanLaunchRestrictionDataQueryImpl.create();
    }
}
