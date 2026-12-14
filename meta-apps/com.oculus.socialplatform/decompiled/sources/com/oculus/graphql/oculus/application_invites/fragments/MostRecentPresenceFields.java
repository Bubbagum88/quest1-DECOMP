package com.oculus.graphql.oculus.application_invites.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MostRecentPresenceFields extends InterfaceC02530ar {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Application extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface IconImage extends InterfaceC02530ar {
            @Nullable
            String getUri();
        }

        @Nullable
        String getDisplayName();

        @Nullable
        IconImage getIconImage();

        @Nullable
        String getId();

        @Nullable
        String getPackageName();
    }

    @ThreadSafe
    @GeneratedGraphQL
    public interface VrDestination extends InterfaceC02530ar {
        @Nullable
        String getId();

        @Nullable
        String getImage();

        int getMaxGroupLaunchCapacity();

        boolean hasMaxGroupLaunchCapacity();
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
    String getLocation();

    @Nullable
    String getMatchSessionId();

    @Nullable
    VrDestination getVrDestination();

    boolean hasIsCurrent();
}
