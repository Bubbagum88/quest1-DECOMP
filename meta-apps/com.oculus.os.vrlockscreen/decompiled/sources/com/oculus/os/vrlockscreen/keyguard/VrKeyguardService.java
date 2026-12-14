package com.oculus.os.vrlockscreen.keyguard;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.android.internal.policy.IKeyguardService;

/* loaded from: classes.dex */
public class VrKeyguardService extends Service {
    static final String TAG = "VrKeyguardService";
    private IKeyguardService.Stub mBinder;
    private VrKeyguardViewMediator mKeyguardViewMediator;

    @Override // android.app.Service
    public void onCreate() {
        this.mKeyguardViewMediator = new VrKeyguardViewMediator(getApplicationContext());
        this.mKeyguardViewMediator.start();
        this.mBinder = new IKeyguardServiceStub(getBaseContext(), this.mKeyguardViewMediator);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }
}
