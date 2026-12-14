package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CurrentPartyInfoLiveQueryImpl {
    public static final String QUERY_NAME = "CurrentPartyInfoLiveQuery";

    @GeneratedGraphQL
    public static final class Builder implements CurrentPartyInfoLiveQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<CurrentPartyInfoLiveQueryResponse> build() {
            return C2IN.A00(this.mParams, CurrentPartyInfoLiveQueryResponseImpl.class, CurrentPartyInfoLiveQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setBlockedInvitedUsersAfter(@Nullable String str) {
            this.mParams.A04("blocked_invited_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setBlockedInvitedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("blocked_invited_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setBlockedUsersAfter(@Nullable String str) {
            this.mParams.A04("blocked_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setBlockedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("blocked_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setInvitedUsersAfter(@Nullable String str) {
            this.mParams.A04("invited_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setInvitedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("invited_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setUsersAfter(@Nullable String str) {
            this.mParams.A04("users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public Builder setUsersFirst(@Nullable Integer num) {
            this.mParams.A03("users_first", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setBlockedInvitedUsersAfter(@Nullable String str) {
            setBlockedInvitedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setBlockedInvitedUsersFirst(@Nullable Integer num) {
            setBlockedInvitedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setBlockedUsersAfter(@Nullable String str) {
            setBlockedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setBlockedUsersFirst(@Nullable Integer num) {
            setBlockedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setInvitedUsersAfter(@Nullable String str) {
            setInvitedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setInvitedUsersFirst(@Nullable Integer num) {
            setInvitedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setUsersAfter(@Nullable String str) {
            setUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoLiveQuery.Builder setUsersFirst(@Nullable Integer num) {
            setUsersFirst(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
