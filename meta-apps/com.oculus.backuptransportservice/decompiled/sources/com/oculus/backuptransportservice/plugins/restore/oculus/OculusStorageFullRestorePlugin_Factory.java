package com.oculus.backuptransportservice.plugins.restore.oculus;

import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusStorageFullRestorePlugin_Factory implements Factory<OculusStorageFullRestorePlugin> {
    private final Provider<InputFactory> inputFactoryProvider;
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<OculusStorageServerProxy> storageServerProxyProvider;
    private final Provider<ZipUtils> zipUtilsProvider;

    public OculusStorageFullRestorePlugin_Factory(Provider<LocalStorage> provider, Provider<InputFactory> provider2, Provider<ZipUtils> provider3, Provider<OculusStorageServerProxy> provider4) {
        this.localStorageProvider = provider;
        this.inputFactoryProvider = provider2;
        this.zipUtilsProvider = provider3;
        this.storageServerProxyProvider = provider4;
    }

    @Override // javax.inject.Provider
    public OculusStorageFullRestorePlugin get() {
        return provideInstance(this.localStorageProvider, this.inputFactoryProvider, this.zipUtilsProvider, this.storageServerProxyProvider);
    }

    public static OculusStorageFullRestorePlugin provideInstance(Provider<LocalStorage> provider, Provider<InputFactory> provider2, Provider<ZipUtils> provider3, Provider<OculusStorageServerProxy> provider4) {
        return new OculusStorageFullRestorePlugin(provider.get(), provider2.get(), provider3.get(), provider4.get());
    }

    public static OculusStorageFullRestorePlugin_Factory create(Provider<LocalStorage> provider, Provider<InputFactory> provider2, Provider<ZipUtils> provider3, Provider<OculusStorageServerProxy> provider4) {
        return new OculusStorageFullRestorePlugin_Factory(provider, provider2, provider3, provider4);
    }

    public static OculusStorageFullRestorePlugin newOculusStorageFullRestorePlugin(LocalStorage localStorage, InputFactory inputFactory, ZipUtils zipUtils, OculusStorageServerProxy oculusStorageServerProxy) {
        return new OculusStorageFullRestorePlugin(localStorage, inputFactory, zipUtils, oculusStorageServerProxy);
    }
}
