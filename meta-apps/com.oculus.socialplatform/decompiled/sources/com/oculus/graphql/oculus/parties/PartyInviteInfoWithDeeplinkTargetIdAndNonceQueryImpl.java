package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl {
    public static final String QUERY_NAME = "PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery";

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder {
        public boolean isDeeplinkTargetIdSet;
        public boolean isLinkNonceSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse> build() {
            Preconditions.checkArgument(this.isDeeplinkTargetIdSet);
            Preconditions.checkArgument(this.isLinkNonceSet);
            return C2IN.A00(this.mParams, PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponseImpl.class, PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder, com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId
        public Builder setDeeplinkTargetId(String str) {
            this.mParams.A04("deeplink_target_id", str);
            this.isDeeplinkTargetIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder, com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForLinkNonce
        public Builder setLinkNonce(String str) {
            this.mParams.A04("link_nonce", str);
            this.isLinkNonceSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isDeeplinkTargetIdSet = false;
            this.isLinkNonceSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder, com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId
        public /* bridge */ /* synthetic */ PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder setDeeplinkTargetId(String str) {
            setDeeplinkTargetId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder, com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForLinkNonce
        public /* bridge */ /* synthetic */ PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder setLinkNonce(String str) {
            setLinkNonce(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId
        public /* bridge */ /* synthetic */ PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForLinkNonce setDeeplinkTargetId(String str) {
            setDeeplinkTargetId(str);
            return this;
        }
    }

    public static PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId create() {
        return new Builder();
    }
}
