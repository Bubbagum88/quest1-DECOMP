package com.oculus.authapi;

import android.os.Bundle;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public final class AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult {

    @Nullable
    private final String mAccessToken;

    @Nullable
    private final String mUserId;

    AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult(Bundle bundle) {
        this.mUserId = bundle.getString(ServiceContract.EXTRA_USER_ID);
        this.mAccessToken = bundle.getString("access_token");
    }

    @Nullable
    public final String getUserId() {
        return this.mUserId;
    }

    @Nullable
    public final String getAccessToken() {
        return this.mAccessToken;
    }
}
