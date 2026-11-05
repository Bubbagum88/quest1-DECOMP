package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation;
import com.oculus.panelapp.quicksettings.util.QuickSettingsButtonUtil;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CreateParcoScreenTimeMutationImpl {
    public static final String QUERY_NAME = "CreateParcoScreenTimeMutation";

    public static CreateParcoScreenTimeMutation.BuilderForStartTime create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements CreateParcoScreenTimeMutation.Builder {
        private boolean isApplicationPackageNameSet;
        private boolean isEndTimeSet;
        private boolean isStartTimeSet;
        private boolean isTimezoneSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForStartTime
        public Builder setStartTime(Integer num) {
            this.mParams.put(QuickSettingsButtonUtil.ASSISTANT_EXTRA_START_TIME, num);
            this.isStartTimeSet = num != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForEndTime
        public Builder setEndTime(Integer num) {
            this.mParams.put("end_time", num);
            this.isEndTimeSet = num != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.Builder
        public Builder setApplicationId(@Nullable String str) {
            this.mParams.put("application_id", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForApplicationPackageName
        public Builder setApplicationPackageName(String str) {
            this.mParams.put("application_package_name", str);
            this.isApplicationPackageNameSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.Builder, com.oculus.graphql.oculus.identity_management.mvan.CreateParcoScreenTimeMutation.BuilderForTimezone
        public Builder setTimezone(@TimezoneIDEnum String str) {
            this.mParams.put("timezone", str);
            this.isTimezoneSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<CreateParcoScreenTimeMutationResponse> build() {
            Preconditions.checkArgument(this.isStartTimeSet);
            Preconditions.checkArgument(this.isEndTimeSet);
            Preconditions.checkArgument(this.isApplicationPackageNameSet);
            Preconditions.checkArgument(this.isTimezoneSet);
            return new MinimalGraphQLRequest<>(CreateParcoScreenTimeMutationImpl.QUERY_NAME, this.mParams, CreateParcoScreenTimeMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isStartTimeSet = false;
            this.isEndTimeSet = false;
            this.isApplicationPackageNameSet = false;
            this.isTimezoneSet = false;
        }
    }
}
