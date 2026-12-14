package com.oculus.backuptransportservice.plugins.backup.oculus;

import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.storage.local.filesystem.PathsWrapper;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusStorageKvBackupPlugin_Factory implements Factory<OculusStorageKvBackupPlugin> {
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<PathsWrapper> pathsWrapperProvider;
    private final Provider<OculusStorageServerProxy> storageServerProxyProvider;
    private final Provider<ZipUtils> zipUtilsProvider;

    public OculusStorageKvBackupPlugin_Factory(Provider<LocalStorage> provider, Provider<PathsWrapper> provider2, Provider<ZipUtils> provider3, Provider<OculusStorageServerProxy> provider4) {
        this.localStorageProvider = provider;
        this.pathsWrapperProvider = provider2;
        this.zipUtilsProvider = provider3;
        this.storageServerProxyProvider = provider4;
    }

    @Override // javax.inject.Provider
    public OculusStorageKvBackupPlugin get() {
        return provideInstance(this.localStorageProvider, this.pathsWrapperProvider, this.zipUtilsProvider, this.storageServerProxyProvider);
    }

    public static OculusStorageKvBackupPlugin provideInstance(Provider<LocalStorage> provider, Provider<PathsWrapper> provider2, Provider<ZipUtils> provider3, Provider<OculusStorageServerProxy> provider4) {
        return new OculusStorageKvBackupPlugin(provider.get(), provider2.get(), provider3.get(), provider4.get());
    }

    public static OculusStorageKvBackupPlugin_Factory create(Provider<LocalStorage> provider, Provider<PathsWrapper> provider2, Provider<ZipUtils> provider3, Provider<OculusStorageServerProxy> provider4) {
        return new OculusStorageKvBackupPlugin_Factory(provider, provider2, provider3, provider4);
    }

    public static OculusStorageKvBackupPlugin newOculusStorageKvBackupPlugin(LocalStorage localStorage, PathsWrapper pathsWrapper, ZipUtils zipUtils, OculusStorageServerProxy oculusStorageServerProxy) {
        return new OculusStorageKvBackupPlugin(localStorage, pathsWrapper, zipUtils, oculusStorageServerProxy);
    }
}
