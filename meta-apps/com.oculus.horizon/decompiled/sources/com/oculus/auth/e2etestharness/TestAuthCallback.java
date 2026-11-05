package com.oculus.auth.e2etestharness;

import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthResultCallback;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TestAuthCallback<T, E extends AuthError> implements AuthResultCallback<T, E> {
    public static final String TAG = "TestAuthCallback";
    public final SettableFuture<Bundle> mFuture;
    public final Bundle mResult;

    @Override // com.oculus.authapi.AuthResultCallback
    public void onError(E e) {
        StringBuilder sbA0f = AnonymousClass000.A0f("Received error, code: ");
        sbA0f.append(e.mCode);
        sbA0f.append(", title: [");
        sbA0f.append(e.mTitle);
        sbA0f.append("], message: [");
        sbA0f.append(e.getMessage());
        String strA0U = AnonymousClass000.A0U("]", sbA0f);
        C0Qr.A0H(TAG, strA0U, e);
        this.mResult.putString(Constants.EXTRA_KEY_ERROR, strA0U);
        this.mResult.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, false);
        this.mFuture.set(this.mResult);
    }

    @Override // com.oculus.authapi.AuthResultCallback
    public void onResult(@Nullable T t) {
        this.mResult.putBoolean(Constants.EXTRA_KEY_TEST_PASSED, true);
        this.mFuture.set(this.mResult);
    }

    public TestAuthCallback(Bundle bundle, SettableFuture<Bundle> settableFuture) {
        this.mResult = bundle;
        this.mFuture = settableFuture;
    }
}
