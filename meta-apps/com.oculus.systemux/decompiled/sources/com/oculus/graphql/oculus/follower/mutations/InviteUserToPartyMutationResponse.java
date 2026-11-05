package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface InviteUserToPartyMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyInviteMultiple {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Viewer {

            @GeneratedGraphQL
            @ThreadSafe
            public interface User {

                @ThreadSafe
                @GeneratedGraphQL
                public interface CurrentParty {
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
