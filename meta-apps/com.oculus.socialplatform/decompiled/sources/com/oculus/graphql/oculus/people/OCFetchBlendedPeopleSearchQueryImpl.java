package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleSearchQueryImpl {
    public static final String QUERY_NAME = "OCFetchBlendedPeopleSearch";

    @GeneratedGraphQL
    public static final class Builder implements OCFetchBlendedPeopleSearchQuery.Builder {
        public boolean isQueryParamSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFetchBlendedPeopleSearchResponse> build() {
            Preconditions.checkArgument(this.isQueryParamSet);
            return C2IN.A00(this.mParams, OCFetchBlendedPeopleSearchResponseImpl.class, OCFetchBlendedPeopleSearchQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setProfilePictureSize(@Nullable Integer num) {
            this.mParams.A03("profile_picture_size", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam
        public Builder setQueryParam(String str) {
            this.mParams.A04("query_param", str);
            this.isQueryParamSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isQueryParamSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleSearchQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleSearchQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleSearchQuery.Builder setProfilePictureSize(@Nullable Integer num) {
            setProfilePictureSize(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleSearchQuery.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleSearchQuery.Builder setQueryParam(String str) {
            setQueryParam(str);
            return this;
        }
    }

    public static OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam create() {
        return new Builder();
    }
}
