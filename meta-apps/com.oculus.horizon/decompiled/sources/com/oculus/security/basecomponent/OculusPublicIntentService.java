package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C1Gy;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusPublicIntentService extends C1Gy {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.C1Gy, android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mOculusIntentLogger = (OculusIntentLogger) C08520qb.A0g(this, AnonymousClass123.A2g);
    }

    public OculusPublicIntentService(String str) {
        super(str);
    }
}
