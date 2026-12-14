package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CurrentPartyInfoQueryImpl {
    public static final String QUERY_NAME = "CurrentPartyInfoQuery";

    @GeneratedGraphQL
    public static final class Builder implements CurrentPartyInfoQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<CurrentPartyInfoQueryResponse> build() {
            return C2IN.A00(this.mParams, CurrentPartyInfoQueryResponseImpl.class, CurrentPartyInfoQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setBlockedInvitedUsersAfter(@Nullable String str) {
            this.mParams.A04("blocked_invited_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setBlockedInvitedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("blocked_invited_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setBlockedUsersAfter(@Nullable String str) {
            this.mParams.A04("blocked_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setBlockedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("blocked_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setInvitedUsersAfter(@Nullable String str) {
            this.mParams.A04("invited_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setInvitedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("invited_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setUsersAfter(@Nullable String str) {
            this.mParams.A04("users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public Builder setUsersFirst(@Nullable Integer num) {
            this.mParams.A03("users_first", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setBlockedInvitedUsersAfter(@Nullable String str) {
            setBlockedInvitedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setBlockedInvitedUsersFirst(@Nullable Integer num) {
            setBlockedInvitedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setBlockedUsersAfter(@Nullable String str) {
            setBlockedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setBlockedUsersFirst(@Nullable Integer num) {
            setBlockedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setInvitedUsersAfter(@Nullable String str) {
            setInvitedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setInvitedUsersFirst(@Nullable Integer num) {
            setInvitedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setUsersAfter(@Nullable String str) {
            setUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQuery.Builder
        public /* bridge */ /* synthetic */ CurrentPartyInfoQuery.Builder setUsersFirst(@Nullable Integer num) {
            setUsersFirst(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
