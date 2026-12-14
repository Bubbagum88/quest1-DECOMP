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
public interface PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface DeeplinkTargetNode extends InterfaceC02530ar {
        @Nullable
        PartyInviteInfo asPartyInviteInfo();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface Me extends InterfaceC02530ar {
        PartyInviteMeInfo asPartyInviteMeInfo();
    }

    @Nullable
    DeeplinkTargetNode getDeeplinkTargetNode();

    @Nullable
    Me getMe();
}
