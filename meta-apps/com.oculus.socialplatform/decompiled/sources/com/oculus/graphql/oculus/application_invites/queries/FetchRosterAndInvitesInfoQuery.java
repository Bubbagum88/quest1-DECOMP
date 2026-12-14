package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchRosterAndInvitesInfoQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends C4ns<C2CT<FetchRosterAndInvitesInfoQueryResponse>, FetchRosterAndInvitesInfoQueryResponse> {
    }

    public static Builder create() {
        return new FetchRosterAndInvitesInfoQueryImpl.Builder();
    }
}
