package com.oculus.auth.service;

import android.app.IntentService;
import android.content.Intent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class DeviceTokenRefreshService extends IntentService {
    public static final String ACTION_DEVICE_SCOPED_TOKEN_REFRESH = "com.oculus.auth.ACTION_DEVICE_SCOPED_TOKEN_REFRESH";
    public static final String EXTRA_DEVICE_TOKEN = "com.oculus.auth.DEVICE_TOKEN";
    public static final String TAG = "DeviceTokenRefreshService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<AuthManager> mAuthManager;

    public DeviceTokenRefreshService() {
        super("DeviceTokenRefreshService");
    }

    @Override // android.app.IntentService
    public void onHandleIntent(Intent intent) {
        String str;
        String str2;
        if (intent == null) {
            str = TAG;
            str2 = "Intent is null";
        } else {
            String action = intent.getAction();
            if (action != null) {
                if (action.hashCode() == -1818314476 && action.equals(ACTION_DEVICE_SCOPED_TOKEN_REFRESH)) {
                    this.mAuthManager.get().performDeviceScopedTokenRefresh(intent);
                    return;
                } else {
                    C0Qr.A0C(intent, TAG, "Unrecognized intent action: %s");
                    return;
                }
            }
            str = TAG;
            str2 = "Intent action is null";
        }
        C0Qr.A0D(str, str2);
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mAuthManager = C08530qc.A0H(this, AnonymousClass123.A3v);
    }
}
