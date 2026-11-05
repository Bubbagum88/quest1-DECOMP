package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;
import java.io.File;

/* loaded from: classes.dex */
public abstract class DefaultTraceOrchestratorListener implements TraceOrchestratorListener {
    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public boolean canUploadFlushedTrace(TraceContext traceContext, File file) {
        return true;
    }

    public void onConfigUpdated() {
    }

    public void onNewConfigAvailable() {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onProvidersInitialized(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onProvidersStop(TraceContext traceContext, int i) {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceAbort(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceFlushedDoFileAnalytics(int i, int i2, int i3, int i4) {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceScheduledForUpload(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceStart(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceStop(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteAbort(TraceContext traceContext, int i) {
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteEnd(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteException(TraceContext traceContext, Throwable th) {
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteStart(TraceContext traceContext) {
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService.BackgroundUploadListener
    public void onUploadFailed(File file, int i) {
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService.BackgroundUploadListener
    public void onUploadSuccessful(File file) {
    }
}
