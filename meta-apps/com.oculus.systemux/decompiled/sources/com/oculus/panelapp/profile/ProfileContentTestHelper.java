package com.oculus.panelapp.profile;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.profile.FbFriendPrimaryProfile;
import com.oculus.horizoncontent.profile.SelfVRProfileContent;
import com.oculus.horizoncontent.profile.VRProfileContent;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileContentTestHelper {
    private final String ALIAS = "zuck";
    private final String BIO = "bio";
    private final int FRIEND_COUNT = 111;
    private final String REAL_NAME = "Mark Zuckerberg";
    private final String PRESENCE = "Active in Beat Saber";
    private final boolean IS_ACTIVE = true;
    private final Long LAST_ACTIVE = 0L;
    private final String LAST_PRESENCE = "last_presence";
    private final String PROFILE_PHOTO = "profile_photo.png";
    private final String AVATAR_PHOTO = "avatar_photo.png";
    private final String USER_ID = "1234";
    private final long LAST_ACTIVE_TIME = 1602791539;

    public SelfVRProfileContent getSelfVRProfile(boolean z) {
        return new SelfVRProfileContent(111, "bio", true, "Active in Beat Saber", "Mark Zuckerberg", "zuck", z ? "profile_photo.png" : "", z ? "avatar_photo.png" : "", "Mark Zuckerberg", "zuck");
    }

    public VRProfileContent getVRProfileContent(SocialUserFriendshipStatus socialUserFriendshipStatus, String str, boolean z, String str2) {
        return new VRProfileContent("zuck", "bio", socialUserFriendshipStatus, Boolean.valueOf(SocialUserFriendshipStatus.BLOCKED.equals(socialUserFriendshipStatus)), "profile_photo.png", "avatar_photo.png", true, this.LAST_ACTIVE.longValue(), "last_presence", "Active in Beat Saber", SocialUserPresenceStatus.ONLINE, "Mark Zuckerberg", str, Boolean.valueOf(z), new LinkedAccountsInfo(LinkedAccountsInfo.FbLinkedStatus.LINKED), str2, "Mark Zuckerberg", "zuck");
    }

    public FbFriendPrimaryProfile getFBProfileContent(SocialUserFriendshipStatus socialUserFriendshipStatus, boolean z, String str, boolean z2, String str2) {
        return new FbFriendPrimaryProfile("zuck", "Mark Zuckerberg", "profile_photo.png", "bio", true, 1602791539L, z ? "1234" : null, socialUserFriendshipStatus, SocialUserPresenceStatus.ONLINE, true, "Active in Beat Saber", 1602791539L, z2, str2, "1234", str, "zuck", "Mark Zuckerberg");
    }
}
