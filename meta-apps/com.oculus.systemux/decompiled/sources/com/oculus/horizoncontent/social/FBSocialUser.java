package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FBSocialUser extends SocialUser {
    private boolean mIsVRUser;

    @Nullable
    private String mVrPersonaID;

    public FBSocialUser(String str, String str2, String str3, String str4, String str5, boolean z, SocialUser.UserRowType userRowType) {
        super(str, str2, str3, str4, str5, z, userRowType);
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public boolean equals(@Nullable Object obj) {
        if (obj == null || getClass() != obj.getClass() || !super.equals(obj)) {
            return false;
        }
        FBSocialUser fBSocialUser = (FBSocialUser) obj;
        return Objects.equals(getDisplayName(), fBSocialUser.getDisplayName()) && Objects.equals(getLastActiveTime(), fBSocialUser.getLastActiveTime()) && Objects.equals(getVrPersonaID(), fBSocialUser.getVrPersonaID()) && Objects.equals(getPresenceIconType(), fBSocialUser.getPresenceIconType()) && isVRUser() == fBSocialUser.isVRUser();
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public int hashCode() {
        return Objects.hash(Integer.valueOf(super.hashCode()), getDisplayName(), getVrPersonaID(), Boolean.valueOf(isVRUser()), getLastActiveTime(), getPresenceIconType());
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public String getDisplayName() {
        return getName();
    }

    @Nullable
    public String getVrPersonaID() {
        return this.mVrPersonaID;
    }

    public void setVrPersonaID(String str) {
        this.mVrPersonaID = str;
    }

    public boolean isVRUser() {
        return this.mIsVRUser;
    }

    public void setIsVRUser(boolean z) {
        this.mIsVRUser = z;
    }
}
