package com.oculus.security.basecomponent;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.C4D;
import kotlin.Fr;
import kotlin.Oe;
import kotlin.PF;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class OculusFbPermissionSecureService extends C4D {
    public Oe _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public OculusFbPermissionSecureService(int i) {
        throw AnonymousClass00.A0B("getFbPermission");
    }

    @Override // kotlin.C4D
    public final Fr A01() {
        return this.mOculusIntentLogger;
    }

    @Override // kotlin.C4D
    public final void A02() {
        super.A02();
        this.mOculusIntentLogger = (OculusIntentLogger) PF.A00(this, null, C0228fR.A0K);
    }

    public OculusFbPermissionSecureService() {
        this(0);
        throw null;
    }
}
