package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchRosterAndInvitesInfoQueryImpl {
    public static final String QUERY_NAME = "FetchRosterAndInvitesInfoQuery";

    @GeneratedGraphQL
    public static final class Builder implements FetchRosterAndInvitesInfoQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchRosterAndInvitesInfoQueryResponse> build() {
            return C2IN.A00(this.mParams, FetchRosterAndInvitesInfoQueryResponseImpl.class, FetchRosterAndInvitesInfoQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
