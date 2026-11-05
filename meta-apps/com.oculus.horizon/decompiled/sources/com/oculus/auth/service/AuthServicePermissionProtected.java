package com.oculus.auth.service;

import android.app.IntentService;
import android.content.Intent;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C0Tp;

/* loaded from: classes2.dex */
public class AuthServicePermissionProtected extends IntentService {
    public static final String TAG = "AuthServicePermissionProtected";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public AuthManager mAuthManager;

    public AuthServicePermissionProtected() {
        super("AuthServicePermissionProtected");
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mAuthManager = (AuthManager) C08520qb.A0g(this, AnonymousClass123.A3v);
    }

    @Override // android.app.IntentService
    public void onHandleIntent(Intent intent) {
        String action = intent.getAction();
        if (action == null) {
            C0Qr.A0D(TAG, "Intent action is null");
            return;
        }
        String str = TAG;
        if (action.hashCode() == 86604526 && action.equals(ServiceContract.ACTION_LOGIN)) {
            this.mAuthManager.performBackdoorLogin(intent);
            return;
        }
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = action;
        C0Qr.A0Q(str, "not supported action: %s", objArrA08);
    }
}
