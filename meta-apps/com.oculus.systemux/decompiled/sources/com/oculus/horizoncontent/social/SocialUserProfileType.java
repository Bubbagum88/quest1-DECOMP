package com.oculus.horizoncontent.social;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SocialUserProfileType {
    FACEBOOK,
    OCULUS,
    UNKNOWN;

    public static SocialUserProfileType fromPrimaryProfileType(String str) {
        if (str.equals("FACEBOOK")) {
            return FACEBOOK;
        }
        if (str.equals("OCULUS")) {
            return OCULUS;
        }
        return UNKNOWN;
    }
}
