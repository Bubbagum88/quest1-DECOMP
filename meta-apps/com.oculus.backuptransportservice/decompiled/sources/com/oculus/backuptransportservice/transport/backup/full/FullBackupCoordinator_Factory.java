package com.oculus.backuptransportservice.transport.backup.full;

import com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class FullBackupCoordinator_Factory implements Factory<FullBackupCoordinator> {
    private final Provider<FullBackupPlugin> fullBackupPluginProvider;
    private final Provider<InputFactory> inputFactoryProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public FullBackupCoordinator_Factory(Provider<FullBackupPlugin> provider, Provider<InputFactory> provider2, Provider<TelemetryService> provider3) {
        this.fullBackupPluginProvider = provider;
        this.inputFactoryProvider = provider2;
        this.telemetryServiceProvider = provider3;
    }

    @Override // javax.inject.Provider
    public FullBackupCoordinator get() {
        return provideInstance(this.fullBackupPluginProvider, this.inputFactoryProvider, this.telemetryServiceProvider);
    }

    public static FullBackupCoordinator provideInstance(Provider<FullBackupPlugin> provider, Provider<InputFactory> provider2, Provider<TelemetryService> provider3) {
        return new FullBackupCoordinator(provider.get(), provider2.get(), provider3.get());
    }

    public static FullBackupCoordinator_Factory create(Provider<FullBackupPlugin> provider, Provider<InputFactory> provider2, Provider<TelemetryService> provider3) {
        return new FullBackupCoordinator_Factory(provider, provider2, provider3);
    }

    public static FullBackupCoordinator newFullBackupCoordinator(FullBackupPlugin fullBackupPlugin, InputFactory inputFactory, TelemetryService telemetryService) {
        return new FullBackupCoordinator(fullBackupPlugin, inputFactory, telemetryService);
    }
}
