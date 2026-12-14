package com.oculus.backuptransportservice.plugins.backup.oculus;

import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusStorageFullBackupPlugin_Factory implements Factory<OculusStorageFullBackupPlugin> {
    private final Provider<LocalStorage> localStorageProvider;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<OculusStorageServerProxy> storageServerProxyProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;
    private final Provider<ZipUtils> zipUtilsProvider;

    public OculusStorageFullBackupPlugin_Factory(Provider<LocalStorage> provider, Provider<ZipUtils> provider2, Provider<OculusStorageServerProxy> provider3, Provider<SettingsService> provider4, Provider<TelemetryService> provider5) {
        this.localStorageProvider = provider;
        this.zipUtilsProvider = provider2;
        this.storageServerProxyProvider = provider3;
        this.settingsServiceProvider = provider4;
        this.telemetryServiceProvider = provider5;
    }

    @Override // javax.inject.Provider
    public OculusStorageFullBackupPlugin get() {
        return provideInstance(this.localStorageProvider, this.zipUtilsProvider, this.storageServerProxyProvider, this.settingsServiceProvider, this.telemetryServiceProvider);
    }

    public static OculusStorageFullBackupPlugin provideInstance(Provider<LocalStorage> provider, Provider<ZipUtils> provider2, Provider<OculusStorageServerProxy> provider3, Provider<SettingsService> provider4, Provider<TelemetryService> provider5) {
        return new OculusStorageFullBackupPlugin(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get());
    }

    public static OculusStorageFullBackupPlugin_Factory create(Provider<LocalStorage> provider, Provider<ZipUtils> provider2, Provider<OculusStorageServerProxy> provider3, Provider<SettingsService> provider4, Provider<TelemetryService> provider5) {
        return new OculusStorageFullBackupPlugin_Factory(provider, provider2, provider3, provider4, provider5);
    }

    public static OculusStorageFullBackupPlugin newOculusStorageFullBackupPlugin(LocalStorage localStorage, ZipUtils zipUtils, OculusStorageServerProxy oculusStorageServerProxy, SettingsService settingsService, TelemetryService telemetryService) {
        return new OculusStorageFullBackupPlugin(localStorage, zipUtils, oculusStorageServerProxy, settingsService, telemetryService);
    }
}
