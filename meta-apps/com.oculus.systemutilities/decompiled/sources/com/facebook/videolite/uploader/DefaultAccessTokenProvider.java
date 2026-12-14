package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DefaultAccessTokenProvider implements AccessTokenProvider {
    private final String mAccessToken;

    public DefaultAccessTokenProvider(String str) {
        this.mAccessToken = str;
    }

    @Override // com.facebook.videolite.uploader.AccessTokenProvider
    public final String getAccessToken() {
        return this.mAccessToken;
    }
}
