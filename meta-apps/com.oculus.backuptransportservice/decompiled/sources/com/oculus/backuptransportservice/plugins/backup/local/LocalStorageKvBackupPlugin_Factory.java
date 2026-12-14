package com.oculus.backuptransportservice.plugins.backup.local;

import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.storage.local.filesystem.PathsWrapper;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalStorageKvBackupPlugin_Factory implements Factory<LocalStorageKvBackupPlugin> {
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<PathsWrapper> pathsWrapperProvider;

    public LocalStorageKvBackupPlugin_Factory(Provider<LocalStorage> provider, Provider<PathsWrapper> provider2) {
        this.localStorageProvider = provider;
        this.pathsWrapperProvider = provider2;
    }

    @Override // javax.inject.Provider
    public LocalStorageKvBackupPlugin get() {
        return provideInstance(this.localStorageProvider, this.pathsWrapperProvider);
    }

    public static LocalStorageKvBackupPlugin provideInstance(Provider<LocalStorage> provider, Provider<PathsWrapper> provider2) {
        return new LocalStorageKvBackupPlugin(provider.get(), provider2.get());
    }

    public static LocalStorageKvBackupPlugin_Factory create(Provider<LocalStorage> provider, Provider<PathsWrapper> provider2) {
        return new LocalStorageKvBackupPlugin_Factory(provider, provider2);
    }

    public static LocalStorageKvBackupPlugin newLocalStorageKvBackupPlugin(LocalStorage localStorage, PathsWrapper pathsWrapper) {
        return new LocalStorageKvBackupPlugin(localStorage, pathsWrapper);
    }
}
