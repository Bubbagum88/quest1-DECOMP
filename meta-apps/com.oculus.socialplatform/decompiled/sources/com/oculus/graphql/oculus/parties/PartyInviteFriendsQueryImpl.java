package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyInviteFriendsQueryImpl {
    public static final String QUERY_NAME = "PartyInviteFriendsQuery";

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteFriendsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<PartyInviteFriendsQueryResponse> build() {
            return C2IN.A00(this.mParams, PartyInviteFriendsQueryResponseImpl.class, PartyInviteFriendsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public Builder setOrderBy(@Nullable @VRContactsOrderByType String str) {
            this.mParams.A04("orderBy", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList) {
            this.mParams.A05("profile_type_filter", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public /* bridge */ /* synthetic */ PartyInviteFriendsQuery.Builder setOrderBy(@Nullable @VRContactsOrderByType String str) {
            setOrderBy(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteFriendsQuery.Builder
        public /* bridge */ /* synthetic */ PartyInviteFriendsQuery.Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList immutableList) {
            setProfileTypeFilter((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
