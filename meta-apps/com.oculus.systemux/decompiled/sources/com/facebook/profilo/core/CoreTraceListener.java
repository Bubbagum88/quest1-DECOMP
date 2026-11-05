package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import java.util.Set;

/* loaded from: classes.dex */
class CoreTraceListener extends DefaultTraceOrchestratorListener {
    CoreTraceListener() {
    }

    private static void addTraceAnnotation(Buffer buffer, int i, String str, String str2) {
        BufferLogger.writeBytesEntry(buffer, 0, 57, BufferLogger.writeBytesEntry(buffer, 0, 56, BufferLogger.writeStandardEntry(buffer, 6, 52, 0L, 0, i, 0, 0L), str), str2);
    }

    @Override // com.facebook.profilo.core.DefaultTraceOrchestratorListener, com.facebook.profilo.core.TraceOrchestratorListener
    public void onProvidersInitialized(TraceContext traceContext) {
        long jNanoTime = System.nanoTime();
        BufferLogger.writeBytesEntry(traceContext.mainBuffer, 0, 83, BufferLogger.writeStandardEntry(traceContext.mainBuffer, 4, 21, jNanoTime, 0, 0, 0, 0L), "Profilo.ProvidersInitialized");
        BufferLogger.writeStandardEntry(traceContext.mainBuffer, 4, 22, jNanoTime, 0, 0, 0, 0L);
    }

    @Override // com.facebook.profilo.core.DefaultTraceOrchestratorListener, com.facebook.profilo.core.TraceOrchestratorListener
    public void onProvidersStop(TraceContext traceContext, int i) {
        Set<String> registeredProvidersByBitMask = ProvidersRegistry.getRegisteredProvidersByBitMask(i);
        StringBuilder sb = new StringBuilder();
        for (String str : registeredProvidersByBitMask) {
            if (sb.length() != 0) {
                sb.append(",");
            }
            sb.append(str);
        }
        addTraceAnnotation(traceContext.mainBuffer, 8126514, "Active providers", sb.toString());
    }
}
