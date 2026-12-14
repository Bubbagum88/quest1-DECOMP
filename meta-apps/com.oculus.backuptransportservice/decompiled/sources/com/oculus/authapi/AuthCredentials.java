package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
public final class AuthCredentials {
    private final String mAccessToken;
    private final String mUserId;

    AuthCredentials(Bundle bundle) {
        this.mUserId = bundle.getString("user_id");
        this.mAccessToken = bundle.getString("access_token");
    }

    public String getUserId() {
        return this.mUserId;
    }

    public String getAccessToken() {
        return this.mAccessToken;
    }
}
