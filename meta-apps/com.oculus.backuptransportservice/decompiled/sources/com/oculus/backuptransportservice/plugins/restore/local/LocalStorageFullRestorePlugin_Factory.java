package com.oculus.backuptransportservice.plugins.restore.local;

import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalStorageFullRestorePlugin_Factory implements Factory<LocalStorageFullRestorePlugin> {
    private final Provider<InputFactory> inputFactoryProvider;
    private final Provider<LocalStorage> localStorageProvider;

    public LocalStorageFullRestorePlugin_Factory(Provider<LocalStorage> provider, Provider<InputFactory> provider2) {
        this.localStorageProvider = provider;
        this.inputFactoryProvider = provider2;
    }

    @Override // javax.inject.Provider
    public LocalStorageFullRestorePlugin get() {
        return provideInstance(this.localStorageProvider, this.inputFactoryProvider);
    }

    public static LocalStorageFullRestorePlugin provideInstance(Provider<LocalStorage> provider, Provider<InputFactory> provider2) {
        return new LocalStorageFullRestorePlugin(provider.get(), provider2.get());
    }

    public static LocalStorageFullRestorePlugin_Factory create(Provider<LocalStorage> provider, Provider<InputFactory> provider2) {
        return new LocalStorageFullRestorePlugin_Factory(provider, provider2);
    }

    public static LocalStorageFullRestorePlugin newLocalStorageFullRestorePlugin(LocalStorage localStorage, InputFactory inputFactory) {
        return new LocalStorageFullRestorePlugin(localStorage, inputFactory);
    }
}
