package com.oculus.authapi;

import android.os.Bundle;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public final class AuthFetchFbInfoForAccountLinkingError extends AuthError {

    @Nullable
    private final String mAccessToken;

    @Nullable
    private final String mUserId;

    AuthFetchFbInfoForAccountLinkingError(Bundle bundle) {
        super(bundle);
        this.mAccessToken = bundle.getString("access_token");
        this.mUserId = bundle.getString(ServiceContract.EXTRA_USER_ID);
    }

    @Nullable
    public final String getAccessToken() {
        return this.mAccessToken;
    }

    @Nullable
    public final String getUserId() {
        return this.mUserId;
    }
}
