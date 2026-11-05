package com.facebook.profilo.provider.mappings;

import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.logger.MultiBufferLogger;

/* loaded from: classes.dex */
public final class MemoryMappingsProvider extends BaseTraceProvider {
    public static final int PROVIDER_MAPPINGS = ProvidersRegistry.newProvider("memory_mappings");

    private static native void nativeLogMappings(MultiBufferLogger multiBufferLogger);

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void enable() {
    }

    public MemoryMappingsProvider() {
        super("profilo_mappings");
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
        nativeLogMappings(getLogger());
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return PROVIDER_MAPPINGS;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        return PROVIDER_MAPPINGS;
    }
}
