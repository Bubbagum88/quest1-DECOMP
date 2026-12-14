package com.oculus.backuptransportservice;

import com.oculus.os.UnifiedTelemetryLogger;
import dagger.internal.Factory;
import dagger.internal.Preconditions;

/* loaded from: classes.dex */
public final class ContextModule_ProvideUnifiedTelemetryLoggerFactory implements Factory<UnifiedTelemetryLogger> {
    private final ContextModule module;

    public ContextModule_ProvideUnifiedTelemetryLoggerFactory(ContextModule contextModule) {
        this.module = contextModule;
    }

    @Override // javax.inject.Provider
    public UnifiedTelemetryLogger get() {
        return provideInstance(this.module);
    }

    public static UnifiedTelemetryLogger provideInstance(ContextModule contextModule) {
        return proxyProvideUnifiedTelemetryLogger(contextModule);
    }

    public static ContextModule_ProvideUnifiedTelemetryLoggerFactory create(ContextModule contextModule) {
        return new ContextModule_ProvideUnifiedTelemetryLoggerFactory(contextModule);
    }

    public static UnifiedTelemetryLogger proxyProvideUnifiedTelemetryLogger(ContextModule contextModule) {
        UnifiedTelemetryLogger provideUnifiedTelemetryLogger = contextModule.provideUnifiedTelemetryLogger();
        Preconditions.checkNotNull(provideUnifiedTelemetryLogger, "Cannot return null from a non-@Nullable @Provides method");
        return provideUnifiedTelemetryLogger;
    }
}
