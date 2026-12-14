package com.oculus.backuptransportservice.plugins.restore.oculus;

import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusStorageKvRestorePlugin_Factory implements Factory<OculusStorageKvRestorePlugin> {
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<OculusStorageServerProxy> storageServerProxyProvider;
    private final Provider<ZipUtils> zipUtilsProvider;

    public OculusStorageKvRestorePlugin_Factory(Provider<LocalStorage> provider, Provider<OculusStorageServerProxy> provider2, Provider<ZipUtils> provider3) {
        this.localStorageProvider = provider;
        this.storageServerProxyProvider = provider2;
        this.zipUtilsProvider = provider3;
    }

    @Override // javax.inject.Provider
    public OculusStorageKvRestorePlugin get() {
        return provideInstance(this.localStorageProvider, this.storageServerProxyProvider, this.zipUtilsProvider);
    }

    public static OculusStorageKvRestorePlugin provideInstance(Provider<LocalStorage> provider, Provider<OculusStorageServerProxy> provider2, Provider<ZipUtils> provider3) {
        return new OculusStorageKvRestorePlugin(provider.get(), provider2.get(), provider3.get());
    }

    public static OculusStorageKvRestorePlugin_Factory create(Provider<LocalStorage> provider, Provider<OculusStorageServerProxy> provider2, Provider<ZipUtils> provider3) {
        return new OculusStorageKvRestorePlugin_Factory(provider, provider2, provider3);
    }

    public static OculusStorageKvRestorePlugin newOculusStorageKvRestorePlugin(LocalStorage localStorage, OculusStorageServerProxy oculusStorageServerProxy, ZipUtils zipUtils) {
        return new OculusStorageKvRestorePlugin(localStorage, oculusStorageServerProxy, zipUtils);
    }
}
