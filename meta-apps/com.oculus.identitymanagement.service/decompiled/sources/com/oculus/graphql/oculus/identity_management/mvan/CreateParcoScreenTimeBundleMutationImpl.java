package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeBundle;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeBundleMutationImpl {

    public static final class Builder implements CreateParcoScreenTimeBundleMutation.Builder {
        private boolean isBundleDataSet;
        private boolean isTimezoneSet;
        private GraphQLQueryParams mParams;

        public /* synthetic */ Builder(byte b) {
            this();
        }

        /* JADX INFO: Access modifiers changed from: private */
        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForBundleData
        public Builder setBundleData(XOCOCEntParcoScreenTimeBundle xOCOCEntParcoScreenTimeBundle) {
            GraphQLQueryParams graphQLQueryParams = this.mParams;
            if (xOCOCEntParcoScreenTimeBundle != null) {
                graphQLQueryParams.mParams.add("bundle_data", xOCOCEntParcoScreenTimeBundle);
            }
            this.isBundleDataSet = xOCOCEntParcoScreenTimeBundle != null;
            return this;
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isBundleDataSet = false;
            this.isTimezoneSet = false;
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeBundleMutation.BuilderForTimezone
        public final /* bridge */ /* synthetic */ CreateParcoScreenTimeBundleMutation.Builder setTimezone(@TimezoneIDEnum String str) {
            GraphQLQueryParams graphQLQueryParams = this.mParams;
            if (str != null) {
                graphQLQueryParams.mParams.add("timezone", str);
            }
            this.isTimezoneSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public final /* bridge */ /* synthetic */ IMutationRequest<Object> build() {
            Preconditions.checkArgument(this.isBundleDataSet);
            Preconditions.checkArgument(this.isTimezoneSet);
            return new MinimalGraphQLRequest("CreateParcoScreenTimeBundleMutation", this.mParams, CreateParcoScreenTimeBundleMutationResponseImpl.class);
        }
    }
}
