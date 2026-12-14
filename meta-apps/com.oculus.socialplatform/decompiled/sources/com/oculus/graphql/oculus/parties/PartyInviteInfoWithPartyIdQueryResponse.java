package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInviteInfoWithPartyIdQueryResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface Me extends InterfaceC02530ar {
        PartyInviteMeInfo asPartyInviteMeInfo();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface Node extends InterfaceC02530ar {
        @Nullable
        PartyInviteInfo asPartyInviteInfo();
    }

    @Nullable
    Me getMe();

    @Nullable
    Node getNode();
}
