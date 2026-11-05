package com.oculus.graphql.oculus.application_check;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery;
import com.oculus.graphql.oculus.calls.OCApplicationVersionCheckAppVersion;
import com.oculus.graphql.oculus.calls.OCApplicationVersionCheckOSVersion;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ApplicationVersionCheckQueryImpl {
    public static final String QUERY_NAME = "ApplicationVersionCheck";

    public static ApplicationVersionCheckQuery.BuilderForOsVersion create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements ApplicationVersionCheckQuery.Builder {
        private boolean isOsVersionSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery.Builder
        public /* bridge */ /* synthetic */ ApplicationVersionCheckQuery.Builder setAppVersions(@Nullable ImmutableList immutableList) {
            return setAppVersions((ImmutableList<OCApplicationVersionCheckAppVersion>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery.Builder, com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery.BuilderForOsVersion
        public Builder setOsVersion(OCApplicationVersionCheckOSVersion oCApplicationVersionCheckOSVersion) {
            this.mParams.put("osVersion", oCApplicationVersionCheckOSVersion);
            this.isOsVersionSet = oCApplicationVersionCheckOSVersion != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery.Builder
        public Builder setAppVersions(@Nullable ImmutableList<OCApplicationVersionCheckAppVersion> immutableList) {
            this.mParams.put("appVersions", immutableList);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<ApplicationVersionCheckResponse> build() {
            Preconditions.checkArgument(this.isOsVersionSet);
            return new MinimalGraphQLRequest<>(ApplicationVersionCheckQueryImpl.QUERY_NAME, this.mParams, ApplicationVersionCheckResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isOsVersionSet = false;
        }
    }
}
