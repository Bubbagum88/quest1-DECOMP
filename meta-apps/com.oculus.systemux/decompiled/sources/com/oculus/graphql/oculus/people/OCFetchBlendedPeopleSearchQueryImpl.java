package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleSearchQueryImpl {
    public static final String QUERY_NAME = "OCFetchBlendedPeopleSearch";

    public static OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFetchBlendedPeopleSearchQuery.Builder {
        private boolean isQueryParamSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder, com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.BuilderForQueryParam
        public Builder setQueryParam(String str) {
            this.mParams.put("query_param", str);
            this.isQueryParamSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setProfilePictureSize(@Nullable Integer num) {
            this.mParams.put("profile_picture_size", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleSearchQuery.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OCFetchBlendedPeopleSearchResponse> build() {
            Preconditions.checkArgument(this.isQueryParamSet);
            return new MinimalGraphQLRequest<>(OCFetchBlendedPeopleSearchQueryImpl.QUERY_NAME, this.mParams, OCFetchBlendedPeopleSearchResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isQueryParamSet = false;
        }
    }
}
