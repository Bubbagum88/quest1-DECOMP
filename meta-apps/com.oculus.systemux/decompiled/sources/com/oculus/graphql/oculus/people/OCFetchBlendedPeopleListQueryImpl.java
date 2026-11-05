package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.SocialVROnlineStatus;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchBlendedPeopleListQueryImpl {
    public static final String QUERY_NAME = "OCFetchBlendedPeopleList";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OCFetchBlendedPeopleListQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList immutableList) {
            return setOnlineStatusFilter((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList immutableList) {
            return setProfileTypeFilter((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList) {
            this.mParams.put("profile_type_filter", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList<String> immutableList) {
            this.mParams.put("online_status_filter", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setOrderBy(@Nullable @VRContactsOrderByType String str) {
            this.mParams.put("orderBy", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OCFetchBlendedPeopleListResponse> build() {
            return new MinimalGraphQLRequest<>(OCFetchBlendedPeopleListQueryImpl.QUERY_NAME, this.mParams, OCFetchBlendedPeopleListResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
