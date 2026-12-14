package com.oculus.security.basecomponent;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0qx;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C26J;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionSecureService extends C26J {
    public C24q _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public abstract String getFbPermission();

    @Override // kotlin.C26J
    public C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    public OculusFbPermissionSecureService(int i) {
        throw AnonymousClass001.A0O("getFbPermission");
    }

    @Override // kotlin.C26J
    public void doCreate() {
        super.doCreate();
        this.mOculusIntentLogger = C1z4.A00(this);
    }

    public OculusFbPermissionSecureService() {
        this(0);
        throw null;
    }
}
