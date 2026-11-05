package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.graphql.oculus.destinationui.AppSubdestinationsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppSubdestinationsQueryImpl {
    public static final String QUERY_NAME = "AppSubdestinationsQuery";

    public static AppSubdestinationsQuery.BuilderForAppId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements AppSubdestinationsQuery.Builder {
        private boolean isAppIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQuery.Builder, com.oculus.graphql.oculus.destinationui.AppSubdestinationsQuery.BuilderForAppId
        public Builder setAppId(String str) {
            this.mParams.put(CloudStorageHelper.EXTRA_KEY_APP_ID, str);
            this.isAppIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.destinationui.AppSubdestinationsQuery.Builder
        public Builder setFilterByReliability(@Nullable Boolean bool) {
            this.mParams.put("filter_by_reliability", bool);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<AppSubdestinationsQueryResponse> build() {
            Preconditions.checkArgument(this.isAppIdSet);
            return new MinimalGraphQLRequest<>(AppSubdestinationsQueryImpl.QUERY_NAME, this.mParams, AppSubdestinationsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isAppIdSet = false;
        }
    }
}
