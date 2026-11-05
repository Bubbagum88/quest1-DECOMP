package com.facebook.profilo.core;

import com.facebook.profilo.core.BackgroundUploadService;
import com.facebook.profilo.ipc.TraceContext;
import java.io.File;

/* loaded from: classes.dex */
public interface TraceOrchestratorListener extends BackgroundUploadService.BackgroundUploadListener, TraceWriterListener {
    boolean canUploadFlushedTrace(TraceContext traceContext, File file);

    void onProvidersInitialized(TraceContext traceContext);

    void onProvidersStop(TraceContext traceContext, int i);

    void onTraceAbort(TraceContext traceContext);

    void onTraceFlushedDoFileAnalytics(int i, int i2, int i3, int i4);

    void onTraceScheduledForUpload(TraceContext traceContext);

    void onTraceStart(TraceContext traceContext);

    void onTraceStop(TraceContext traceContext);
}
