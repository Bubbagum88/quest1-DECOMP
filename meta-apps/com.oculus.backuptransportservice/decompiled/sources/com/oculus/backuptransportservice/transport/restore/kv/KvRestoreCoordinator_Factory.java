package com.oculus.backuptransportservice.transport.restore.kv;

import com.oculus.backuptransportservice.plugins.common.ByteArrayUtils;
import com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import com.oculus.backuptransportservice.transport.restore.OutputFactory;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class KvRestoreCoordinator_Factory implements Factory<KvRestoreCoordinator> {
    private final Provider<ByteArrayUtils> byteArrayUtilsProvider;
    private final Provider<InputFactory> inputFactoryProvider;
    private final Provider<KvRestorePlugin> kvRestorePluginProvider;
    private final Provider<OutputFactory> outputFactoryProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public KvRestoreCoordinator_Factory(Provider<KvRestorePlugin> provider, Provider<OutputFactory> provider2, Provider<InputFactory> provider3, Provider<ByteArrayUtils> provider4, Provider<TelemetryService> provider5) {
        this.kvRestorePluginProvider = provider;
        this.outputFactoryProvider = provider2;
        this.inputFactoryProvider = provider3;
        this.byteArrayUtilsProvider = provider4;
        this.telemetryServiceProvider = provider5;
    }

    @Override // javax.inject.Provider
    public KvRestoreCoordinator get() {
        return provideInstance(this.kvRestorePluginProvider, this.outputFactoryProvider, this.inputFactoryProvider, this.byteArrayUtilsProvider, this.telemetryServiceProvider);
    }

    public static KvRestoreCoordinator provideInstance(Provider<KvRestorePlugin> provider, Provider<OutputFactory> provider2, Provider<InputFactory> provider3, Provider<ByteArrayUtils> provider4, Provider<TelemetryService> provider5) {
        return new KvRestoreCoordinator(provider.get(), provider2.get(), provider3.get(), provider4.get(), provider5.get());
    }

    public static KvRestoreCoordinator_Factory create(Provider<KvRestorePlugin> provider, Provider<OutputFactory> provider2, Provider<InputFactory> provider3, Provider<ByteArrayUtils> provider4, Provider<TelemetryService> provider5) {
        return new KvRestoreCoordinator_Factory(provider, provider2, provider3, provider4, provider5);
    }

    public static KvRestoreCoordinator newKvRestoreCoordinator(KvRestorePlugin kvRestorePlugin, OutputFactory outputFactory, InputFactory inputFactory, ByteArrayUtils byteArrayUtils, TelemetryService telemetryService) {
        return new KvRestoreCoordinator(kvRestorePlugin, outputFactory, inputFactory, byteArrayUtils, telemetryService);
    }
}
