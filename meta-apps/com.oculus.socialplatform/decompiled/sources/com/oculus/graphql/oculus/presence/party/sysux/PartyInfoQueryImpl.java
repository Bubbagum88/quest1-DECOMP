package com.oculus.graphql.oculus.presence.party.sysux;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInfoQueryImpl {
    public static final String QUERY_NAME = "PartyInfoQuery";

    @GeneratedGraphQL
    public static final class Builder implements PartyInfoQuery.Builder {
        public boolean isPartyIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<PartyInfoQueryResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            return C2IN.A00(this.mParams, PartyInfoQueryResponseImpl.class, PartyInfoQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQuery.Builder, com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQuery.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.A04("party_id", str);
            this.isPartyIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isPartyIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQuery.Builder, com.oculus.graphql.oculus.presence.party.sysux.PartyInfoQuery.BuilderForPartyId
        public /* bridge */ /* synthetic */ PartyInfoQuery.Builder setPartyId(String str) {
            setPartyId(str);
            return this;
        }
    }

    public static PartyInfoQuery.BuilderForPartyId create() {
        return new Builder();
    }
}
