package com.oculus.horizoncontent.social;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.horizoncontent.R;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import java.util.Objects;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SocialUser {
    private boolean canViewerJoinParty;

    @Nullable
    private String mActiveCallLinkUri;

    @Nullable
    private String mActiveCallThreadId;
    private String mAlias;
    private boolean mCanViewerMessage;

    @Nullable
    private boolean mCurrentPartyHasAnchoredHomeInstance;

    @Nullable
    private String mCurrentPartyID;

    @Nullable
    private String mCurrentPartyJoinPolicy;

    @Nullable
    private SocialDeeplinkPresence mDeepLink;

    @Nullable
    private GraphQLXOCHorizonProfileFollowStatus mFollowStatus;

    @Nullable
    private SocialUserFriendshipStatus mFriendship;
    private String mID;

    @Nullable
    private String mInvitedToLocalPartyBySenderID;
    private boolean mIsInRoom;
    private boolean mIsJoinable;

    @Nullable
    private String mLastActive;

    @Nullable
    private String mLastActiveTime;

    @Nullable
    private String mMostRecentPresenceId;

    @Nullable
    private String mMutualContext;
    private String mName;

    @Nullable
    private Integer mNumMutualFriends;

    @Nullable
    private SocialUserPresenceStatus mPresenceStatus;
    private String mPresenceString;
    private String mProfilePhotoURL;

    @Nullable
    private GraphQLXOCHorizonProfileStatus mProfileStatus;
    private UserRowType mUserType;
    private SocialUserProfileType mDisplayProfileType = SocialUserProfileType.UNKNOWN;
    private PartyMicrophoneState mMicrophoneChannel = PartyMicrophoneState.UNKNOWN;
    private ProfilePresenceType mPresenceIconType = ProfilePresenceType.NONE;
    private boolean mIsPartyFull = false;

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

    public SocialUser(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, UserRowType userRowType) {
        this.mID = str;
        this.mName = (String) Optional.ofNullable(str2).orElse("");
        this.mAlias = (String) Optional.ofNullable(str3).orElse("");
        this.mPresenceString = (String) Optional.ofNullable(str4).orElse("");
        this.mProfilePhotoURL = (String) Optional.ofNullable(str5).orElse("");
        this.mCanViewerMessage = z;
        this.mUserType = userRowType;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        SocialUser socialUser = (SocialUser) obj;
        return this.mID.equals(socialUser.mID) && Objects.equals(this.mName, socialUser.mName) && Objects.equals(this.mDisplayProfileType, socialUser.mDisplayProfileType) && Objects.equals(this.mFriendship, socialUser.mFriendship) && Objects.equals(this.mDeepLink, socialUser.mDeepLink) && Objects.equals(this.mPresenceString, socialUser.mPresenceString) && Objects.equals(this.mPresenceStatus, socialUser.mPresenceStatus) && Objects.equals(this.mProfilePhotoURL, socialUser.mProfilePhotoURL) && Objects.equals(this.mCurrentPartyJoinPolicy, socialUser.mCurrentPartyJoinPolicy) && Objects.equals(Boolean.valueOf(this.canViewerJoinParty), Boolean.valueOf(socialUser.canViewerJoinParty)) && Objects.equals(this.mMutualContext, socialUser.mMutualContext) && Objects.equals(this.mCurrentPartyID, socialUser.mCurrentPartyID) && Objects.equals(this.mLastActive, socialUser.mLastActive) && Objects.equals(this.mMicrophoneChannel, socialUser.mMicrophoneChannel) && Objects.equals(Boolean.valueOf(this.mCurrentPartyHasAnchoredHomeInstance), Boolean.valueOf(socialUser.mCurrentPartyHasAnchoredHomeInstance)) && Objects.equals(this.mActiveCallThreadId, socialUser.mActiveCallThreadId) && Objects.equals(this.mActiveCallLinkUri, socialUser.mActiveCallLinkUri) && this.mCanViewerMessage == socialUser.mCanViewerMessage && this.mIsPartyFull == socialUser.mIsPartyFull && this.mUserType == socialUser.mUserType && this.mMostRecentPresenceId == socialUser.mMostRecentPresenceId;
    }

    public int hashCode() {
        return Objects.hash(this.mID, this.mName, this.mFriendship, this.mDeepLink, this.mPresenceString, this.mPresenceStatus, this.mProfilePhotoURL, this.mMutualContext, this.mCurrentPartyID, this.mCurrentPartyJoinPolicy, Boolean.valueOf(this.canViewerJoinParty), this.mLastActive, this.mMicrophoneChannel, Boolean.valueOf(this.mCanViewerMessage), Boolean.valueOf(this.mIsPartyFull), this.mUserType, Boolean.valueOf(this.mCurrentPartyHasAnchoredHomeInstance), this.mActiveCallThreadId, this.mActiveCallLinkUri, this.mMostRecentPresenceId);
    }

    public String toString() {
        Object[] objArr = new Object[9];
        objArr[0] = SocialUser.class.getSimpleName();
        objArr[1] = this.mID;
        objArr[2] = this.mName;
        objArr[3] = this.mAlias;
        objArr[4] = this.mPresenceString;
        objArr[5] = Boolean.valueOf(getDeepLink() != null);
        SocialUserFriendshipStatus socialUserFriendshipStatus = this.mFriendship;
        objArr[6] = socialUserFriendshipStatus == null ? "null" : socialUserFriendshipStatus.toString();
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.mFollowStatus;
        objArr[7] = graphQLXOCHorizonProfileFollowStatus == null ? "null" : graphQLXOCHorizonProfileFollowStatus.toString();
        String str = this.mMostRecentPresenceId;
        if (str == null) {
            str = "null";
        }
        objArr[8] = str;
        return String.format("%s: id: %s, name: %s, alias: %s, presence: %s, has deepLink: %b, friendStatus: %s, followStatus: %s, mMostRecentPresenceId: %s", objArr);
    }

    public void setFollowStatus(@Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        this.mFollowStatus = graphQLXOCHorizonProfileFollowStatus;
    }

    public void setProfileStatus(@Nullable GraphQLXOCHorizonProfileStatus graphQLXOCHorizonProfileStatus) {
        this.mProfileStatus = graphQLXOCHorizonProfileStatus;
    }

    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return this.mFollowStatus;
    }

    @Nullable
    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return this.mProfileStatus;
    }

    @Deprecated
    public SocialUserProfileType getDisplayProfileType() {
        return this.mDisplayProfileType;
    }

    public void setDisplayProfileType(SocialUserProfileType socialUserProfileType) {
        this.mDisplayProfileType = socialUserProfileType;
    }

    public String getDisplayProfileID() {
        return this.mID;
    }

    public void setID(String str) {
        this.mID = str;
    }

    @Nullable
    public String getDisplayName() {
        return this.mAlias;
    }

    @Nullable
    public String getName() {
        return this.mName;
    }

    @Nullable
    public String getAlias() {
        return this.mAlias;
    }

    public void setName(String str) {
        this.mName = str;
    }

    public String getPresenceString() {
        return this.mPresenceString;
    }

    public void setPresenceString(String str) {
        this.mPresenceString = str;
    }

    @Nullable
    public SocialUserPresenceStatus getPresenceStatus() {
        return this.mPresenceStatus;
    }

    public void setPresenceStatus(String str) {
        this.mPresenceStatus = SocialUserPresenceStatus.valueOf(str);
    }

    public String getProfilePhotoURL() {
        return this.mProfilePhotoURL;
    }

    public void setProfilePhotoURL(String str) {
        this.mProfilePhotoURL = str;
    }

    public void setUserType(UserRowType userRowType) {
        this.mUserType = userRowType;
    }

    public void setMicrophoneChannel(PartyMicrophoneState partyMicrophoneState) {
        this.mMicrophoneChannel = partyMicrophoneState;
    }

    public void setMostRecentPresenceId(String str) {
        this.mMostRecentPresenceId = str;
    }

    @Nullable
    public String getMostRecentPresenceId() {
        return this.mMostRecentPresenceId;
    }

    @Nullable
    public String getMutualContext() {
        return this.mMutualContext;
    }

    public void setMutualContext(String str) {
        this.mMutualContext = str;
    }

    public boolean getIsActive(Resources resources) {
        SocialUserPresenceStatus socialUserPresenceStatus = this.mPresenceStatus;
        if (socialUserPresenceStatus != null) {
            return socialUserPresenceStatus == SocialUserPresenceStatus.ONLINE;
        }
        String str = this.mPresenceString;
        return (str == null || str.isEmpty() || this.mPresenceString.contains(resources.getString(R.string.anytime_tablet_social_user_presence_string_offline))) ? false : true;
    }

    public UserRowType getUserType() {
        return this.mUserType;
    }

    public PartyMicrophoneState getMicrophoneChannel() {
        return this.mMicrophoneChannel;
    }

    public void setFriendship(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        this.mFriendship = socialUserFriendshipStatus;
    }

    public SocialUserFriendshipStatus getFriendship() {
        return getBaseFriendship();
    }

    public final SocialUserFriendshipStatus getBaseFriendship() {
        SocialUserFriendshipStatus socialUserFriendshipStatus = this.mFriendship;
        return socialUserFriendshipStatus != null ? socialUserFriendshipStatus : SocialUserFriendshipStatus.UNKNOWN;
    }

    public boolean getIsInRoom() {
        return this.mIsInRoom;
    }

    public boolean getIsJoinable() {
        return this.mIsJoinable;
    }

    public void setDeepLink(SocialDeeplinkPresence socialDeeplinkPresence) {
        this.mDeepLink = socialDeeplinkPresence;
    }

    @Nullable
    public SocialDeeplinkPresence getDeepLink() {
        return this.mDeepLink;
    }

    @Nullable
    public String getLastActive() {
        return this.mLastActive;
    }

    public void setLastActive(@Nullable String str) {
        this.mLastActive = str;
    }

    @Nullable
    public String getCurrentPartyID() {
        return this.mCurrentPartyID;
    }

    public void setCurrentPartyID(@Nullable String str) {
        this.mCurrentPartyID = str;
    }

    public void setCurrentPartyJoinPolicy(String str) {
        this.mCurrentPartyJoinPolicy = str;
    }

    public void setCanViewerJoinCurrentParty(boolean z) {
        this.canViewerJoinParty = z;
    }

    public boolean getCanViewerJoinCurrentParty() {
        return this.canViewerJoinParty;
    }

    @Nullable
    public String getCurrentPartyJoinPolicy() {
        return this.mCurrentPartyJoinPolicy;
    }

    public boolean isInJoinableParty() {
        return "DIRECT_JOIN".equals(this.mCurrentPartyJoinPolicy);
    }

    public boolean isInJoinableCall() {
        return (this.mActiveCallThreadId == null && this.mActiveCallLinkUri == null) ? false : true;
    }

    public boolean getIsPartyFull() {
        return this.mIsPartyFull;
    }

    public void setIsPartyFull(boolean z) {
        this.mIsPartyFull = z;
    }

    public boolean getCanViewerMessage() {
        return this.mCanViewerMessage;
    }

    @Nullable
    public String getInvitedToLocalPartyBySenderID() {
        return this.mInvitedToLocalPartyBySenderID;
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

    public ProfilePresenceType getPresenceIconType() {
        return this.mPresenceIconType;
    }

    public void setPresenceIconType(ProfilePresenceType profilePresenceType) {
        this.mPresenceIconType = profilePresenceType;
    }

    @Nullable
    public String getLastActiveTime() {
        return this.mLastActiveTime;
    }

    public void setLastActiveTime(@Nullable String str) {
        this.mLastActiveTime = str;
    }

    public void setNumMutualFriends(int i) {
        this.mNumMutualFriends = Integer.valueOf(i);
    }

    public void setCurrentPartyHasAnchoredHomeInstance(boolean z) {
        this.mCurrentPartyHasAnchoredHomeInstance = z;
    }

    public boolean getCurrentPartyHasAnchoredHomeInstance() {
        return this.mCurrentPartyHasAnchoredHomeInstance;
    }

    @Nullable
    public Integer getNumMutualFriends() {
        return this.mNumMutualFriends;
    }

    public void setActiveCallThreadId(@Nullable String str) {
        this.mActiveCallThreadId = str;
    }

    @Nullable
    public String getActiveCallThreadId() {
        return this.mActiveCallThreadId;
    }

    @Nullable
    public String getActiveCallLinkUri() {
        return this.mActiveCallLinkUri;
    }

    public void setActiveCallLinkUri(@Nullable String str) {
        this.mActiveCallLinkUri = str;
    }

    @Nullable
    public String getOcCallingId() {
        return this.mID;
    }
}
