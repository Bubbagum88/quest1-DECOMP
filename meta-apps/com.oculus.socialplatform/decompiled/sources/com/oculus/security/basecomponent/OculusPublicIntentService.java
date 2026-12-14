package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.C0qx;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C26I;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusPublicIntentService extends C26I {
    public C24q _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.C26I
    public C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    public OculusPublicIntentService(String str) {
        super(str);
    }

    @Override // kotlin.C26I, android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mOculusIntentLogger = C1z4.A00(this);
    }
}
