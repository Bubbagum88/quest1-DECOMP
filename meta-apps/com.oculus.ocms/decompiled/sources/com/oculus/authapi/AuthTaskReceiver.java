package com.oculus.authapi;

import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.auth.credentials.Credentials;
import com.oculus.authapi.AuthError;
import com.oculus.dsatauth.DsatFetcher;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0HO;

/* loaded from: classes2.dex */
public abstract class AuthTaskReceiver<T, E extends AuthError> extends ResultReceiver {
    public static final String TAG = "AuthTaskReceiver";
    public final AuthResultCallback<T, E> mAuthResultCallback;

    @Override // android.os.ResultReceiver
    public final void onReceiveResult(int i, Bundle bundle) {
        if (i != -1) {
            A00(new AuthError(bundle));
            return;
        }
        try {
            ((DsatFetcher.AnonymousClass2) this.mAuthResultCallback).val$completion.A02(new AuthCredentials(bundle).mAccessToken);
        } catch (AuthError e) {
            A00(e);
        }
    }

    private void A00(E e) {
        String str = TAG;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Received error, code: ");
        sbA0Y.append(e.mCode);
        sbA0Y.append(", title: [");
        sbA0Y.append(e.mTitle);
        sbA0Y.append("], message: [");
        sbA0Y.append(e.getMessage());
        Log.e(str, AnonymousClass000.A0Q("]", sbA0Y), e);
        DsatFetcher.AnonymousClass2 anonymousClass2 = (DsatFetcher.AnonymousClass2) this.mAuthResultCallback;
        if (e.mCode != -16) {
            anonymousClass2.val$completion.A01(e);
            return;
        }
        anonymousClass2.this$0.mIsDeviceMissingIdentity = true;
        DsatFetcher dsatFetcher = anonymousClass2.this$0;
        C0HO c0ho = anonymousClass2.val$completion;
        Credentials credentials = dsatFetcher.mCredentialsProvider.get();
        c0ho.A02(credentials == null ? null : credentials.mAccessToken);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/authapi/AuthResultCallback<TT;TE;>;Landroid/os/Handler;)V */
    public AuthTaskReceiver(Handler handler, @Nullable AuthResultCallback authResultCallback) {
        super(handler);
        this.mAuthResultCallback = authResultCallback;
    }
}
