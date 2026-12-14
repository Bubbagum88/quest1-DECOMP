package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBSocialUser extends SocialUser {
    public boolean mIsVRUser;

    @Nullable
    public String mVrPersonaID;

    @Override // com.oculus.horizoncontent.social.SocialUser
    public boolean equals(@Nullable Object obj) {
        if (obj == null || getClass() != obj.getClass() || !super.equals(obj)) {
            return false;
        }
        FBSocialUser fBSocialUser = (FBSocialUser) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(getDisplayName(), fBSocialUser.getDisplayName()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mLastActiveTime, fBSocialUser.mLastActiveTime) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mVrPersonaID, fBSocialUser.mVrPersonaID) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mPresenceIconType, fBSocialUser.mPresenceIconType) && this.mIsVRUser == fBSocialUser.mIsVRUser;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public String getDisplayName() {
        return this.mName;
    }

    @Nullable
    public String getVrPersonaID() {
        return this.mVrPersonaID;
    }

    public boolean isVRUser() {
        return this.mIsVRUser;
    }

    public void setIsVRUser(boolean z) {
        this.mIsVRUser = z;
    }

    public void setVrPersonaID(String str) {
        this.mVrPersonaID = str;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(super.hashCode()), getDisplayName(), this.mVrPersonaID, Boolean.valueOf(this.mIsVRUser), this.mLastActiveTime, this.mPresenceIconType});
    }

    public FBSocialUser(String str, String str2, String str3, String str4, String str5, boolean z, SocialUser.UserRowType userRowType) {
        super(str, str2, str3, str4, str5, z, userRowType);
    }
}
