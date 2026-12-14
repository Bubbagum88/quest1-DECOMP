package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.OcPartySubscribeData;
import com.oculus.socialplatform.graphqlquery.CurrentPartySubscription;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CurrentPartySubscriptionImpl {
    public static final String QUERY_NAME = "CurrentPartySubscription";

    @GeneratedGraphQL
    public static final class Builder implements CurrentPartySubscription.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<CurrentPartySubscriptionResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, CurrentPartySubscriptionResponseImpl.class, CurrentPartySubscriptionImpl.QUERY_NAME);
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setBlockedInvitedUsersAfter(@Nullable String str) {
            this.mParams.A04("blocked_invited_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setBlockedInvitedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("blocked_invited_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setBlockedUsersAfter(@Nullable String str) {
            this.mParams.A04("blocked_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setBlockedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("blocked_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder, com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.BuilderForInput
        public Builder setInput(OcPartySubscribeData ocPartySubscribeData) {
            this.mParams.A01("input", ocPartySubscribeData);
            this.isInputSet = AnonymousClass001.A1W(ocPartySubscribeData);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setInvitedUsersAfter(@Nullable String str) {
            this.mParams.A04("invited_users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setInvitedUsersFirst(@Nullable Integer num) {
            this.mParams.A03("invited_users_first", num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setUsersAfter(@Nullable String str) {
            this.mParams.A04("users_after", str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public Builder setUsersFirst(@Nullable Integer num) {
            this.mParams.A03("users_first", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setBlockedInvitedUsersAfter(@Nullable String str) {
            setBlockedInvitedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setBlockedInvitedUsersFirst(@Nullable Integer num) {
            setBlockedInvitedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setBlockedUsersAfter(@Nullable String str) {
            setBlockedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setBlockedUsersFirst(@Nullable Integer num) {
            setBlockedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder, com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.BuilderForInput
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setInput(OcPartySubscribeData ocPartySubscribeData) {
            setInput(ocPartySubscribeData);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setInvitedUsersAfter(@Nullable String str) {
            setInvitedUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setInvitedUsersFirst(@Nullable Integer num) {
            setInvitedUsersFirst(num);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setUsersAfter(@Nullable String str) {
            setUsersAfter(str);
            return this;
        }

        @Override // com.oculus.socialplatform.graphqlquery.CurrentPartySubscription.Builder
        public /* bridge */ /* synthetic */ CurrentPartySubscription.Builder setUsersFirst(@Nullable Integer num) {
            setUsersFirst(num);
            return this;
        }
    }

    public static CurrentPartySubscription.BuilderForInput create() {
        return new Builder();
    }
}
