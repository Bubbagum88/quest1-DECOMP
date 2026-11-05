package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl {
    public static final String QUERY_NAME = "PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery";

    public static PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder {
        private boolean isDeeplinkTargetIdSet;
        private boolean isLinkNonceSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForDeeplinkTargetId
        public Builder setDeeplinkTargetId(String str) {
            this.mParams.put("deeplink_target_id", str);
            this.isDeeplinkTargetIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.Builder, com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQuery.BuilderForLinkNonce
        public Builder setLinkNonce(String str) {
            this.mParams.put("link_nonce", str);
            this.isLinkNonceSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse> build() {
            Preconditions.checkArgument(this.isDeeplinkTargetIdSet);
            Preconditions.checkArgument(this.isLinkNonceSet);
            return new MinimalGraphQLRequest<>(PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl.QUERY_NAME, this.mParams, PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isDeeplinkTargetIdSet = false;
            this.isLinkNonceSet = false;
        }
    }
}
