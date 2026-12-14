package com.oculus.backuptransportservice.telemetry;

import com.oculus.os.UnifiedTelemetryLogger;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class TelemetryService_Factory implements Factory<TelemetryService> {
    private final Provider<UnifiedTelemetryLogger> unifiedTelemetryLoggerProvider;

    public TelemetryService_Factory(Provider<UnifiedTelemetryLogger> provider) {
        this.unifiedTelemetryLoggerProvider = provider;
    }

    @Override // javax.inject.Provider
    public TelemetryService get() {
        return provideInstance(this.unifiedTelemetryLoggerProvider);
    }

    public static TelemetryService provideInstance(Provider<UnifiedTelemetryLogger> provider) {
        return new TelemetryService(provider.get());
    }

    public static TelemetryService_Factory create(Provider<UnifiedTelemetryLogger> provider) {
        return new TelemetryService_Factory(provider);
    }

    public static TelemetryService newTelemetryService(UnifiedTelemetryLogger unifiedTelemetryLogger) {
        return new TelemetryService(unifiedTelemetryLogger);
    }
}
