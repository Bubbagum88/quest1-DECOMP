package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.authapi.AuthError;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;

/* loaded from: classes.dex */
public abstract class AuthTaskReceiver<T, E extends AuthError> extends ResultReceiver {
    public static final String TAG = "AuthTaskReceiver";
    public final AuthResultCallback<T, E> mAuthResultCallback;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.ResultReceiver
    public final void onReceiveResult(int i, Bundle bundle) {
        if (i != -1) {
            A00(new AuthError(bundle));
            return;
        }
        try {
            this.mAuthResultCallback.A1y(new AuthCredentials(bundle));
        } catch (AuthError e) {
            A00(e);
        }
    }

    private void A00(E e) {
        String str = TAG;
        StringBuilder A0N = AnonymousClass00.A0N("Received error, code: ");
        A0N.append(e.mCode);
        A0N.append(", title: [");
        A0N.append(e.mTitle);
        A0N.append("], message: [");
        A0N.append(e.getMessage());
        Log.e(str, AnonymousClass00.A0G("]", A0N), e);
        this.mAuthResultCallback.A1q(e);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/authapi/AuthResultCallback<TT;TE;>;Landroid/os/Handler;)V */
    public AuthTaskReceiver(Handler handler, @Nullable AuthResultCallback authResultCallback) {
        super(handler);
        this.mAuthResultCallback = authResultCallback;
    }
}
