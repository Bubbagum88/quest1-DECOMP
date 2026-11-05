package com.oculus.authapi;

import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes2.dex */
public final class AuthFetchFbInfoForAccountLinkingError extends AuthError {

    @Nullable
    public final String mAccessToken;

    @Nullable
    public final String mUserId;
}
