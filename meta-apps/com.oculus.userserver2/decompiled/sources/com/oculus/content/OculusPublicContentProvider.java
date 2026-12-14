package com.oculus.content;

import com.facebook.secure.content.PublicContentProvider;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import javax.annotation.Nullable;
import kotlin.C0228fR;
import kotlin.C1Q;
import kotlin.Oe;
import kotlin.PF;

/* loaded from: classes2.dex */
public abstract class OculusPublicContentProvider extends PublicContentProvider {
    public Oe _UL_mInjectionContext;

    @Nullable
    public AppInitLock mAppInitLock;

    @Nullable
    public OculusContentProviderLogger mOculusContentProviderLogger;

    @Override // kotlin.AbstractC00050o
    public final boolean allowOwnCallingProcess() {
        return true;
    }

    public void doInitialization() {
    }

    @Override // kotlin.AbstractC00050o
    public final void onInitialize() {
        this.mAppInitLock = (AppInitLock) PF.A00(getContext(), null, C0228fR.A18);
        this.mOculusContentProviderLogger = (OculusContentProviderLogger) PF.A00(getContext(), null, C0228fR.A0C);
        this.mAppInitLock.A00();
        doInitialization();
    }

    @Override // kotlin.AbstractC00050o
    @Nullable
    public C1Q getLogger() {
        return this.mOculusContentProviderLogger;
    }
}
