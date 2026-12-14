package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusPartyQueryImpl {
    public static final String QUERY_NAME = "OculusPartyQuery";

    @GeneratedGraphQL
    public static final class Builder implements OculusPartyQuery.Builder {
        public boolean isNodeIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OculusPartyQueryResponse> build() {
            Preconditions.checkArgument(this.isNodeIdSet);
            return C2IN.A00(this.mParams, OculusPartyQueryResponseImpl.class, OculusPartyQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.BuilderForNodeId
        public Builder setNodeId(String str) {
            this.mParams.A04("node_id", str);
            this.isNodeIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isNodeIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.BuilderForNodeId
        public /* bridge */ /* synthetic */ OculusPartyQuery.Builder setNodeId(String str) {
            setNodeId(str);
            return this;
        }
    }

    public static OculusPartyQuery.BuilderForNodeId create() {
        return new Builder();
    }
}
