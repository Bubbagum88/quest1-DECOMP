package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.SocialVROnlineStatus;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFetchBlendedPeopleListQueryImpl {
    public static final String QUERY_NAME = "OCFetchBlendedPeopleList";

    @GeneratedGraphQL
    public static final class Builder implements OCFetchBlendedPeopleListQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFetchBlendedPeopleListResponse> build() {
            return C2IN.A00(this.mParams, OCFetchBlendedPeopleListResponseImpl.class, OCFetchBlendedPeopleListQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("online_status_filter", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setOrderBy(@Nullable @VRContactsOrderByType String str) {
            this.mParams.A04("orderBy", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList) {
            this.mParams.A05("profile_type_filter", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList immutableList) {
            setOnlineStatusFilter((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setOrderBy(@Nullable @VRContactsOrderByType String str) {
            setOrderBy(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchBlendedPeopleListQuery.Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList immutableList) {
            setProfileTypeFilter((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
