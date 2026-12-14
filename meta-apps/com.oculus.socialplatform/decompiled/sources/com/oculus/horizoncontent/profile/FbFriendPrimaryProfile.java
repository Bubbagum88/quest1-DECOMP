package com.oculus.horizoncontent.profile;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserPresenceStatus;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class FbFriendPrimaryProfile implements ProfileContent {
    public final Long SECONDS_IN_ONE_HOUR = 3600L;
    public final Long SECONDS_IN_TWO_DAYS = 259200L;
    public String mAlias;
    public String mBio;
    public boolean mCanBeInvitedToParty;

    @Nullable
    public SocialUserFriendshipStatus mFriendshipStatusInVr;
    public boolean mIsCurrentlyActiveInMessenger;
    public boolean mIsCurrentlyActiveInVr;

    @Nullable
    public String mJoinablePartyId;
    public Long mLastActiveTimeInMessenger;
    public Long mLastActiveTimeInVr;
    public String mName;

    @Nullable
    public String mOculusUserId;
    public String mPresenceInVr;
    public SocialUserPresenceStatus mPresenceStatusInVr;
    public String mProfileName;
    public String mProfilePictureUri;
    public String mProfileUsername;

    @Nullable
    public String mViewerCurrentPartyId;
    public String mViewerFbId;

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getAvatarUrl() {
        return "";
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public int getFriendCount() {
        return 0;
    }

    @Nullable
    private String getLastActiveInMessengerString(Resources resources) {
        int i;
        int timeAgoMinutes = ProfilePresence.getTimeAgoMinutes(this.mLastActiveTimeInMessenger);
        if (timeAgoMinutes < 60) {
            i = R.string.profile_tablet_last_active_time_in_messenger_in_minutes;
        } else {
            timeAgoMinutes /= 60;
            if (timeAgoMinutes < 24) {
                i = R.string.profile_tablet_last_active_time_in_messenger_in_hours;
            } else {
                timeAgoMinutes /= 24;
                if (timeAgoMinutes >= 3) {
                    return null;
                }
                i = R.string.profile_tablet_last_active_time_in_messenger_in_days;
            }
        }
        return C1Gc.A0q(resources, Integer.valueOf(timeAgoMinutes), i);
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getAlias() {
        return this.mAlias;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getBiography() {
        return this.mBio;
    }

    public Boolean getCanInviteUserToParty() {
        return Boolean.valueOf(this.mCanBeInvitedToParty);
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public SocialUserFriendshipStatus getFriendshipStatusInVr() {
        return this.mFriendshipStatusInVr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000d, code lost:
    
        if (r2.mIsCurrentlyActiveInMessenger != false) goto L8;
     */
    @Override // com.oculus.horizoncontent.profile.ProfileContent
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.Boolean getIsUserActive() {
        /*
            r2 = this;
            com.oculus.horizoncontent.social.SocialUserPresenceStatus r1 = r2.mPresenceStatusInVr
            com.oculus.horizoncontent.social.SocialUserPresenceStatus r0 = com.oculus.horizoncontent.social.SocialUserPresenceStatus.ONLINE
            if (r1 == r0) goto Lf
            boolean r0 = r2.mIsCurrentlyActiveInVr
            if (r0 != 0) goto Lf
            boolean r1 = r2.mIsCurrentlyActiveInMessenger
            r0 = 0
            if (r1 == 0) goto L10
        Lf:
            r0 = 1
        L10:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizoncontent.profile.FbFriendPrimaryProfile.getIsUserActive():java.lang.Boolean");
    }

    @Nullable
    public String getJoinablePartyId() {
        return this.mJoinablePartyId;
    }

    @Nullable
    public String getLinkedOculusUserId() {
        return this.mOculusUserId;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public ProfilePresence getPresence(Resources resources) {
        String str;
        ProfilePresenceType profilePresenceType;
        ProfilePresenceType profilePresenceType2;
        String string;
        if (this.mPresenceStatusInVr == SocialUserPresenceStatus.ONLINE || this.mIsCurrentlyActiveInVr) {
            str = this.mPresenceInVr;
            if (str.length() != 0) {
                profilePresenceType = ProfilePresenceType.VR;
                return new ProfilePresence(profilePresenceType, str);
            }
            profilePresenceType2 = ProfilePresenceType.VR;
            string = resources.getString(R.string.profile_tablet_active_in_oculus);
            return new ProfilePresence(profilePresenceType2, string);
        }
        str = resources.getString(R.string.profile_tablet_active_in_messenger);
        if (this.mIsCurrentlyActiveInMessenger) {
            profilePresenceType = ProfilePresenceType.MESSENGER;
            return new ProfilePresence(profilePresenceType, str);
        }
        long currentTimeMillis = System.currentTimeMillis() / 1000;
        Long l = this.mLastActiveTimeInVr;
        long longValue = l.longValue();
        long j = currentTimeMillis - longValue;
        Long valueOf = Long.valueOf(j);
        if (longValue <= 0 || j >= this.SECONDS_IN_ONE_HOUR.longValue() || ProfilePresence.getLastActiveInVrString(resources, l, this.mPresenceInVr) == null) {
            long currentTimeMillis2 = System.currentTimeMillis() / 1000;
            long longValue2 = this.mLastActiveTimeInMessenger.longValue();
            long j2 = currentTimeMillis2 - longValue2;
            Long valueOf2 = Long.valueOf(j2);
            if (longValue2 <= 0 || j2 >= this.SECONDS_IN_ONE_HOUR.longValue() || getLastActiveInMessengerString(resources) == null) {
                Long l2 = this.mLastActiveTimeInVr;
                if (l2.longValue() <= 0 || valueOf.longValue() >= this.SECONDS_IN_TWO_DAYS.longValue() || ProfilePresence.getLastActiveInVrString(resources, l2, this.mPresenceInVr) == null) {
                    if (this.mLastActiveTimeInMessenger.longValue() <= 0 || valueOf2.longValue() >= this.SECONDS_IN_TWO_DAYS.longValue() || getLastActiveInMessengerString(resources) == null) {
                        return new ProfilePresence(ProfilePresenceType.NONE, "");
                    }
                }
            }
            profilePresenceType2 = ProfilePresenceType.MESSENGER;
            string = getLastActiveInMessengerString(resources);
            return new ProfilePresence(profilePresenceType2, string);
        }
        profilePresenceType2 = ProfilePresenceType.VR;
        string = ProfilePresence.getLastActiveInVrString(resources, this.mLastActiveTimeInVr, this.mPresenceInVr);
        return new ProfilePresence(profilePresenceType2, string);
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getProfileName() {
        return this.mProfileName;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getProfilePictureUri() {
        return this.mProfilePictureUri;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getProfileUsername() {
        return this.mProfileUsername;
    }

    @Override // com.oculus.horizoncontent.profile.ProfileContent
    public String getRealName() {
        return this.mName;
    }

    @Nullable
    public String getViewerCurrentPartyId() {
        return this.mViewerCurrentPartyId;
    }

    public String getViewerFbId() {
        return this.mViewerFbId;
    }

    public FbFriendPrimaryProfile(String str, String str2, String str3, String str4, boolean z, Long l, @Nullable String str5, SocialUserFriendshipStatus socialUserFriendshipStatus, SocialUserPresenceStatus socialUserPresenceStatus, boolean z2, String str6, Long l2, boolean z3, String str7, String str8, String str9, String str10, String str11) {
        this.mAlias = str;
        this.mName = str2;
        this.mProfilePictureUri = str3;
        this.mBio = str4;
        this.mIsCurrentlyActiveInMessenger = z;
        this.mLastActiveTimeInMessenger = l;
        this.mOculusUserId = str5;
        this.mFriendshipStatusInVr = socialUserFriendshipStatus;
        this.mPresenceStatusInVr = socialUserPresenceStatus;
        this.mIsCurrentlyActiveInVr = z2;
        this.mPresenceInVr = str6;
        this.mLastActiveTimeInVr = l2;
        this.mCanBeInvitedToParty = z3;
        this.mJoinablePartyId = str7;
        this.mViewerFbId = str8;
        this.mViewerCurrentPartyId = str9;
        this.mProfileName = str10;
        this.mProfileUsername = str11;
    }
}
