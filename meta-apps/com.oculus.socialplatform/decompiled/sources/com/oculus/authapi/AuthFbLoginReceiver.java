package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes2.dex */
public final class AuthFbLoginReceiver extends AuthTaskReceiver<AuthFbLoginResult, AuthError> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.oculus.authapi.AuthTaskReceiver
    public AuthFbLoginResult createResultFromBundle(Bundle bundle) throws AuthError {
        return new AuthFbLoginResult(bundle);
    }

    public AuthFbLoginReceiver(AuthResultCallback<AuthFbLoginResult, AuthError> authResultCallback, @Nullable Handler handler) {
        super(authResultCallback, handler);
    }

    @Override // com.oculus.authapi.AuthTaskReceiver
    public /* bridge */ /* synthetic */ AuthFbLoginResult createResultFromBundle(Bundle bundle) throws AuthError {
        return new AuthFbLoginResult(bundle);
    }
}
