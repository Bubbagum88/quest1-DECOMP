package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyInviteMultipleMutationImpl {
    public static final String QUERY_NAME = "PartyInviteMultipleMutation";

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteMultipleMutation.Builder {
        public boolean isInvitedUserIdsSet;
        public boolean isPartyIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<PartyInviteMultipleMutationResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            Preconditions.checkArgument(this.isInvitedUserIdsSet);
            return C2IN.A00(this.mParams, PartyInviteMultipleMutationResponseImpl.class, PartyInviteMultipleMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.Builder, com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForInvitedUserIds
        public Builder setInvitedUserIds(ImmutableList<String> immutableList) {
            this.mParams.A05(AnonymousClass000.A00(7), immutableList);
            this.isInvitedUserIdsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.Builder, com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.A04("party_id", str);
            this.isPartyIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isPartyIdSet = false;
            this.isInvitedUserIdsSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.Builder, com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForInvitedUserIds
        public /* bridge */ /* synthetic */ PartyInviteMultipleMutation.Builder setInvitedUserIds(ImmutableList immutableList) {
            setInvitedUserIds((ImmutableList<String>) immutableList);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.Builder, com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForPartyId
        public /* bridge */ /* synthetic */ PartyInviteMultipleMutation.Builder setPartyId(String str) {
            setPartyId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteMultipleMutation.BuilderForPartyId
        public /* bridge */ /* synthetic */ PartyInviteMultipleMutation.BuilderForInvitedUserIds setPartyId(String str) {
            setPartyId(str);
            return this;
        }
    }

    public static PartyInviteMultipleMutation.BuilderForPartyId create() {
        return new Builder();
    }
}
