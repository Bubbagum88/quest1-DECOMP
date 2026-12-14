package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public interface FBFriendFragment extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface LastActiveMessagesStatus extends InterfaceC02530ar {
        boolean getIsCurrentlyActive();

        long getTime();

        boolean hasIsCurrentlyActive();

        boolean hasTime();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface ProfilePicture extends InterfaceC02530ar {
        @Nullable
        String getUri();
    }

    @GeneratedGraphQL
    @ThreadSafe
    public interface VrData extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrMostRecentPresence extends InterfaceC02530ar {
            int getVrLastActiveTime();

            @Nullable
            String getVrPresence();

            boolean hasVrLastActiveTime();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrPersona extends InterfaceC02530ar {
            @Nullable
            String getVrAlias();
        }

        @Nullable
        VrMostRecentPresence getVrMostRecentPresence();

        @Nullable
        VrPersona getVrPersona();

        @Nullable
        String getVrPresence();

        @Nullable
        GraphQLUserPresenceStatus getVrPresenceStatus();
    }

    @Nullable
    String getId();

    @Nullable
    LastActiveMessagesStatus getLastActiveMessagesStatus();

    @Nullable
    String getName();

    @Nullable
    ProfilePicture getProfilePicture();

    @Nullable
    VrData getVrData();
}
