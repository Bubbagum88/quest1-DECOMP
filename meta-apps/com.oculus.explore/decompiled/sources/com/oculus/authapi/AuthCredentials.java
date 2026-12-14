package com.oculus.authapi;

import android.os.Bundle;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public final class AuthCredentials {

    @Nullable
    private final String mAccessToken;

    @Nullable
    private final String mUserId;

    public AuthCredentials(String str, String str2) {
        this.mUserId = str;
        this.mAccessToken = str2;
    }

    AuthCredentials(Bundle bundle) {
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
