package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyInviteMultipleMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyInviteMultiple {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Party {
            @Nullable
            String getId();
        }

        @Nullable
        Party getParty();
    }

    @Nullable
    PartyInviteMultiple getPartyInviteMultiple();
}
