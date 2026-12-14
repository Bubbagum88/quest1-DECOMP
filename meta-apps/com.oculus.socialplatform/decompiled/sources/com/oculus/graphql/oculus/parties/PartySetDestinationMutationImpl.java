package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartySetDestinationMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartySetDestinationMutationImpl {
    public static final String QUERY_NAME = "PartySetDestination";

    @GeneratedGraphQL
    public static final class Builder implements PartySetDestinationMutation.Builder {
        public boolean isDestinationIdSet;
        public boolean isPartyIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<PartySetDestinationResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            Preconditions.checkArgument(this.isDestinationIdSet);
            return C2IN.A00(this.mParams, PartySetDestinationResponseImpl.class, PartySetDestinationMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.Builder, com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForDestinationId
        public Builder setDestinationId(String str) {
            this.mParams.A04("destination_id", str);
            this.isDestinationIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.Builder, com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.A04("party_id", str);
            this.isPartyIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isPartyIdSet = false;
            this.isDestinationIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.Builder, com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForDestinationId
        public /* bridge */ /* synthetic */ PartySetDestinationMutation.Builder setDestinationId(String str) {
            setDestinationId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.Builder, com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForPartyId
        public /* bridge */ /* synthetic */ PartySetDestinationMutation.Builder setPartyId(String str) {
            setPartyId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForPartyId
        public /* bridge */ /* synthetic */ PartySetDestinationMutation.BuilderForDestinationId setPartyId(String str) {
            setPartyId(str);
            return this;
        }
    }

    public static PartySetDestinationMutation.BuilderForPartyId create() {
        return new Builder();
    }
}
