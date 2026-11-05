package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeBundle;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeBundleMutationImpl {
    public static final String QUERY_NAME = "CreateParcoScreenTimeBundleMutation";

    public static CreateParcoScreenTimeBundleMutation.BuilderForBundleData create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements CreateParcoScreenTimeBundleMutation.Builder {
        private boolean isBundleDataSet;
        private boolean isTimezoneSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForBundleData
        public Builder setBundleData(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle) {
            this.mParams.put("bundle_data", xOCOCEntParcoScreenTimeBundle);
            this.isBundleDataSet = xOCOCEntParcoScreenTimeBundle != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.Builder, com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForTimezone
        public Builder setTimezone(@TimezoneIDEnum String str) {
            this.mParams.put("timezone", str);
            this.isTimezoneSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<CreateParcoScreenTimeBundleMutationResponse> build() {
            Preconditions.checkArgument(this.isBundleDataSet);
            Preconditions.checkArgument(this.isTimezoneSet);
            return new MinimalGraphQLRequest<>(CreateParcoScreenTimeBundleMutationImpl.QUERY_NAME, this.mParams, CreateParcoScreenTimeBundleMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isBundleDataSet = false;
            this.isTimezoneSet = false;
        }
    }
}
