package com.oculus.security.basecomponent;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AbstractC02510Qm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C1Gz;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionSecureService extends C1Gz {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public OculusFbPermissionSecureService(int i) {
        throw AnonymousClass000.A0K("getFbPermission");
    }

    @Override // kotlin.C1Gz
    public final void doCreate() {
        super.doCreate();
        this.mOculusIntentLogger = (OculusIntentLogger) C08520qb.A0g(this, AnonymousClass123.A2g);
    }

    @Override // kotlin.C1Gz
    public final AbstractC02510Qm getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    public OculusFbPermissionSecureService() {
        this(0);
        throw null;
    }
}
