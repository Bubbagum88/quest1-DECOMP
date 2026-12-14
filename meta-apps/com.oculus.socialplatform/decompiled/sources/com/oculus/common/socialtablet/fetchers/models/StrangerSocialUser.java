package com.oculus.common.socialtablet.fetchers.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StrangerSocialUser extends SocialUser {
    public String mDisplayName;

    @Nullable
    public String mFBName;
    public final FriendRequestSource mFriendRequestSource;
    public ImmutableList<String> mIGNames;
    public boolean mIsFBFriend;

    @Nullable
    public final String mStrangerContext;
    public String mUserName;

    @Override // com.oculus.horizoncontent.social.SocialUser
    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (!(obj instanceof StrangerSocialUser) || !super.equals(obj)) {
                return false;
            }
            StrangerSocialUser strangerSocialUser = (StrangerSocialUser) obj;
            if (!StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mStrangerContext, strangerSocialUser.mStrangerContext) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mFriendRequestSource, strangerSocialUser.mFriendRequestSource) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mDisplayName, strangerSocialUser.mDisplayName) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mUserName, strangerSocialUser.mUserName) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mFBName, strangerSocialUser.mFBName) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(Boolean.valueOf(this.mIsFBFriend), Boolean.valueOf(strangerSocialUser.mIsFBFriend)) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(getIGName(), strangerSocialUser.getIGName())) {
                return false;
            }
        }
        return true;
    }

    public StrangerSocialUser(String str, String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, boolean z, SocialUserFriendshipStatus socialUserFriendshipStatus, FriendRequestSource friendRequestSource, @Nullable String str8) {
        super(str, str4, str5, str6, str7, z, socialUserFriendshipStatus == SocialUserFriendshipStatus.INCOMING_REQUEST ? SocialUser.UserRowType.INCOMING_FRIEND_REQUEST : SocialUser.UserRowType.SUGGESTED_FRIEND);
        this.mIGNames = ImmutableList.of();
        this.mFriendRequestSource = friendRequestSource;
        this.mStrangerContext = str8;
        this.mDisplayName = str2;
        this.mUserName = str3;
        this.mFriendship = socialUserFriendshipStatus;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public String getDisplayName() {
        return this.mDisplayName;
    }

    @Nullable
    public String getFBName() {
        return this.mFBName;
    }

    public FriendRequestSource getFriendRequestSource() {
        return this.mFriendRequestSource;
    }

    @Nullable
    public String getIGName() {
        if (this.mIGNames.isEmpty()) {
            return null;
        }
        return this.mIGNames.get(0);
    }

    public boolean getIsFBFriend() {
        return this.mIsFBFriend;
    }

    @Nullable
    public String getStrangerContext() {
        return this.mStrangerContext;
    }

    public String getUserName() {
        return this.mUserName;
    }

    public void setFBName(@Nullable String str) {
        this.mFBName = str;
    }

    public void setIGNames(ImmutableList<String> immutableList) {
        this.mIGNames = immutableList;
    }

    public void setIsFBFriend(boolean z) {
        this.mIsFBFriend = z;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(super.hashCode()), this.mStrangerContext, this.mFriendRequestSource, this.mDisplayName, this.mUserName, this.mFBName, Boolean.valueOf(this.mIsFBFriend), getIGName()});
    }
}
