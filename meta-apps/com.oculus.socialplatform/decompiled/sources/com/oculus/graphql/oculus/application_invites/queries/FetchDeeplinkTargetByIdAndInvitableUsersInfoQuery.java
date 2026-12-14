package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQueryImpl;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForDeeplinkTargetId, BuilderForDestinationId, C4ns<C2CT<FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse>, FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDeeplinkTargetId
        Builder setDeeplinkTargetId(String str);

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery.BuilderForDestinationId
        Builder setDestinationId(String str);

        /* renamed from: com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQuery$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForDeeplinkTargetId {
        BuilderForDestinationId setDeeplinkTargetId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForDestinationId {
        Builder setDestinationId(String str);
    }

    public static BuilderForDeeplinkTargetId create() {
        return new FetchDeeplinkTargetByIdAndInvitableUsersInfoQueryImpl.Builder();
    }
}
