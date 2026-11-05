package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInviteInfoWithPartyIdQueryResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Me {
        PartyInviteMeInfo asPartyInviteMeInfo();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface Node {
        @Nullable
        PartyInviteInfo asPartyInviteInfo();
    }

    @Nullable
    Me getMe();

    @Nullable
    Node getNode();
}
