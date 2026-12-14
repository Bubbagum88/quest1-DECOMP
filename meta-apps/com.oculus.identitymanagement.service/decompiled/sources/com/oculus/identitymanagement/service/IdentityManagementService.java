package com.oculus.identitymanagement.service;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.identitymanagement.common.contract.ILocalAccountModeService;

/* loaded from: classes.dex */
public class IdentityManagementService extends Service {
    private static final String TAG = "IdentityManagementService";
    private final ILocalAccountModeService mLocalAccountModeServiceBinder = new LocalAccountModeService();

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        if (intent == null || TextUtils.isEmpty(intent.getAction())) {
            Log.e(TAG, "Identity Management Service - invalid intent");
            return null;
        }
        String action = intent.getAction();
        char c = 65535;
        if (action.hashCode() == -749275211 && action.equals("com.oculus.identitymanagement.common.contract.ILocalAccountModeService")) {
            c = 0;
        }
        if (c == 0) {
            return (IBinder) this.mLocalAccountModeServiceBinder;
        }
        Log.e(TAG, "Identity Management Service - unsupported intent: " + intent.getAction());
        return null;
    }
}
