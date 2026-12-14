package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.C0228fR;
import kotlin.C3p;
import kotlin.Oe;
import kotlin.PF;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes.dex */
public abstract class OculusPublicIntentService extends C3p {
    public Oe _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.C3p, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mOculusIntentLogger = (OculusIntentLogger) PF.A00(this, null, C0228fR.A0K);
    }

    public OculusPublicIntentService(String str) {
        super(str);
    }
}
