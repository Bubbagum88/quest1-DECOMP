package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.authapi.AuthError;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class AuthTaskReceiver<T, E extends AuthError> extends ResultReceiver {
    public static final String TAG = "AuthTaskReceiver";
    public final AuthResultCallback<T, E> mAuthResultCallback;

    public E createErrorFromBundle(Bundle bundle) {
        return null;
    }

    @Nullable
    public abstract T createResultFromBundle(Bundle bundle) throws AuthError;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.ResultReceiver
    public void onReceiveResult(int i, Bundle bundle) {
        if (i == -1) {
            try {
                this.mAuthResultCallback.onResult(createResultFromBundle(bundle));
                return;
            } catch (AuthError e) {
                onReceiveError(e);
                return;
            }
        }
        AuthError createErrorFromBundle = createErrorFromBundle(bundle);
        if (createErrorFromBundle == null) {
            createErrorFromBundle = new AuthError(bundle);
        }
        onReceiveError(createErrorFromBundle);
    }

    private void onReceiveError(E e) {
        String str = TAG;
        StringBuilder A0j = AnonymousClass001.A0j("Received error, code: ");
        A0j.append(e.mCode);
        A0j.append(", title: [");
        A0j.append(e.mTitle);
        A0j.append("], message: [");
        A0j.append(e.getMessage());
        Log.e(str, AnonymousClass001.A0Z("]", A0j), e);
        this.mAuthResultCallback.onError(e);
    }

    public AuthTaskReceiver(AuthResultCallback<T, E> authResultCallback, @Nullable Handler handler) {
        super(handler);
        this.mAuthResultCallback = authResultCallback;
    }
}
