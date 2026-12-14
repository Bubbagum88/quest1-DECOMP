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
public interface PartySetDestinationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyProposedGroupLaunchDestinationCreate extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Party extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface PartyGroupLaunch extends InterfaceC02530ar {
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
