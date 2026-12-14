package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyCheckForAssociatedThreadResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyCheckThread extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface ActiveParty extends InterfaceC02530ar {
            @Nullable
            String getId();
        }

        @Nullable
        ActiveParty getActiveParty();

        int getInvitedParty();

        boolean hasInvitedParty();
    }

    @Nullable
    PartyCheckThread getPartyCheckThread();
}
