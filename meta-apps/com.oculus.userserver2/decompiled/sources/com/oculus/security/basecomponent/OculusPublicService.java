package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.C0228fR;
import kotlin.C4D;
import kotlin.Fr;
import kotlin.Oe;
import kotlin.PF;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes.dex */
public abstract class OculusPublicService extends C4D {
    public Oe _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.C4D
    public final Fr A01() {
        return this.mOculusIntentLogger;
    }

    @Override // kotlin.C4D
    public final void A02() {
        super.A02();
        this.mOculusIntentLogger = (OculusIntentLogger) PF.A00(this, null, C0228fR.A0K);
    }
}
