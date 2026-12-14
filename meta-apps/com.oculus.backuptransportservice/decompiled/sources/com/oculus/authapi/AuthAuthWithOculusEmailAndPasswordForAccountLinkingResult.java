package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
public final class AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult {
    private final String mAccessToken;
    private final String mUserId;

    AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult(Bundle bundle) {
        this.mUserId = bundle.getString("user_id");
        this.mAccessToken = bundle.getString("access_token");
    }
}
