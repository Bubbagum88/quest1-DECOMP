package com.oculus.horizoncontent.profile;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;

/* loaded from: classes2.dex */
public final class SelfVRProfileContent implements ProfileContent {
    public String mAlias;
    public String mAvatarImageUrl;

    @Nullable
    public String mBiography;
    public int mFriendCount;
    public Boolean mIsUserActive;
    public ProfilePresence mPresence;
    public String mPresenceString;
    public String mProfileName;
    public String mProfilePhotoUrl;
    public String mProfileUsername;
    public String mRealName;

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getAlias() {
        return this.mAlias;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getAvatarUrl() {
        return this.mAvatarImageUrl;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getBiography() {
        String str = this.mBiography;
        return str == null ? "" : str;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public int getFriendCount() {
        return this.mFriendCount;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public SocialUserFriendshipStatus getFriendshipStatusInVr() {
        return SocialUserFriendshipStatus.UNKNOWN;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public Boolean getIsUserActive() {
        return this.mIsUserActive;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public ProfilePresence getPresence(Resources resources) {
        return this.mPresence;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getProfileName() {
        return this.mProfileName;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getProfilePictureUri() {
        return this.mProfilePhotoUrl;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getProfileUsername() {
        return this.mProfileUsername;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getRealName() {
        return this.mRealName;
    }

    public SelfVRProfileContent(int i, String str, Boolean bool, String str2, String str3, String str4, String str5, String str6, String str7, String str8) {
        this.mFriendCount = i;
        this.mBiography = str;
        this.mIsUserActive = bool;
        this.mPresenceString = str2;
        this.mRealName = str3;
        this.mAlias = str4;
        this.mProfileName = str7;
        this.mProfileUsername = str8;
        this.mProfilePhotoUrl = str5;
        this.mAvatarImageUrl = str6;
        this.mPresence = new ProfilePresence(bool.booleanValue() ? ProfilePresenceType.VR : ProfilePresenceType.NONE, str2);
    }
}
