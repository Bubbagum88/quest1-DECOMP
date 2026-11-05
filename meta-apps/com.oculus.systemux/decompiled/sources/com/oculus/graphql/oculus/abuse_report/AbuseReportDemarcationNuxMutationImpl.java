package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation;
import com.oculus.graphql.oculus.calls.UpdateUserToApplicationNuxFlagsUserData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AbuseReportDemarcationNuxMutationImpl {
    public static final String QUERY_NAME = "AbuseReportDemarcationNuxMutation";

    public static AbuseReportDemarcationNuxMutation.BuilderForData create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements AbuseReportDemarcationNuxMutation.Builder {
        private boolean isAppIDSet;
        private boolean isDataSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation.BuilderForData
        public Builder setData(UpdateUserToApplicationNuxFlagsUserData updateUserToApplicationNuxFlagsUserData) {
            this.mParams.put("data", updateUserToApplicationNuxFlagsUserData);
            this.isDataSet = updateUserToApplicationNuxFlagsUserData != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation.Builder, com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation.BuilderForAppID
        public Builder setAppID(String str) {
            this.mParams.put("appID", str);
            this.isAppIDSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<AbuseReportDemarcationNuxMutationResponse> build() {
            Preconditions.checkArgument(this.isDataSet);
            Preconditions.checkArgument(this.isAppIDSet);
            return new MinimalGraphQLRequest<>(AbuseReportDemarcationNuxMutationImpl.QUERY_NAME, this.mParams, AbuseReportDemarcationNuxMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isDataSet = false;
            this.isAppIDSet = false;
        }
    }
}
