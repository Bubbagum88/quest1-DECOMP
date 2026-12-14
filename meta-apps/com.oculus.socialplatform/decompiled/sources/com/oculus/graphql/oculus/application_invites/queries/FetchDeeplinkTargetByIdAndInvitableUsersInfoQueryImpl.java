package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchDeeplinkTargetByIdAndInvitableUsersInfoQueryImpl {
    public static final String QUERY_NAME = "FetchDeeplinkTargetByIdAndInvitableUsersInfo";

    @GeneratedGraphQL
    public static final class Builder implements FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder {
        public boolean isDeeplinkTargetIdSet;
        public boolean isDestinationIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse> build() {
            Preconditions.checkArgument(this.isDeeplinkTargetIdSet);
            Preconditions.checkArgument(this.isDestinationIdSet);
            return C2IN.A00(this.mParams, FetchDeeplinkTargetByIdAndInvitableUsersInfoResponseImpl.class, FetchDeeplinkTargetByIdAndInvitableUsersInfoQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDeeplinkTargetId
        public Builder setDeeplinkTargetId(String str) {
            this.mParams.A04("deeplink_target_id", str);
            this.isDeeplinkTargetIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDestinationId
        public Builder setDestinationId(String str) {
            this.mParams.A04("destination_id", str);
            this.isDestinationIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isDeeplinkTargetIdSet = false;
            this.isDestinationIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDeeplinkTargetId
        public /* bridge */ /* synthetic */ FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder setDeeplinkTargetId(String str) {
            setDeeplinkTargetId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDestinationId
        public /* bridge */ /* synthetic */ FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.Builder setDestinationId(String str) {
            setDestinationId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDeeplinkTargetId
        public /* bridge */ /* synthetic */ FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDestinationId setDeeplinkTargetId(String str) {
            setDeeplinkTargetId(str);
            return this;
        }
    }

    public static FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDeeplinkTargetId create() {
        return new Builder();
    }
}
