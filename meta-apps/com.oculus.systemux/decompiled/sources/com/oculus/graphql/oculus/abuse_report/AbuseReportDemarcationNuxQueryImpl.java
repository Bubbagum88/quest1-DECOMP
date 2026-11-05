package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AbuseReportDemarcationNuxQueryImpl {
    public static final String QUERY_NAME = "AbuseReportDemarcationNuxQuery";

    public static AbuseReportDemarcationNuxQuery.BuilderForAppID create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements AbuseReportDemarcationNuxQuery.Builder {
        private boolean isAppIDSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQuery.Builder, com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQuery.BuilderForAppID
        public Builder setAppID(String str) {
            this.mParams.put("appID", str);
            this.isAppIDSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<AbuseReportDemarcationNuxQueryResponse> build() {
            Preconditions.checkArgument(this.isAppIDSet);
            return new MinimalGraphQLRequest<>(AbuseReportDemarcationNuxQueryImpl.QUERY_NAME, this.mParams, AbuseReportDemarcationNuxQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isAppIDSet = false;
        }
    }
}
