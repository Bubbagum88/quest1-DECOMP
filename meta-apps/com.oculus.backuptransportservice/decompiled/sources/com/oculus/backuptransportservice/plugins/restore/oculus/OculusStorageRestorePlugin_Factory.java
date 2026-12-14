package com.oculus.backuptransportservice.plugins.restore.oculus;

import com.oculus.backuptransportservice.storage.local.LocalStorage;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusStorageRestorePlugin_Factory implements Factory<OculusStorageRestorePlugin> {
    private final Provider<LocalStorage> localStorageProvider;

    public OculusStorageRestorePlugin_Factory(Provider<LocalStorage> provider) {
        this.localStorageProvider = provider;
    }

    @Override // javax.inject.Provider
    public OculusStorageRestorePlugin get() {
        return provideInstance(this.localStorageProvider);
    }

    public static OculusStorageRestorePlugin provideInstance(Provider<LocalStorage> provider) {
        return new OculusStorageRestorePlugin(provider.get());
    }

    public static OculusStorageRestorePlugin_Factory create(Provider<LocalStorage> provider) {
        return new OculusStorageRestorePlugin_Factory(provider);
    }

    public static OculusStorageRestorePlugin newOculusStorageRestorePlugin(LocalStorage localStorage) {
        return new OculusStorageRestorePlugin(localStorage);
    }
}
