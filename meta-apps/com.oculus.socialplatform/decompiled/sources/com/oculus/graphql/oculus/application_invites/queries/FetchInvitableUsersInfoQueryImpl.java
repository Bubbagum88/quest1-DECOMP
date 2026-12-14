package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchInvitableUsersInfoQueryImpl {
    public static final String QUERY_NAME = "FetchInvitableUsersInfoQuery";

    @GeneratedGraphQL
    public static final class Builder implements FetchInvitableUsersInfoQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchInvitableUsersInfoQueryResponse> build() {
            return C2IN.A00(this.mParams, FetchInvitableUsersInfoQueryResponseImpl.class, FetchInvitableUsersInfoQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQuery.Builder
        public Builder setInGameRelationshipUserIds(@Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("in_game_relationship_user_ids", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQuery.Builder
        public /* bridge */ /* synthetic */ FetchInvitableUsersInfoQuery.Builder setInGameRelationshipUserIds(@Nullable ImmutableList immutableList) {
            setInGameRelationshipUserIds((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
