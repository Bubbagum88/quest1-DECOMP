package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface PresenceInfo extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface MostRecentPresence extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface Application extends InterfaceC02530ar {
            @Nullable
            String getDisplayName();

            @Nullable
            String getId();

            @Nullable
            String getPackageName();
        }

        @Nullable
        Application getApplication();

        @Nullable
        String getDeeplinkMessageForDeeplinkTarget();

        @Nullable
        String getDestinationApiName();

        @Nullable
        String getId();

        boolean getIsCurrent();

        @Nullable
        String getLobbySessionId();

        @Nullable
        String getMatchSessionId();

        boolean hasIsCurrent();
    }

    boolean getIsPresenceDeeplinkJoinable();

    @Nullable
    MostRecentPresence getMostRecentPresence();

    @Nullable
    String getPresence();

    @Nullable
    GraphQLUserPresenceStatus getPresenceStatus();

    boolean hasIsPresenceDeeplinkJoinable();
}
