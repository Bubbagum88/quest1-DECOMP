package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanLaunchRestrictionDataQueryImpl {
    public static final String QUERY_NAME = "MvanLaunchRestrictionDataQuery";

    public static MvanLaunchRestrictionDataQuery.BuilderForRestrictedItemId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements MvanLaunchRestrictionDataQuery.Builder {
        private boolean isRestrictedItemIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQuery.Builder, com.oculus.graphql.oculus.identity_management.mvan.MvanLaunchRestrictionDataQuery.BuilderForRestrictedItemId
        public Builder setRestrictedItemId(String str) {
            this.mParams.put("restricted_item_id", str);
            this.isRestrictedItemIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<MvanLaunchRestrictionDataQueryResponse> build() {
            Preconditions.checkArgument(this.isRestrictedItemIdSet);
            return new MinimalGraphQLRequest<>(MvanLaunchRestrictionDataQueryImpl.QUERY_NAME, this.mParams, MvanLaunchRestrictionDataQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isRestrictedItemIdSet = false;
        }
    }
}
