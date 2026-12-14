package com.oculus.backuptransportservice;

import android.content.Context;
import com.oculus.backuptransportservice.crypto.PinManager;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import dagger.internal.Preconditions;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class BackupTransportModule_PinManagerFactory implements Factory<PinManager> {
    private final Provider<Context> contextProvider;
    private final BackupTransportModule module;
    private final Provider<SettingsService> settingsServiceProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public BackupTransportModule_PinManagerFactory(BackupTransportModule backupTransportModule, Provider<Context> provider, Provider<TelemetryService> provider2, Provider<SettingsService> provider3) {
        this.module = backupTransportModule;
        this.contextProvider = provider;
        this.telemetryServiceProvider = provider2;
        this.settingsServiceProvider = provider3;
    }

    @Override // javax.inject.Provider
    public PinManager get() {
        return provideInstance(this.module, this.contextProvider, this.telemetryServiceProvider, this.settingsServiceProvider);
    }

    public static PinManager provideInstance(BackupTransportModule backupTransportModule, Provider<Context> provider, Provider<TelemetryService> provider2, Provider<SettingsService> provider3) {
        return proxyPinManager(backupTransportModule, provider.get(), provider2.get(), provider3.get());
    }

    public static BackupTransportModule_PinManagerFactory create(BackupTransportModule backupTransportModule, Provider<Context> provider, Provider<TelemetryService> provider2, Provider<SettingsService> provider3) {
        return new BackupTransportModule_PinManagerFactory(backupTransportModule, provider, provider2, provider3);
    }

    public static PinManager proxyPinManager(BackupTransportModule backupTransportModule, Context context, TelemetryService telemetryService, SettingsService settingsService) {
        PinManager pinManager = backupTransportModule.pinManager(context, telemetryService, settingsService);
        Preconditions.checkNotNull(pinManager, "Cannot return null from a non-@Nullable @Provides method");
        return pinManager;
    }
}
