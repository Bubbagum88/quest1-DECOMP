package com.oculus.backuptransportservice.plugins.restore.local;

import com.oculus.backuptransportservice.storage.local.LocalStorage;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalStorageRestorePlugin_Factory implements Factory<LocalStorageRestorePlugin> {
    private final Provider<LocalStorage> localStorageProvider;

    public LocalStorageRestorePlugin_Factory(Provider<LocalStorage> provider) {
        this.localStorageProvider = provider;
    }

    @Override // javax.inject.Provider
    public LocalStorageRestorePlugin get() {
        return provideInstance(this.localStorageProvider);
    }

    public static LocalStorageRestorePlugin provideInstance(Provider<LocalStorage> provider) {
        return new LocalStorageRestorePlugin(provider.get());
    }

    public static LocalStorageRestorePlugin_Factory create(Provider<LocalStorage> provider) {
        return new LocalStorageRestorePlugin_Factory(provider);
    }

    public static LocalStorageRestorePlugin newLocalStorageRestorePlugin(LocalStorage localStorage) {
        return new LocalStorageRestorePlugin(localStorage);
    }
}
