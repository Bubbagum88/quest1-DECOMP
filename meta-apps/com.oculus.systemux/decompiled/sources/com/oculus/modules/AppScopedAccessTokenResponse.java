package com.oculus.modules;

import androidx.annotation.Nullable;

/* compiled from: SocialModule.java */
/* loaded from: classes2.dex */
class AppScopedAccessTokenResponse {

    @Nullable
    private String accessToken;

    @Nullable
    private String error;

    public AppScopedAccessTokenResponse(@Nullable String str, @Nullable String str2) {
        this.accessToken = str;
        this.error = str2;
    }
}
