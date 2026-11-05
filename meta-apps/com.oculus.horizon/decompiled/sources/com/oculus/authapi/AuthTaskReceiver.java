package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.OVRAuth;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public abstract class AuthTaskReceiver<T, E extends AuthError> extends ResultReceiver {
    public static final String TAG = "AuthTaskReceiver";
    public final AuthResultCallback<T, E> mAuthResultCallback;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.ResultReceiver
    public final void onReceiveResult(int i, Bundle bundle) throws AuthFbLoginError {
        Object authCredentials;
        if (i != -1) {
            A00(this instanceof OVRAuth.AnonymousClass4 ? new AuthLoginWithFbAuthError(bundle) : this instanceof OVRAuth.AnonymousClass1 ? new AuthLoginError(bundle) : this instanceof OVRAuth.AnonymousClass14 ? new AuthFbLoginError(bundle) : new AuthError(bundle));
            return;
        }
        try {
            AuthResultCallback<T, E> authResultCallback = this.mAuthResultCallback;
            if ((this instanceof OVRAuth.AnonymousClass8) || (this instanceof OVRAuth.AnonymousClass7)) {
                authCredentials = new AuthCredentials(bundle);
            } else if ((this instanceof OVRAuth.AnonymousClass4) || (this instanceof OVRAuth.AnonymousClass1)) {
                authCredentials = null;
            } else {
                try {
                    authCredentials = new AuthFbLoginResult(bundle);
                } catch (AuthError e) {
                    throw new AuthFbLoginError(e);
                }
            }
            authResultCallback.onResult(authCredentials);
        } catch (AuthError e2) {
            A00(e2);
        }
    }

    private void A00(E e) {
        String str = TAG;
        StringBuilder sbA0f = AnonymousClass000.A0f("Received error, code: ");
        sbA0f.append(e.mCode);
        sbA0f.append(", title: [");
        sbA0f.append(e.mTitle);
        sbA0f.append("], message: [");
        sbA0f.append(e.getMessage());
        Log.e(str, AnonymousClass000.A0U("]", sbA0f), e);
        this.mAuthResultCallback.onError(e);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/authapi/AuthResultCallback<TT;TE;>;Landroid/os/Handler;)V */
    public AuthTaskReceiver(Handler handler, @Nullable AuthResultCallback authResultCallback) {
        super(handler);
        this.mAuthResultCallback = authResultCallback;
    }
}
