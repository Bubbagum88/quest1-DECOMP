package com.oculus.panelapp.destinationui.model;

import androidx.annotation.VisibleForTesting;
import com.oculus.graphql.oculus.destinationui.RosterUserFields;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CopresentUser.kt */
@Metadata
/* loaded from: classes2.dex */
public final class CopresentUser {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private final boolean activeStatus;

    @NotNull
    private final String alias;

    @Nullable
    private final String application;

    @Nullable
    private GraphQLXOCHorizonProfileFollowStatus followStatus;

    @Nullable
    private GraphQLUserFriendStatusEnum friendStatus;

    @Nullable
    private final String homeId;
    private final boolean isBlockedByViewer;

    @Nullable
    private final String location;

    @Nullable
    private final String profilePictureUri;

    @Nullable
    private String recentlyPlayedWithTime;

    @NotNull
    private final String userId;

    public CopresentUser(@NotNull String alias, @Nullable String str, @NotNull String userId, boolean z, @Nullable String str2, @Nullable String str3, @Nullable GraphQLUserFriendStatusEnum graphQLUserFriendStatusEnum, @Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus, boolean z2, @Nullable String str4) {
        Intrinsics.checkNotNullParameter(alias, "alias");
        Intrinsics.checkNotNullParameter(userId, "userId");
        this.alias = alias;
        this.profilePictureUri = str;
        this.userId = userId;
        this.activeStatus = z;
        this.location = str2;
        this.application = str3;
        this.friendStatus = graphQLUserFriendStatusEnum;
        this.followStatus = graphQLXOCHorizonProfileFollowStatus;
        this.isBlockedByViewer = z2;
        this.homeId = str4;
    }

    @NotNull
    public final String getAlias() {
        return this.alias;
    }

    @Nullable
    public final String getProfilePictureUri() {
        return this.profilePictureUri;
    }

    @NotNull
    public final String getUserId() {
        return this.userId;
    }

    public final boolean getActiveStatus() {
        return this.activeStatus;
    }

    @Nullable
    public final String getLocation() {
        return this.location;
    }

    @Nullable
    public final String getApplication() {
        return this.application;
    }

    @Nullable
    public final GraphQLUserFriendStatusEnum getFriendStatus() {
        return this.friendStatus;
    }

    public final void setFriendStatus(@Nullable GraphQLUserFriendStatusEnum graphQLUserFriendStatusEnum) {
        this.friendStatus = graphQLUserFriendStatusEnum;
    }

    @Nullable
    public final GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return this.followStatus;
    }

    public final void setFollowStatus(@Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        this.followStatus = graphQLXOCHorizonProfileFollowStatus;
    }

    public final boolean isBlockedByViewer() {
        return this.isBlockedByViewer;
    }

    @Nullable
    public final String getHomeId() {
        return this.homeId;
    }

    public final boolean isFriendsWithViewer() {
        return isFriendsWithViewer(this.friendStatus);
    }

    public final boolean isMutuallyFollowingViewer() {
        return this.followStatus == GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER;
    }

    public final boolean getCanSendFriendRequest() {
        return this.friendStatus == GraphQLUserFriendStatusEnum.CAN_REQUEST;
    }

    public final boolean getCanSendFollowRequest() {
        return this.followStatus != GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW && (this.followStatus == GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW || this.followStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER || this.followStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW);
    }

    public final boolean getPendingOutgoingFriendRequest() {
        return this.friendStatus == GraphQLUserFriendStatusEnum.OUTGOING_REQUEST;
    }

    public final boolean getPendingOutgoingFollowRequest() {
        return this.followStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW || this.followStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW || this.followStatus == GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW;
    }

    @Nullable
    public final String getRecentlyPlayedWithTime() {
        return this.recentlyPlayedWithTime;
    }

    public final void setRecentlyPlayedWithTime(@Nullable String str) {
        this.recentlyPlayedWithTime = str;
    }

    public final boolean isRecentlyPlayedWithUser() {
        String str = this.recentlyPlayedWithTime;
        return !(str == null || StringsKt.isBlank(str));
    }

    @VisibleForTesting
    public final boolean isFriendsWithViewer(@Nullable GraphQLUserFriendStatusEnum graphQLUserFriendStatusEnum) {
        return graphQLUserFriendStatusEnum != null && graphQLUserFriendStatusEnum == GraphQLUserFriendStatusEnum.ARE_FRIENDS;
    }

    /* compiled from: CopresentUser.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @Nullable
        public final CopresentUser fromGraphQL(@Nullable RosterUserFields rosterUserFields) {
            RosterUserFields.MostRecentPresence.Application application;
            if (rosterUserFields == null) {
                return null;
            }
            String alias = rosterUserFields.getAlias();
            String str = alias == null ? "" : alias;
            RosterUserFields.ProfilePhoto profilePhoto = rosterUserFields.getProfilePhoto();
            String uri = profilePhoto != null ? profilePhoto.getUri() : null;
            String id = rosterUserFields.getId();
            String str2 = id == null ? "" : id;
            boolean z = rosterUserFields.getPresenceStatus() == GraphQLUserPresenceStatus.ONLINE;
            RosterUserFields.MostRecentPresence mostRecentPresence = rosterUserFields.getMostRecentPresence();
            String location = mostRecentPresence != null ? mostRecentPresence.getLocation() : null;
            RosterUserFields.MostRecentPresence mostRecentPresence2 = rosterUserFields.getMostRecentPresence();
            String displayName = (mostRecentPresence2 == null || (application = mostRecentPresence2.getApplication()) == null) ? null : application.getDisplayName();
            GraphQLUserFriendStatusEnum friendStatus = rosterUserFields.getFriendStatus();
            GraphQLXOCHorizonProfileFollowStatus followStatus = rosterUserFields.getFollowStatus();
            boolean isBlockedByViewer = rosterUserFields.getIsBlockedByViewer();
            RosterUserFields.HomeInstance homeInstance = rosterUserFields.getHomeInstance();
            return new CopresentUser(str, uri, str2, z, location, displayName, friendStatus, followStatus, isBlockedByViewer, homeInstance != null ? homeInstance.getId() : null);
        }
    }
}
