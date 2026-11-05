package com.oculus.content;

import com.facebook.secure.content.PublicContentProvider;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC06620m9;

/* loaded from: classes2.dex */
public abstract class OculusPublicContentProvider extends PublicContentProvider {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public AppInitLock mAppInitLock;

    @Nullable
    public OculusContentProviderLogger mOculusContentProviderLogger;

    @Override // kotlin.AbstractC06760md
    public final boolean allowOwnCallingProcess() {
        return true;
    }

    public void doInitialization() {
    }

    @Override // kotlin.AbstractC06760md
    public final void onInitialize() {
        this.mAppInitLock = (AppInitLock) C0UQ.A00(getContext(), null, AnonymousClass123.A5l);
        this.mOculusContentProviderLogger = (OculusContentProviderLogger) C0UQ.A00(getContext(), null, AnonymousClass123.A5E);
        this.mAppInitLock.A01();
        doInitialization();
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public InterfaceC06620m9 getLogger() {
        return this.mOculusContentProviderLogger;
    }
}
