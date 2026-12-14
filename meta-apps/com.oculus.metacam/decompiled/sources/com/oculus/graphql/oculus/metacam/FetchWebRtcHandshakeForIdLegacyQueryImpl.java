package com.oculus.graphql.oculus.metacam;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.metacam.FetchWebRtcHandshakeForIdLegacyQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FetchWebRtcHandshakeForIdLegacyQueryImpl {

    @GeneratedGraphQL
    public static final class Builder implements FetchWebRtcHandshakeForIdLegacyQuery.Builder {
        public GraphQLQueryParams mParams = new GraphQLQueryParams();
        public boolean isIdSet = false;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public /* bridge */ /* synthetic */ IGraphQLRequest<FetchWebRtcHandshakeForIdLegacyResponse> build() {
            Preconditions.checkArgument(this.isIdSet);
            return new MinimalGraphQLRequest("FetchWebRtcHandshakeForIdLegacy", this.mParams, FetchWebRtcHandshakeForIdLegacyResponseImpl.class);
        }

        @Override // com.oculus.graphql.oculus.metacam.FetchWebRtcHandshakeForIdLegacyQuery.BuilderForId
        public /* bridge */ /* synthetic */ FetchWebRtcHandshakeForIdLegacyQuery.Builder setId(String str) {
            this.mParams.put("id", str);
            this.isIdSet = str != null;
            return this;
        }
    }
}
