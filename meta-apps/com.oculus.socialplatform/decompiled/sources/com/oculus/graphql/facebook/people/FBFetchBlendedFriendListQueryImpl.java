package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.calls.SocialVROnlineStatus;
import com.oculus.graphql.facebook.calls.VRContactsOrderByType;
import com.oculus.graphql.facebook.calls.VRProfileType;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFetchBlendedFriendListQueryImpl {
    public static final String QUERY_NAME = "FBFetchBlendedFriendList";

    @GeneratedGraphQL
    public static final class Builder implements FBFetchBlendedFriendListQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FBFetchBlendedFriendListResponse> build() {
            return C2IN.A00(this.mParams, FBFetchBlendedFriendListResponseImpl.class, FBFetchBlendedFriendListQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("online_status_filter", immutableList);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public Builder setOrderBy(@VRContactsOrderByType @Nullable String str) {
            this.mParams.A04("orderBy", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList) {
            this.mParams.A05("profile_type_filter", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchBlendedFriendListQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchBlendedFriendListQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchBlendedFriendListQuery.Builder setOnlineStatusFilter(@SocialVROnlineStatus @Nullable ImmutableList immutableList) {
            setOnlineStatusFilter((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchBlendedFriendListQuery.Builder setOrderBy(@VRContactsOrderByType @Nullable String str) {
            setOrderBy(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.FBFetchBlendedFriendListQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchBlendedFriendListQuery.Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList immutableList) {
            setProfileTypeFilter((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
