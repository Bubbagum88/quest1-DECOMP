package com.facebook.profilo.core;

import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.ipc.TraceContext;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class MetadataTraceProvider extends BaseTraceProvider {
    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void disable() {
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void enable() {
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return -1;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        return 0;
    }

    protected void logOnTraceEnd(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
    }

    protected void logOnTraceStart(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
    }

    protected MetadataTraceProvider() {
        this(null);
    }

    protected MetadataTraceProvider(@Nullable String str) {
        super(str);
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void onTraceStarted(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        logOnTraceStart(traceContext, extraDataFileProvider);
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected void onTraceEnded(TraceContext traceContext, BaseTraceProvider.ExtraDataFileProvider extraDataFileProvider) {
        if (traceContext.abortReason == 2) {
            return;
        }
        logOnTraceEnd(traceContext, extraDataFileProvider);
    }
}
