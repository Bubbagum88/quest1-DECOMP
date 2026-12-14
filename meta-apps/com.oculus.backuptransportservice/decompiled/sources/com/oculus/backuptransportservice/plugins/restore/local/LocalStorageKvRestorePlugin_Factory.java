package com.oculus.backuptransportservice.plugins.restore.local;

import com.oculus.backuptransportservice.storage.local.LocalStorage;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalStorageKvRestorePlugin_Factory implements Factory<LocalStorageKvRestorePlugin> {
    private final Provider<LocalStorage> localStorageProvider;

    public LocalStorageKvRestorePlugin_Factory(Provider<LocalStorage> provider) {
        this.localStorageProvider = provider;
    }

    @Override // javax.inject.Provider
    public LocalStorageKvRestorePlugin get() {
        return provideInstance(this.localStorageProvider);
    }

    public static LocalStorageKvRestorePlugin provideInstance(Provider<LocalStorage> provider) {
        return new LocalStorageKvRestorePlugin(provider.get());
    }

    public static LocalStorageKvRestorePlugin_Factory create(Provider<LocalStorage> provider) {
        return new LocalStorageKvRestorePlugin_Factory(provider);
    }

    public static LocalStorageKvRestorePlugin newLocalStorageKvRestorePlugin(LocalStorage localStorage) {
        return new LocalStorageKvRestorePlugin(localStorage);
    }
}
