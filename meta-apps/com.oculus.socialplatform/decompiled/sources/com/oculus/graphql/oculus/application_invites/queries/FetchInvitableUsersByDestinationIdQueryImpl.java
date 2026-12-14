package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchInvitableUsersByDestinationIdQueryImpl {
    public static final String QUERY_NAME = "FetchInvitableUsersByDestinationId";

    @GeneratedGraphQL
    public static final class Builder implements FetchInvitableUsersByDestinationIdQuery.Builder {
        public boolean isDestinationIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchInvitableUsersByDestinationIdResponse> build() {
            Preconditions.checkArgument(this.isDestinationIdSet);
            return C2IN.A00(this.mParams, FetchInvitableUsersByDestinationIdResponseImpl.class, FetchInvitableUsersByDestinationIdQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQuery.BuilderForDestinationId
        public Builder setDestinationId(String str) {
            this.mParams.A04("destination_id", str);
            this.isDestinationIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isDestinationIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQuery.Builder, com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQuery.BuilderForDestinationId
        public /* bridge */ /* synthetic */ FetchInvitableUsersByDestinationIdQuery.Builder setDestinationId(String str) {
            setDestinationId(str);
            return this;
        }
    }

    public static FetchInvitableUsersByDestinationIdQuery.BuilderForDestinationId create() {
        return new Builder();
    }
}
