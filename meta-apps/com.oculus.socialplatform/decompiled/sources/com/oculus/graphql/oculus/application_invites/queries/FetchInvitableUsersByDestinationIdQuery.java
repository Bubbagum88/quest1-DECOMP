package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchInvitableUsersByDestinationIdQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForDestinationId, C4ns<C2CT<FetchInvitableUsersByDestinationIdResponse>, FetchInvitableUsersByDestinationIdResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQuery.BuilderForDestinationId
        Builder setDestinationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForDestinationId {
        Builder setDestinationId(String str);
    }

    public static BuilderForDestinationId create() {
        return new FetchInvitableUsersByDestinationIdQueryImpl.Builder();
    }
}
