package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.AbstractIntentServiceC04930tO;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusPublicIntentService extends AbstractIntentServiceC04930tO {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.AbstractIntentServiceC04930tO, android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mOculusIntentLogger = (OculusIntentLogger) C04780kz.A0k(this, C0xV.A3t);
    }

    public OculusPublicIntentService(String str) {
        super(str);
    }
}
