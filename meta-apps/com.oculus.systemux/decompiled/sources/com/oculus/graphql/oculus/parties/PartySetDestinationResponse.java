package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartySetDestinationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyProposedGroupLaunchDestinationCreate {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Party {

            @ThreadSafe
            @GeneratedGraphQL
            public interface PartyGroupLaunch {
                @Nullable
                String getId();
            }

            @Nullable
            PartyGroupLaunch getPartyGroupLaunch();
        }

        @Nullable
        Party getParty();
    }

    @Nullable
    PartyProposedGroupLaunchDestinationCreate getPartyProposedGroupLaunchDestinationCreate();
}
