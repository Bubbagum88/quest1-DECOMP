package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
public final class AuthVerifyLoginForAccountLinkingResult {
    private final String mAccessToken;
    private final String mUserId;

    AuthVerifyLoginForAccountLinkingResult(Bundle bundle) {
        this.mUserId = bundle.getString("user_id");
        this.mAccessToken = bundle.getString("access_token");
    }
}
