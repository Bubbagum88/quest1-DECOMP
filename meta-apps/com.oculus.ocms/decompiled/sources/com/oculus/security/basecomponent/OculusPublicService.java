package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import javax.annotation.Nullable;
import kotlin.AbstractServiceC04960tZ;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusPublicService extends AbstractServiceC04960tZ {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // kotlin.AbstractServiceC04960tZ
    public final void A01() {
        super.A01();
        this.mOculusIntentLogger = (OculusIntentLogger) C04780kz.A0k(this, C0xV.A3t);
    }
}
