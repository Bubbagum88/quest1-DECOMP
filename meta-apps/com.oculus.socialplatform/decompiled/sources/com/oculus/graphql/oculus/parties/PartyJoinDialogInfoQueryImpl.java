package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyJoinDialogInfoQueryImpl {
    public static final String QUERY_NAME = "PartyJoinDialogInfoQuery";

    @GeneratedGraphQL
    public static final class Builder implements PartyJoinDialogInfoQuery.Builder {
        public boolean isPartyIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<PartyJoinDialogInfoQueryResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            return C2IN.A00(this.mParams, PartyJoinDialogInfoQueryResponseImpl.class, PartyJoinDialogInfoQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder
        public Builder setLinkNonce(@Nullable String str) {
            this.mParams.A04("link_nonce", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder, com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.A04("party_id", str);
            this.isPartyIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder
        public Builder setQueryWithNonce(@Nullable Boolean bool) {
            this.mParams.A02("query_with_nonce", bool);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isPartyIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder
        public /* bridge */ /* synthetic */ PartyJoinDialogInfoQuery.Builder setLinkNonce(@Nullable String str) {
            setLinkNonce(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder, com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.BuilderForPartyId
        public /* bridge */ /* synthetic */ PartyJoinDialogInfoQuery.Builder setPartyId(String str) {
            setPartyId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder
        public /* bridge */ /* synthetic */ PartyJoinDialogInfoQuery.Builder setQueryWithNonce(@Nullable Boolean bool) {
            setQueryWithNonce(bool);
            return this;
        }
    }

    public static PartyJoinDialogInfoQuery.BuilderForPartyId create() {
        return new Builder();
    }
}
