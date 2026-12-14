package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
public final class AuthFetchFbInfoForAccountLinkingError extends AuthError {
    private final String mAccessToken;
    private final String mUserId;

    AuthFetchFbInfoForAccountLinkingError(Bundle bundle) {
        super(bundle);
        this.mAccessToken = bundle.getString("access_token");
        this.mUserId = bundle.getString("user_id");
    }
}
