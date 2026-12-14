package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchInvitableUsersInfoQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<FetchInvitableUsersInfoQueryResponse>, FetchInvitableUsersInfoQueryResponse> {
        Builder setInGameRelationshipUserIds(@Nullable ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return new FetchInvitableUsersInfoQueryImpl.Builder();
    }
}
