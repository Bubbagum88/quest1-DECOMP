package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PartyCreateMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface PartyCreate {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Party {

            @ThreadSafe
            @GeneratedGraphQL
            public interface AnchoredHomeInstance {
                @Nullable
                String getId();

                boolean getIsOpen();

                boolean hasIsOpen();
            }

            @GeneratedGraphQL
            @ThreadSafe
            public interface PartyGroupLaunch {

                @ThreadSafe
                @GeneratedGraphQL
                public interface Destination {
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
