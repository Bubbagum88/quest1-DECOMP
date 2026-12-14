package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.InterfaceC02530ar;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface OculusUser extends InterfaceC02530ar {

    @ThreadSafe
    @GeneratedGraphQL
    public interface CurrentParty extends InterfaceC02530ar {
        OculusParty asOculusParty();
    }

    @GeneratedGraphQL
    @ThreadSafe
    /* loaded from: classes2.dex */
    public interface MostRecentPresence extends InterfaceC02530ar {

        @ThreadSafe
        @GeneratedGraphQL
        public interface VrAppsForDeeplinkTarget extends InterfaceC02530ar {
            @Nullable
            String getId();

            @Nullable
            String getPackageName();

            @Nullable
            GraphQLApplicationPlatformEnum getVrPlatform();
        }

        @Nullable
        String getDeeplinkMessageForDeeplinkTarget();

        @Nullable
        String getDestinationApiName();

        @Nullable
        String getLastActiveDescription();

        @Nullable
        String getLaunchParamsAsJsonString();

        ImmutableList<? extends VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget();
    }

    @ThreadSafe
    @GeneratedGraphQL
    /* loaded from: classes2.dex */
    public interface ProfilePhoto extends InterfaceC02530ar {
        int getHeight();

        @Nullable
        String getName();

        @Nullable
        String getUri();

        int getWidth();

        boolean hasHeight();

        boolean hasWidth();
    }

    @Nullable
    String getAlias();

    boolean getCanViewerMessage();

    @Nullable
    CurrentParty getCurrentParty();

    @Nullable
    String getDisplayName();

    @Nullable
    String getFacebookName();

    @Nullable
    GraphQLXOCHorizonProfileFollowStatus getFollowStatus();

    @Nullable
    String getId();

    ImmutableList<String> getInstagramUsernames();

    boolean getIsBlockedByViewer();

    boolean getIsPresenceDeeplinkJoinable();

    @Nullable
    MostRecentPresence getMostRecentPresence();

    @Nullable
    String getPresence();

    @Nullable
    GraphQLUserPresenceStatus getPresenceStatus();

    @Nullable
    ProfilePhoto getProfilePhoto();

    @Nullable
    GraphQLXOCHorizonProfileStatus getProfileStatus();

    boolean hasCanViewerMessage();

    boolean hasIsBlockedByViewer();

    boolean hasIsPresenceDeeplinkJoinable();
}
