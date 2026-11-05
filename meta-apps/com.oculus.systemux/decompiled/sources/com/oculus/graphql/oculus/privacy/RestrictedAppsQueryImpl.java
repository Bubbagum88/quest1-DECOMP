package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.AppGroupingRestriction;
import com.oculus.graphql.oculus.privacy.RestrictedAppsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RestrictedAppsQueryImpl {
    public static final String QUERY_NAME = "RestrictedApps";

    public static RestrictedAppsQuery.BuilderForRestrictions create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RestrictedAppsQuery.Builder {
        private boolean isRestrictionsSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder, com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.BuilderForRestrictions
        public /* bridge */ /* synthetic */ RestrictedAppsQuery.Builder setRestrictions(@AppGroupingRestriction ImmutableList immutableList) {
            return setRestrictions((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder, com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.BuilderForRestrictions
        public Builder setRestrictions(@AppGroupingRestriction ImmutableList<String> immutableList) {
            this.mParams.put("restrictions", immutableList);
            this.isRestrictionsSet = immutableList != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder
        public Builder setCountPerPage(@Nullable Integer num) {
            this.mParams.put("countPerPage", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder
        public Builder setCursor(@Nullable String str) {
            this.mParams.put("cursor", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<RestrictedAppsResponse> build() {
            Preconditions.checkArgument(this.isRestrictionsSet);
            return new MinimalGraphQLRequest<>(RestrictedAppsQueryImpl.QUERY_NAME, this.mParams, RestrictedAppsResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isRestrictionsSet = false;
        }
    }
}
