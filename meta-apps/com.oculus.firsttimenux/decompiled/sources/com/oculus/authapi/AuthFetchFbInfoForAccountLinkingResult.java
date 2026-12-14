package com.oculus.authapi;

import android.os.Bundle;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public final class AuthFetchFbInfoForAccountLinkingResult {

    @Nullable
    private final String mEmail;

    @Nullable
    private final String mName;

    @Nullable
    private final String mProfilePicUri;

    AuthFetchFbInfoForAccountLinkingResult(Bundle bundle) {
        this.mName = bundle.getString("name");
        this.mEmail = bundle.getString(ServiceContract.EXTRA_EMAIL);
        this.mProfilePicUri = bundle.getString(ServiceContract.EXTRA_PROFILE_PIC_URI);
    }

    @Nullable
    public final String getName() {
        return this.mName;
    }

    @Nullable
    public final String getEmail() {
        return this.mEmail;
    }

    @Nullable
    public final String getProfilePicUri() {
        return this.mProfilePicUri;
    }
}
