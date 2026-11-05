package com.oculus.common.socialtablet.fbauth;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBUser {
    private final String mAccessToken;
    private final String mUserId;

    public FBUser(String str, String str2) {
        this.mUserId = str;
        this.mAccessToken = str2;
    }

    public String getUserId() {
        return this.mUserId;
    }

    public String getAccessToken() {
        return this.mAccessToken;
    }
}
