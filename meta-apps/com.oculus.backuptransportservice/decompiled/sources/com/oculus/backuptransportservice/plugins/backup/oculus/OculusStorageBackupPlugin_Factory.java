package com.oculus.backuptransportservice.plugins.backup.oculus;

import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusStorageBackupPlugin_Factory implements Factory<OculusStorageBackupPlugin> {
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<SettingsService> settingsServiceProvider;

    public OculusStorageBackupPlugin_Factory(Provider<LocalStorage> provider, Provider<SettingsService> provider2) {
        this.localStorageProvider = provider;
        this.settingsServiceProvider = provider2;
    }

    @Override // javax.inject.Provider
    public OculusStorageBackupPlugin get() {
        return provideInstance(this.localStorageProvider, this.settingsServiceProvider);
    }

    public static OculusStorageBackupPlugin provideInstance(Provider<LocalStorage> provider, Provider<SettingsService> provider2) {
        return new OculusStorageBackupPlugin(provider.get(), provider2.get());
    }

    public static OculusStorageBackupPlugin_Factory create(Provider<LocalStorage> provider, Provider<SettingsService> provider2) {
        return new OculusStorageBackupPlugin_Factory(provider, provider2);
    }

    public static OculusStorageBackupPlugin newOculusStorageBackupPlugin(LocalStorage localStorage, SettingsService settingsService) {
        return new OculusStorageBackupPlugin(localStorage, settingsService);
    }
}
