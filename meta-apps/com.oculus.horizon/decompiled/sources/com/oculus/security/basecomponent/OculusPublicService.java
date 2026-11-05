package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.AbstractC02510Qm;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C1Gz;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusPublicService extends C1Gz {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.C1Gz
    public void doCreate() {
        super.doCreate();
        this.mOculusIntentLogger = (OculusIntentLogger) C08520qb.A0g(this, AnonymousClass123.A2g);
    }

    @Override // kotlin.C1Gz
    public AbstractC02510Qm getIntentLogger() {
        return this.mOculusIntentLogger;
    }
}
