package com.oculus.companion.server.utils;

import com.oculus.authapi.AuthFbLoginError;
import com.oculus.authapi.AuthFbLoginResult;

/* loaded from: classes.dex */
public class FbLoginResultWrapper {
    private final AuthFbLoginError error;
    private final Integer errorCode;
    private final AuthFbLoginResult result;
    private final String tokenResult;

    public FbLoginResultWrapper(AuthFbLoginError authFbLoginError) {
        this.error = authFbLoginError;
        this.errorCode = authFbLoginError != null ? Integer.valueOf(authFbLoginError.getErrorCode()) : null;
        this.result = null;
        this.tokenResult = null;
    }

    public FbLoginResultWrapper(AuthFbLoginResult authFbLoginResult) {
        this.result = authFbLoginResult;
        this.tokenResult = authFbLoginResult != null ? authFbLoginResult.getAccessToken() : null;
        this.error = null;
        this.errorCode = null;
    }

    public AuthFbLoginError getError() {
        return this.error;
    }

    public Integer getErrorCode() {
        return this.errorCode;
    }

    public String getTokenResult() {
        return this.tokenResult;
    }
}
