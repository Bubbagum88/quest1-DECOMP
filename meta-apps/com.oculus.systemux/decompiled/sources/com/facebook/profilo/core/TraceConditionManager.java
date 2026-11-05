package com.facebook.profilo.core;

import android.util.LongSparseArray;
import com.facebook.profilo.ipc.TraceContext;

/* loaded from: classes.dex */
public class TraceConditionManager {
    private LongSparseArray<TraceCondition> mConditions = new LongSparseArray<>();

    public synchronized boolean registerTrace(TraceContext traceContext) {
        TraceCondition traceCondition = new TraceCondition(traceContext);
        if (traceCondition.isConditionMalformed()) {
            return false;
        }
        if (traceCondition.hasConditions()) {
            this.mConditions.put(traceContext.traceId, traceCondition);
        }
        return true;
    }

    public synchronized void unregisterTrace(TraceContext traceContext) {
        this.mConditions.delete(traceContext.traceId);
    }

    public synchronized void processDurationEvent(long j, long j2) {
        TraceCondition traceCondition = this.mConditions.get(j);
        if (traceCondition == null) {
            return;
        }
        traceCondition.processDurationEvent(j2);
    }

    public synchronized void processAnnotationEvent(long j, String str) {
        TraceCondition traceCondition = this.mConditions.get(j);
        if (traceCondition == null) {
            return;
        }
        traceCondition.processAnnotationEvent(str);
    }

    public synchronized int getUploadSampleRate(long j) {
        TraceCondition traceCondition = this.mConditions.get(j);
        if (traceCondition == null) {
            return 1;
        }
        return traceCondition.getUploadSampleRate();
    }
}
