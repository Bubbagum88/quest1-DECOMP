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
public interface PartyCreateMutationResponse extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyCreate extends InterfaceC02530ar {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Party extends InterfaceC02530ar {

            @ThreadSafe
            @GeneratedGraphQL
            public interface AnchoredHomeInstance extends InterfaceC02530ar {
                @Nullable
                String getId();

                boolean getIsOpen();

                boolean hasIsOpen();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface PartyGroupLaunch extends InterfaceC02530ar {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Destination extends InterfaceC02530ar {
                    @Nullable
                    String getId();
                }

                @Nullable
                Destination getDestination();

                @Nullable
                String getId();
            }

            @Nullable
            AnchoredHomeInstance getAnchoredHomeInstance();

            @Nullable
            String getId();

            @Nullable
            PartyGroupLaunch getPartyGroupLaunch();
        }

        boolean getDidCreateParty();

        @Nullable
        Party getParty();

        boolean hasDidCreateParty();
    }

    @Nullable
    PartyCreate getPartyCreate();
}
