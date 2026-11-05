package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;
import java.io.File;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
class TraceListenerManager implements TraceOrchestratorListener {
    private final CopyOnWriteArrayList<TraceOrchestratorListener> mEventListeners = new CopyOnWriteArrayList<>();

    TraceListenerManager() {
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceStart(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceStart(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceStop(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceStop(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceAbort(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceAbort(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService.BackgroundUploadListener
    public void onUploadSuccessful(File file) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onUploadSuccessful(file);
        }
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService.BackgroundUploadListener
    public void onUploadFailed(File file, int i) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onUploadFailed(file, i);
        }
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceScheduledForUpload(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceScheduledForUpload(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public boolean canUploadFlushedTrace(TraceContext traceContext, File file) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            if (!iterator.next().canUploadFlushedTrace(traceContext, file)) {
                return false;
            }
        }
        return true;
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onTraceFlushedDoFileAnalytics(int i, int i2, int i3, int i4) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceFlushedDoFileAnalytics(i, i2, i3, i4);
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteStart(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceWriteStart(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteEnd(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceWriteEnd(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteAbort(TraceContext traceContext, int i) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceWriteAbort(traceContext, i);
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteException(TraceContext traceContext, Throwable th) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onTraceWriteException(traceContext, th);
        }
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onProvidersInitialized(TraceContext traceContext) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onProvidersInitialized(traceContext);
        }
    }

    @Override // com.facebook.profilo.core.TraceOrchestratorListener
    public void onProvidersStop(TraceContext traceContext, int i) {
        Iterator<TraceOrchestratorListener> iterator = getIterator();
        while (iterator.hasNext()) {
            iterator.next().onProvidersStop(traceContext, i);
        }
    }

    public void addEventListener(TraceOrchestratorListener traceOrchestratorListener) {
        this.mEventListeners.add(traceOrchestratorListener);
    }

    private Iterator<TraceOrchestratorListener> getIterator() {
        return this.mEventListeners.iterator();
    }
}
