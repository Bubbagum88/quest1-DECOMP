package com.oculus.content;

import com.facebook.secure.content.PublicContentProvider;
import com.oculus.common.init.AppInitLock;
import com.oculus.security.basecomponent.OculusContentProviderLogger;
import javax.annotation.Nullable;
import kotlin.AnonymousClass157;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

/* loaded from: classes2.dex */
public abstract class OculusPublicContentProvider extends PublicContentProvider {
    public C24q _UL_mInjectionContext;

    @Nullable
    public AppInitLock mAppInitLock;

    @Nullable
    public OculusContentProviderLogger mOculusContentProviderLogger;

    @Override // kotlin.AnonymousClass599
    public final boolean allowOwnCallingProcess() {
        return true;
    }

    public void doInitialization() {
    }

    @Override // kotlin.AnonymousClass599
    @Nullable
    public AnonymousClass157 getLogger() {
        return this.mOculusContentProviderLogger;
    }

    @Override // kotlin.AnonymousClass599
    public final void onInitialize() {
        this.mAppInitLock = (AppInitLock) C24n.A00(getContext(), null, C1z4.A0l);
        this.mOculusContentProviderLogger = (OculusContentProviderLogger) C24n.A00(getContext(), null, C1z4.A0A);
        this.mAppInitLock.waitForInitialization();
    }
}
