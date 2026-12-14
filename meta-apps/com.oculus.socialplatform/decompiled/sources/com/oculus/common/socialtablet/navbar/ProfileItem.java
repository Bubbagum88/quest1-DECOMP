package com.oculus.common.socialtablet.navbar;

import android.graphics.drawable.Drawable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileItem implements ReadOnlyProfileItem {
    public Drawable mProfilePic;
    public ProfileType mProfileType;
    public String mUsername;

    @Override // com.oculus.common.socialtablet.navbar.ReadOnlyProfileItem
    public Drawable getProfilePic() {
        return this.mProfilePic;
    }

    @Override // com.oculus.common.socialtablet.navbar.ReadOnlyProfileItem
    public ProfileType getProfileType() {
        return this.mProfileType;
    }

    @Override // com.oculus.common.socialtablet.navbar.ReadOnlyProfileItem
    public String getUsername() {
        return this.mUsername;
    }

    public void setProfilePic(Drawable drawable) {
        this.mProfilePic = drawable;
    }

    public ProfileItem(String str, ProfileType profileType, Drawable drawable) {
        this.mUsername = str;
        this.mProfileType = profileType;
        this.mProfilePic = drawable;
    }
}
