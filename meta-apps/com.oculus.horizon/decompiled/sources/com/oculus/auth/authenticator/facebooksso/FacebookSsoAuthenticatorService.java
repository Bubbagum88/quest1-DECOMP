package com.oculus.auth.authenticator.facebooksso;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0012\u0010\b\u001a\u0004\u0018\u00010\t2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\b\u0010\f\u001a\u00020\rH\u0016J\b\u0010\u000e\u001a\u00020\rH\u0016R\u0016\u0010\u0003\u001a\n \u0005*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/auth/authenticator/facebooksso/FacebookSsoAuthenticatorService;", "Landroid/app/Service;", "()V", "TAG", "", "kotlin.jvm.PlatformType", "authenticator", "Lcom/oculus/auth/authenticator/facebooksso/FacebookSsoAuthenticator;", "onBind", "Landroid/os/IBinder;", "intent", "Landroid/content/Intent;", "onCreate", "", "onDestroy", "fbandroid.java.com.oculus.auth.authenticator.facebooksso.facebooksso"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class FacebookSsoAuthenticatorService extends Service {
    public final String TAG = "FacebookSsoAuthenticatorService";

    @Nullable
    public FacebookSsoAuthenticator authenticator;

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(@NotNull Intent intent) {
        FacebookSsoAuthenticator facebookSsoAuthenticator;
        C03900dT.A01(0, intent);
        if (!"android.accounts.AccountAuthenticator".equals(intent.getAction()) || (facebookSsoAuthenticator = this.authenticator) == null) {
            return null;
        }
        return facebookSsoAuthenticator.getIBinder();
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.authenticator = null;
    }

    @Override // android.app.Service
    public void onCreate() {
        this.authenticator = new FacebookSsoAuthenticator(this);
    }
}
