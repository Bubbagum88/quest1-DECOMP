package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialDeeplinkPresence {
    public String mAppID;
    public String mDeepLinkLaunchParams;
    public String mPackageName;

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            SocialDeeplinkPresence socialDeeplinkPresence = (SocialDeeplinkPresence) obj;
            if (!CallInfo$$ExternalSyntheticBackport0.m(this.mAppID, socialDeeplinkPresence.mAppID) || !CallInfo$$ExternalSyntheticBackport0.m(this.mPackageName, socialDeeplinkPresence.mPackageName) || !CallInfo$$ExternalSyntheticBackport0.m(this.mDeepLinkLaunchParams, socialDeeplinkPresence.mDeepLinkLaunchParams)) {
                return false;
            }
        }
        return true;
    }

    public String getAppID() {
        return this.mAppID;
    }

    public String getDeepLinkLaunchParams() {
        return this.mDeepLinkLaunchParams;
    }

    public String getPackageName() {
        return this.mPackageName;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mAppID, this.mPackageName, this.mDeepLinkLaunchParams});
    }

    public SocialDeeplinkPresence(String str, String str2, String str3) {
        this.mAppID = str;
        this.mPackageName = str2;
        this.mDeepLinkLaunchParams = str3;
    }
}
