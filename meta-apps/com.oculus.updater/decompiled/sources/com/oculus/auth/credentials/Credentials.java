package com.oculus.auth.credentials;

import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public class Credentials {

    @Nullable
    private final String mAccessToken;

    @Nullable
    private final ExpirableToken mDeviceScopedAccessToken = null;

    @Nullable
    private final String mUserId;

    public Credentials(@Nullable String str, @Nullable String str2) {
        this.mUserId = str;
        this.mAccessToken = str2;
    }

    @Nullable
    public String getAccessToken() {
        return this.mAccessToken;
    }
}
