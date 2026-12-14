package com.oculus.horizoncontent.social;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.socialplatform.R;
import java.util.Arrays;
import java.util.Optional;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialUser {
    public boolean canViewerJoinParty;

    @Nullable
    public String mActiveCallLinkUri;

    @Nullable
    public String mActiveCallThreadId;
    public String mAlias;
    public boolean mCanViewerMessage;

    @Nullable
    public boolean mCurrentPartyHasAnchoredHomeInstance;

    @Nullable
    public String mCurrentPartyID;

    @Nullable
    public String mCurrentPartyJoinPolicy;

    @Nullable
    public SocialDeeplinkPresence mDeepLink;

    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus mFollowStatus;

    @Nullable
    public SocialUserFriendshipStatus mFriendship;
    public String mID;

    @Nullable
    public String mInvitedToLocalPartyBySenderID;
    public boolean mIsInRoom;
    public boolean mIsJoinable;

    @Nullable
    public String mLastActive;

    @Nullable
    public String mLastActiveTime;

    @Nullable
    public String mMostRecentPresenceId;

    @Nullable
    public String mMutualContext;
    public String mName;

    @Nullable
    public Integer mNumMutualFriends;

    @Nullable
    public SocialUserPresenceStatus mPresenceStatus;
    public String mPresenceString;
    public String mProfilePhotoURL;

    @Nullable
    public GraphQLXOCHorizonProfileStatus mProfileStatus;
    public UserRowType mUserType;
    public SocialUserProfileType mDisplayProfileType = SocialUserProfileType.UNKNOWN;
    public PartyMicrophoneState mMicrophoneChannel = PartyMicrophoneState.UNKNOWN;
    public ProfilePresenceType mPresenceIconType = ProfilePresenceType.NONE;
    public boolean mIsPartyFull = false;

    public enum UserRowType {
        BLOCKED_INVITED,
        BLOCKED_USER,
        FRIEND,
        INVITED,
        INCOMING_FRIEND_REQUEST,
        PARTY_MEMBER,
        PARTY_CONTROLS,
        PEOPLE_NEARBY,
        SUGGESTED_FRIEND,
        FOLLOWER,
        FOLLOWS,
        FOLLOW_REQUEST
    }

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            SocialUser socialUser = (SocialUser) obj;
            if (!this.mID.equals(socialUser.mID) || !CallInfo$$ExternalSyntheticBackport0.m(this.mName, socialUser.mName) || !CallInfo$$ExternalSyntheticBackport0.m(this.mDisplayProfileType, socialUser.mDisplayProfileType) || !CallInfo$$ExternalSyntheticBackport0.m(this.mFriendship, socialUser.mFriendship) || !CallInfo$$ExternalSyntheticBackport0.m(this.mDeepLink, socialUser.mDeepLink) || !CallInfo$$ExternalSyntheticBackport0.m(this.mPresenceString, socialUser.mPresenceString) || !CallInfo$$ExternalSyntheticBackport0.m(this.mPresenceStatus, socialUser.mPresenceStatus) || !CallInfo$$ExternalSyntheticBackport0.m(this.mProfilePhotoURL, socialUser.mProfilePhotoURL) || !CallInfo$$ExternalSyntheticBackport0.m(this.mCurrentPartyJoinPolicy, socialUser.mCurrentPartyJoinPolicy) || !CallInfo$$ExternalSyntheticBackport0.m(Boolean.valueOf(this.canViewerJoinParty), Boolean.valueOf(socialUser.canViewerJoinParty)) || !CallInfo$$ExternalSyntheticBackport0.m(this.mMutualContext, socialUser.mMutualContext) || !CallInfo$$ExternalSyntheticBackport0.m(this.mCurrentPartyID, socialUser.mCurrentPartyID) || !CallInfo$$ExternalSyntheticBackport0.m(this.mLastActive, socialUser.mLastActive) || !CallInfo$$ExternalSyntheticBackport0.m(this.mMicrophoneChannel, socialUser.mMicrophoneChannel) || !CallInfo$$ExternalSyntheticBackport0.m(Boolean.valueOf(this.mCurrentPartyHasAnchoredHomeInstance), Boolean.valueOf(socialUser.mCurrentPartyHasAnchoredHomeInstance)) || !CallInfo$$ExternalSyntheticBackport0.m(this.mActiveCallThreadId, socialUser.mActiveCallThreadId) || !CallInfo$$ExternalSyntheticBackport0.m(this.mActiveCallLinkUri, socialUser.mActiveCallLinkUri) || this.mCanViewerMessage != socialUser.mCanViewerMessage || this.mIsPartyFull != socialUser.mIsPartyFull || this.mUserType != socialUser.mUserType || this.mMostRecentPresenceId != socialUser.mMostRecentPresenceId) {
                return false;
            }
        }
        return true;
    }

    @Nullable
    public String getActiveCallLinkUri() {
        return this.mActiveCallLinkUri;
    }

    @Nullable
    public String getActiveCallThreadId() {
        return this.mActiveCallThreadId;
    }

    @Nullable
    public String getAlias() {
        return this.mAlias;
    }

    public final SocialUserFriendshipStatus getBaseFriendship() {
        SocialUserFriendshipStatus socialUserFriendshipStatus = this.mFriendship;
        return socialUserFriendshipStatus == null ? SocialUserFriendshipStatus.UNKNOWN : socialUserFriendshipStatus;
    }

    public boolean getCanViewerJoinCurrentParty() {
        return this.canViewerJoinParty;
    }

    public boolean getCanViewerMessage() {
        return this.mCanViewerMessage;
    }

    public boolean getCurrentPartyHasAnchoredHomeInstance() {
        return this.mCurrentPartyHasAnchoredHomeInstance;
    }

    @Nullable
    public String getCurrentPartyID() {
        return this.mCurrentPartyID;
    }

    @Nullable
    public String getCurrentPartyJoinPolicy() {
        return this.mCurrentPartyJoinPolicy;
    }

    @Nullable
    public SocialDeeplinkPresence getDeepLink() {
        return this.mDeepLink;
    }

    @Nullable
    public String getDisplayName() {
        return this.mAlias;
    }

    public String getDisplayProfileID() {
        return this.mID;
    }

    @Deprecated
    public SocialUserProfileType getDisplayProfileType() {
        return this.mDisplayProfileType;
    }

    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return this.mFollowStatus;
    }

    @Nullable
    public String getInvitedToLocalPartyBySenderID() {
        return this.mInvitedToLocalPartyBySenderID;
    }

    public boolean getIsActive(Resources resources) {
        SocialUserPresenceStatus socialUserPresenceStatus = this.mPresenceStatus;
        if (socialUserPresenceStatus != null) {
            return socialUserPresenceStatus == SocialUserPresenceStatus.ONLINE;
        }
        String str = this.mPresenceString;
        return (str == null || str.isEmpty() || str.contains(resources.getString(R.string.anytime_tablet_social_user_presence_string_offline))) ? false : true;
    }

    public boolean getIsInRoom() {
        return this.mIsInRoom;
    }

    public boolean getIsJoinable() {
        return this.mIsJoinable;
    }

    public boolean getIsPartyFull() {
        return this.mIsPartyFull;
    }

    @Nullable
    public String getLastActive() {
        return this.mLastActive;
    }

    @Nullable
    public String getLastActiveTime() {
        return this.mLastActiveTime;
    }

    public PartyMicrophoneState getMicrophoneChannel() {
        return this.mMicrophoneChannel;
    }

    @Nullable
    public String getMostRecentPresenceId() {
        return this.mMostRecentPresenceId;
    }

    @Nullable
    public String getMutualContext() {
        return this.mMutualContext;
    }

    @Nullable
    public String getName() {
        return this.mName;
    }

    @Nullable
    public Integer getNumMutualFriends() {
        return this.mNumMutualFriends;
    }

    @Nullable
    public String getOcCallingId() {
        return this.mID;
    }

    public ProfilePresenceType getPresenceIconType() {
        return this.mPresenceIconType;
    }

    @Nullable
    public SocialUserPresenceStatus getPresenceStatus() {
        return this.mPresenceStatus;
    }

    public String getPresenceString() {
        return this.mPresenceString;
    }

    public String getProfilePhotoURL() {
        return this.mProfilePhotoURL;
    }

    @Nullable
    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return this.mProfileStatus;
    }

    public UserRowType getUserType() {
        return this.mUserType;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mID, this.mName, this.mFriendship, this.mDeepLink, this.mPresenceString, this.mPresenceStatus, this.mProfilePhotoURL, this.mMutualContext, this.mCurrentPartyID, this.mCurrentPartyJoinPolicy, Boolean.valueOf(this.canViewerJoinParty), this.mLastActive, this.mMicrophoneChannel, Boolean.valueOf(this.mCanViewerMessage), Boolean.valueOf(this.mIsPartyFull), this.mUserType, Boolean.valueOf(this.mCurrentPartyHasAnchoredHomeInstance), this.mActiveCallThreadId, this.mActiveCallLinkUri, this.mMostRecentPresenceId});
    }

    public boolean isInJoinableCall() {
        return (this.mActiveCallThreadId == null && this.mActiveCallLinkUri == null) ? false : true;
    }

    public boolean isInJoinableParty() {
        return "DIRECT_JOIN".equals(this.mCurrentPartyJoinPolicy);
    }

    public void setActiveCallLinkUri(@Nullable String str) {
        this.mActiveCallLinkUri = str;
    }

    public void setActiveCallThreadId(@Nullable String str) {
        this.mActiveCallThreadId = str;
    }

    public void setCanViewerJoinCurrentParty(boolean z) {
        this.canViewerJoinParty = z;
    }

    public void setCurrentPartyHasAnchoredHomeInstance(boolean z) {
        this.mCurrentPartyHasAnchoredHomeInstance = z;
    }

    public void setCurrentPartyID(@Nullable String str) {
        this.mCurrentPartyID = str;
    }

    public void setCurrentPartyJoinPolicy(String str) {
        this.mCurrentPartyJoinPolicy = str;
    }

    public void setDeepLink(SocialDeeplinkPresence socialDeeplinkPresence) {
        this.mDeepLink = socialDeeplinkPresence;
    }

    public void setDisplayProfileType(SocialUserProfileType socialUserProfileType) {
        this.mDisplayProfileType = socialUserProfileType;
    }

    public void setFollowStatus(@Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        this.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
    }

    public void setFriendship(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        this.mFriendship = socialUserFriendshipStatus;
    }

    public void setID(String str) {
        this.mID = str;
    }

    public void setInvitedToLocalPartyBySenderID(String str) {
        this.mInvitedToLocalPartyBySenderID = str;
    }

    public void setIsInRoom(boolean z) {
        this.mIsInRoom = z;
    }

    public void setIsJoinable(boolean z) {
        this.mIsJoinable = z;
    }

    public void setIsPartyFull(boolean z) {
        this.mIsPartyFull = z;
    }

    public void setLastActive(@Nullable String str) {
        this.mLastActive = str;
    }

    public void setLastActiveTime(@Nullable String str) {
        this.mLastActiveTime = str;
    }

    public void setMicrophoneChannel(PartyMicrophoneState partyMicrophoneState) {
        this.mMicrophoneChannel = partyMicrophoneState;
    }

    public void setMostRecentPresenceId(String str) {
        this.mMostRecentPresenceId = str;
    }

    public void setMutualContext(String str) {
        this.mMutualContext = str;
    }

    public void setName(String str) {
        this.mName = str;
    }

    public void setPresenceIconType(ProfilePresenceType profilePresenceType) {
        this.mPresenceIconType = profilePresenceType;
    }

    public void setPresenceString(String str) {
        this.mPresenceString = str;
    }

    public void setProfilePhotoURL(String str) {
        this.mProfilePhotoURL = str;
    }

    public void setProfileStatus(@Nullable GraphQLXOCHorizonProfileStatus graphQLXOCHorizonProfileStatus) {
        this.mProfileStatus = graphQLXOCHorizonProfileStatus;
    }

    public void setUserType(UserRowType userRowType) {
        this.mUserType = userRowType;
    }

    public String toString() {
        String str = this.mID;
        String str2 = this.mName;
        String str3 = this.mAlias;
        String str4 = this.mPresenceString;
        Boolean valueOf = Boolean.valueOf(this.mDeepLink != null);
        SocialUserFriendshipStatus socialUserFriendshipStatus = this.mFriendship;
        String socialUserFriendshipStatus2 = socialUserFriendshipStatus == null ? "null" : socialUserFriendshipStatus.toString();
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.mFollowStatus;
        String graphQLXOCHorizonProfileFollowStatus2 = graphQLXOCHorizonProfileFollowStatus == null ? "null" : graphQLXOCHorizonProfileFollowStatus.toString();
        String str5 = this.mMostRecentPresenceId;
        return String.format("%s: id: %s, name: %s, alias: %s, presence: %s, has deepLink: %b, friendStatus: %s, followStatus: %s, mMostRecentPresenceId: %s", "SocialUser", str, str2, str3, str4, valueOf, socialUserFriendshipStatus2, graphQLXOCHorizonProfileFollowStatus2, str5 != null ? str5 : "null");
    }

    public SocialUser(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, UserRowType userRowType) {
        this.mID = str;
        this.mName = C1Gd.A0s("", Optional.ofNullable(str2));
        this.mAlias = C1Gd.A0s("", Optional.ofNullable(str3));
        this.mPresenceString = C1Gd.A0s("", Optional.ofNullable(str4));
        this.mProfilePhotoURL = C1Gd.A0s("", Optional.ofNullable(str5));
        this.mCanViewerMessage = z;
        this.mUserType = userRowType;
    }

    public SocialUserFriendshipStatus getFriendship() {
        return getBaseFriendship();
    }

    public void setNumMutualFriends(int i) {
        this.mNumMutualFriends = Integer.valueOf(i);
    }

    public void setPresenceStatus(String str) {
        this.mPresenceStatus = SocialUserPresenceStatus.valueOf(str);
    }
}
