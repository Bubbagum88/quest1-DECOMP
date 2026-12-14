package com.oculus.horizoncontent.profile;

import android.content.res.Resources;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;

/* loaded from: classes2.dex */
public interface ProfileContent {
    String getAlias();

    String getAvatarUrl();

    String getBiography();

    int getFriendCount();

    SocialUserFriendshipStatus getFriendshipStatusInVr();

    Boolean getIsUserActive();

    ProfilePresence getPresence(Resources resources);

    String getProfileName();

    String getProfilePictureUri();

    String getProfileUsername();

    String getRealName();
}
