package com.oculus.backuptransportservice.plugins.backup.local;

import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class LocalStorageBackupPlugin_Factory implements Factory<LocalStorageBackupPlugin> {
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<SettingsService> settingsServiceProvider;

    public LocalStorageBackupPlugin_Factory(Provider<LocalStorage> provider, Provider<SettingsService> provider2) {
        this.localStorageProvider = provider;
        this.settingsServiceProvider = provider2;
    }

    @Override // javax.inject.Provider
    public LocalStorageBackupPlugin get() {
        return provideInstance(this.localStorageProvider, this.settingsServiceProvider);
    }

    public static LocalStorageBackupPlugin provideInstance(Provider<LocalStorage> provider, Provider<SettingsService> provider2) {
        return new LocalStorageBackupPlugin(provider.get(), provider2.get());
    }

    public static LocalStorageBackupPlugin_Factory create(Provider<LocalStorage> provider, Provider<SettingsService> provider2) {
        return new LocalStorageBackupPlugin_Factory(provider, provider2);
    }

    public static LocalStorageBackupPlugin newLocalStorageBackupPlugin(LocalStorage localStorage, SettingsService settingsService) {
        return new LocalStorageBackupPlugin(localStorage, settingsService);
    }
}
