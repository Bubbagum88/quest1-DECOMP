package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;

/* loaded from: classes.dex */
public interface TraceWriterListener {
    void onTraceWriteAbort(TraceContext traceContext, int i);

    void onTraceWriteEnd(TraceContext traceContext);

    void onTraceWriteException(TraceContext traceContext, Throwable th);

    void onTraceWriteStart(TraceContext traceContext);
}
