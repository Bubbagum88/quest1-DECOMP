package com.oculus.auth.credentials;

import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public class Credentials {

    @Nullable
    public final String mAccessToken;

    @Nullable
    public final ExpirableToken mDeviceScopedAccessToken;

    @Nullable
    public final String mUserId;

    public Credentials(@Nullable String str, @Nullable String str2) {
        this.mUserId = str;
        this.mAccessToken = str2;
        this.mDeviceScopedAccessToken = null;
    }

    @Nullable
    public String getAccessToken() {
        return this.mAccessToken;
    }

    @Nullable
    public ExpirableToken getDeviceScopedAccessToken() {
        return this.mDeviceScopedAccessToken;
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
    }

    public Credentials(@Nullable String str, @Nullable String str2, @Nullable ExpirableToken expirableToken) {
        this.mUserId = str;
        this.mAccessToken = str2;
        this.mDeviceScopedAccessToken = expirableToken;
    }
}
