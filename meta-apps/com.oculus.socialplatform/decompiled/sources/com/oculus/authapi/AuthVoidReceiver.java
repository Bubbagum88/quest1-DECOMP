package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes2.dex */
public final class AuthVoidReceiver extends AuthTaskReceiver<Void, AuthError> {
    @Override // com.oculus.authapi.AuthTaskReceiver
    /* renamed from: createResultFromBundle, reason: avoid collision after fix types in other method */
    public Void createResultFromBundle2(Bundle bundle) {
        return null;
    }

    @Override // com.oculus.authapi.AuthTaskReceiver
    public /* bridge */ /* synthetic */ Void createResultFromBundle(Bundle bundle) throws AuthError {
        return null;
    }

    public AuthVoidReceiver(AuthResultCallback<Void, AuthError> authResultCallback, @Nullable Handler handler) {
        super(authResultCallback, handler);
    }
}
