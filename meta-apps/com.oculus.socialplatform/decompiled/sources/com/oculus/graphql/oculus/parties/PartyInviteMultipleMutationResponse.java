package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface PartyInviteMultipleMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyInviteMultiple extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Party extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @Nullable
        Party getParty();
    }

    @Nullable
    PartyInviteMultiple getPartyInviteMultiple();
}
