package com.oculus.common.socialtablet.fetchers.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Friend {

    @Nullable
    public final String alias;

    @Nullable
    public final String displayName;

    @Nullable
    public final String fbid;

    @Nullable
    public final String imageUri;

    @Nullable
    public String presence;
    public int lastActiveTimeVr = 0;
    public boolean isActiveInVr = false;
    public boolean isActiveInFb = false;

    @Nullable
    public String getAlias() {
        return this.alias;
    }

    @Nullable
    public String getDisplayName() {
        return this.displayName;
    }

    @Nullable
    public String getFbid() {
        return this.fbid;
    }

    public boolean getHasVrLastActiveTime() {
        return AnonymousClass001.A1O(this.lastActiveTimeVr);
    }

    @Nullable
    public String getImageUri() {
        return this.imageUri;
    }

    public boolean getIsActiveInFbProfile() {
        return this.isActiveInFb;
    }

    public boolean getIsActiveInVr() {
        return this.isActiveInVr;
    }

    @Nullable
    public String getPresence() {
        return this.presence;
    }

    public int getVrLastActiveTime() {
        return this.lastActiveTimeVr;
    }

    public void setIsActiveInFbProfile(boolean z) {
        this.isActiveInFb = z;
    }

    public void setIsActiveInVr(boolean z) {
        this.isActiveInVr = z;
    }

    public void setPresence(@Nullable String str) {
        this.presence = str;
    }

    public void setVrLastActiveTime(int i) {
        this.lastActiveTimeVr = i;
    }

    public Friend(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.fbid = str;
        this.displayName = str2;
        this.alias = str3;
        this.imageUri = str4;
    }
}
