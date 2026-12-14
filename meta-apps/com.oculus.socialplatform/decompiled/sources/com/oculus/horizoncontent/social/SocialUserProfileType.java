package com.oculus.horizoncontent.social;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialUserProfileType {
    FACEBOOK,
    OCULUS,
    UNKNOWN;

    public static SocialUserProfileType fromPrimaryProfileType(String str) {
        return str.equals("FACEBOOK") ? FACEBOOK : str.equals("OCULUS") ? OCULUS : UNKNOWN;
    }
}
