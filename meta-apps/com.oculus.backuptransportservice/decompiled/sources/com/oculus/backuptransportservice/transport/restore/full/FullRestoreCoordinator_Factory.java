package com.oculus.backuptransportservice.transport.restore.full;

import com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.transport.restore.OutputFactory;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class FullRestoreCoordinator_Factory implements Factory<FullRestoreCoordinator> {
    private final Provider<FullRestorePlugin> fullRestorePluginProvider;
    private final Provider<OutputFactory> outputFactoryProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public FullRestoreCoordinator_Factory(Provider<FullRestorePlugin> provider, Provider<OutputFactory> provider2, Provider<TelemetryService> provider3) {
        this.fullRestorePluginProvider = provider;
        this.outputFactoryProvider = provider2;
        this.telemetryServiceProvider = provider3;
    }

    @Override // javax.inject.Provider
    public FullRestoreCoordinator get() {
        return provideInstance(this.fullRestorePluginProvider, this.outputFactoryProvider, this.telemetryServiceProvider);
    }

    public static FullRestoreCoordinator provideInstance(Provider<FullRestorePlugin> provider, Provider<OutputFactory> provider2, Provider<TelemetryService> provider3) {
        return new FullRestoreCoordinator(provider.get(), provider2.get(), provider3.get());
    }

    public static FullRestoreCoordinator_Factory create(Provider<FullRestorePlugin> provider, Provider<OutputFactory> provider2, Provider<TelemetryService> provider3) {
        return new FullRestoreCoordinator_Factory(provider, provider2, provider3);
    }

    public static FullRestoreCoordinator newFullRestoreCoordinator(FullRestorePlugin fullRestorePlugin, OutputFactory outputFactory, TelemetryService telemetryService) {
        return new FullRestoreCoordinator(fullRestorePlugin, outputFactory, telemetryService);
    }
}
