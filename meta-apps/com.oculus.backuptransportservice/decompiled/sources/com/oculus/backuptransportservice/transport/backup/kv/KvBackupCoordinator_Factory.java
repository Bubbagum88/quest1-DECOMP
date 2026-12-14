package com.oculus.backuptransportservice.transport.backup.kv;

import com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class KvBackupCoordinator_Factory implements Factory<KvBackupCoordinator> {
    private final Provider<FullBackupPlugin> fullBackupPluginProvider;
    private final Provider<InputFactory> inputFactoryProvider;
    private final Provider<KvBackupPlugin> kvBackupPluginProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public KvBackupCoordinator_Factory(Provider<KvBackupPlugin> provider, Provider<FullBackupPlugin> provider2, Provider<InputFactory> provider3, Provider<TelemetryService> provider4) {
        this.kvBackupPluginProvider = provider;
        this.fullBackupPluginProvider = provider2;
        this.inputFactoryProvider = provider3;
        this.telemetryServiceProvider = provider4;
    }

    @Override // javax.inject.Provider
    public KvBackupCoordinator get() {
        return provideInstance(this.kvBackupPluginProvider, this.fullBackupPluginProvider, this.inputFactoryProvider, this.telemetryServiceProvider);
    }

    public static KvBackupCoordinator provideInstance(Provider<KvBackupPlugin> provider, Provider<FullBackupPlugin> provider2, Provider<InputFactory> provider3, Provider<TelemetryService> provider4) {
        return new KvBackupCoordinator(provider.get(), provider2.get(), provider3.get(), provider4.get());
    }

    public static KvBackupCoordinator_Factory create(Provider<KvBackupPlugin> provider, Provider<FullBackupPlugin> provider2, Provider<InputFactory> provider3, Provider<TelemetryService> provider4) {
        return new KvBackupCoordinator_Factory(provider, provider2, provider3, provider4);
    }

    public static KvBackupCoordinator newKvBackupCoordinator(KvBackupPlugin kvBackupPlugin, FullBackupPlugin fullBackupPlugin, InputFactory inputFactory, TelemetryService telemetryService) {
        return new KvBackupCoordinator(kvBackupPlugin, fullBackupPlugin, inputFactory, telemetryService);
    }
}
