package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.C0qx;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C26J;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusPublicService extends C26J {
    public C24q _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.C26J
    public C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    @Override // kotlin.C26J
    public void doCreate() {
        super.doCreate();
        this.mOculusIntentLogger = C1z4.A00(this);
    }
}
