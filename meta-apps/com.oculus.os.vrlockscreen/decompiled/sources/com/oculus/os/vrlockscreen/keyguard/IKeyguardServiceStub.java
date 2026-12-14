package com.oculus.os.vrlockscreen.keyguard;

import android.content.Context;
import android.os.Trace;

/* compiled from: IKeyguardServiceStub10.java */
/* loaded from: classes.dex */
class IKeyguardServiceStub extends IKeyguardServiceStubBase {
    public IKeyguardServiceStub(Context context, VrKeyguardViewMediator vrKeyguardViewMediator) {
        super(context, vrKeyguardViewMediator);
    }

    public void onStartedWakingUp(int i) {
        Trace.beginSection("VrKeyguardService.mBinder#onStartedWakingUp");
        checkPermission();
        this.mKeyguardViewMediator.onStartedWakingUp();
        Trace.endSection();
    }
}
