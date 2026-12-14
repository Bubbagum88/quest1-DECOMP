package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.social.SocialUser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlendedSocialUser extends FBSocialUser {

    @Nullable
    public SocialUserFriendshipStatus mFBFriendshipStatus;
    public String mFBID;

    @Nullable
    public String mFBMessengerLastActiveTime;

    @Nullable
    public String mFBName;

    @Nullable
    public Integer mFBNumMutualFriends;
    public String mFBProfilePhotoURL;

    @Nullable
    public String mOCCallingID;

    @Nullable
    public String mOCVrPersonaID;

    public BlendedSocialUser(String str, @Nullable String str2, String str3, String str4, String str5, String str6, boolean z, SocialUser.UserRowType userRowType) {
        super(str, str3, str4, str5, str6, z, userRowType);
        this.mFBID = "";
        this.mFBProfilePhotoURL = "";
        this.mOCCallingID = str2;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public String getAlias() {
        return this.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? this.mAlias : this.mFBName;
    }

    @Override // com.oculus.horizoncontent.social.FBSocialUser, com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public String getDisplayName() {
        return this.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? this.mFBName : this.mAlias;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public String getDisplayProfileID() {
        return this.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? this.mFBID : this.mID;
    }

    @Nullable
    public SocialUserFriendshipStatus getFBFriendshipStatus() {
        return this.mFBFriendshipStatus;
    }

    @Nullable
    public String getFBMessengerLastActiveTime() {
        return this.mFBMessengerLastActiveTime;
    }

    @Nullable
    public Integer getFBNumMutualFriends() {
        return this.mFBNumMutualFriends;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public SocialUserFriendshipStatus getFriendship() {
        if (this.mDisplayProfileType != SocialUserProfileType.FACEBOOK) {
            SocialUserFriendshipStatus socialUserFriendshipStatus = this.mFBFriendshipStatus;
            SocialUserFriendshipStatus socialUserFriendshipStatus2 = SocialUserFriendshipStatus.ARE_FRIENDS;
            if (socialUserFriendshipStatus != socialUserFriendshipStatus2 || getBaseFriendship() == socialUserFriendshipStatus2) {
                return getBaseFriendship();
            }
        }
        return this.mFBFriendshipStatus;
    }

    @Nullable
    public String getOCVrPersonaID() {
        return this.mOCVrPersonaID;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public String getOcCallingId() {
        return this.mOCCallingID;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public String getProfilePhotoURL() {
        return this.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? this.mFBProfilePhotoURL : this.mProfilePhotoURL;
    }

    public void setFBFriendshipStatus(SocialUserFriendshipStatus socialUserFriendshipStatus) {
        this.mFBFriendshipStatus = socialUserFriendshipStatus;
    }

    public void setFBID(String str) {
        this.mFBID = str;
    }

    public void setFBMessengerLastActiveTime(@Nullable String str) {
        this.mFBMessengerLastActiveTime = str;
    }

    public void setFBName(String str) {
        this.mFBName = str;
    }

    public void setFBNumMutualFriends(@Nullable Integer num) {
        this.mFBNumMutualFriends = num;
    }

    public void setFBProfilePhotoURL(String str) {
        this.mFBProfilePhotoURL = str;
    }

    @Nullable
    public void setOCVrPersonaID(@Nullable String str) {
        this.mOCVrPersonaID = str;
    }
}
