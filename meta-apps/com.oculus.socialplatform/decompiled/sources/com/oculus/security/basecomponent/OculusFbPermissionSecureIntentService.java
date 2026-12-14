package com.oculus.security.basecomponent;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0qx;
import kotlin.C1z4;
import kotlin.C24q;
import kotlin.C26I;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionSecureIntentService extends C26I {
    public C24q _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public abstract String getFbPermission();

    @Override // kotlin.C26I
    public C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    public OculusFbPermissionSecureIntentService(String str, int i) {
        super(str);
        throw AnonymousClass001.A0O("getFbPermission");
    }

    @Override // kotlin.C26I, android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mOculusIntentLogger = C1z4.A00(this);
    }

    public OculusFbPermissionSecureIntentService(String str) {
        this(str, 0);
        throw null;
    }
}
