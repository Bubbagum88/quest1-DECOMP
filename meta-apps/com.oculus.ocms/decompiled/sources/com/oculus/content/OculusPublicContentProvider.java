package com.oculus.content;

import com.facebook.secure.content.PublicContentProvider;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import javax.annotation.Nullable;
import kotlin.C01750Nw;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02980Yc;

/* loaded from: classes2.dex */
public abstract class OculusPublicContentProvider extends PublicContentProvider {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public AppInitLock mAppInitLock;

    @Nullable
    public OculusContentProviderLogger mOculusContentProviderLogger;

    @Override // kotlin.C1hE
    public final boolean allowOwnCallingProcess() {
        return true;
    }

    public void doInitialization() {
    }

    @Override // kotlin.C1hE
    public final void onInitialize() {
        this.mAppInitLock = (AppInitLock) C01750Nw.A01(getContext(), null, C0xV.A3J);
        this.mOculusContentProviderLogger = (OculusContentProviderLogger) C01750Nw.A01(getContext(), null, C0xV.A2N);
        this.mAppInitLock.A00();
    }

    @Override // kotlin.C1hE
    @Nullable
    public InterfaceC02980Yc getLogger() {
        return this.mOculusContentProviderLogger;
    }
}
