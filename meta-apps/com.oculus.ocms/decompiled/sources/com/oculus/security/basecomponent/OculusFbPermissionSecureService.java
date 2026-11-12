package com.oculus.security.basecomponent;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AbstractServiceC04960tZ;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionSecureService extends AbstractServiceC04960tZ {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public OculusFbPermissionSecureService(int i) {
        throw AnonymousClass000.A0I("getFbPermission");
    }

    @Override // kotlin.AbstractServiceC04960tZ
    public final void A01() {
        super.A01();
        this.mOculusIntentLogger = (OculusIntentLogger) C04780kz.A0k(this, C0xV.A3t);
    }

    public OculusFbPermissionSecureService() {
        this(0);
        throw null;
    }
}
