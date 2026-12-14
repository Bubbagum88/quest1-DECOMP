package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface InviteUserToPartyMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    /* loaded from: classes3.dex */
    public interface PartyInviteMultiple extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        /* loaded from: classes.dex */
        public interface Viewer extends InterfaceC02530ar {

            @GeneratedGraphQL
            @ThreadSafe
            public interface User extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface CurrentParty extends InterfaceC02530ar {
                    OculusParty asOculusParty();
                }

                @Nullable
                CurrentParty getCurrentParty();
            }

            @Nullable
            User getUser();
        }

        @Nullable
        String getClientMutationId();

        @Nullable
        Viewer getViewer();
    }

    @Nullable
    PartyInviteMultiple getPartyInviteMultiple();
}
