package com.oculus.authapi;

import android.os.Bundle;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes2.dex */
public final class AuthFetchFbInfoForAccountLinkingError extends AuthError {

    @Nullable
    public final String mAccessToken;

    @Nullable
    public final String mUserId;

    @Nullable
    public String getAccessToken() {
        return this.mAccessToken;
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
    }

    public AuthFetchFbInfoForAccountLinkingError(Bundle bundle) {
        super(bundle);
        this.mAccessToken = bundle.getString("access_token");
        this.mUserId = bundle.getString("user_id");
    }
}
