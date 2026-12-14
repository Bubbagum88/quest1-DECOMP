package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRContactsOrderByType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import com.oculus.graphql.oculus.parties.PartyInviteFriendsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class PartyInviteFriendsQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<PartyInviteFriendsQueryResponse>, PartyInviteFriendsQueryResponse> {
        Builder setOrderBy(@Nullable @VRContactsOrderByType String str);

        Builder setProfileTypeFilter(@Nullable @VRProfileType ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return new PartyInviteFriendsQueryImpl.Builder();
    }
}
