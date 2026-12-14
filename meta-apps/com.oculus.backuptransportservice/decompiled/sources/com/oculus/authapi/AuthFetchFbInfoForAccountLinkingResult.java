package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
public final class AuthFetchFbInfoForAccountLinkingResult {
    private final String mEmail;
    private final String mName;
    private final String mProfilePicUri;

    AuthFetchFbInfoForAccountLinkingResult(Bundle bundle) {
        this.mName = bundle.getString("name");
        this.mEmail = bundle.getString("email");
        this.mProfilePicUri = bundle.getString("profile_pic_uri");
    }
}
