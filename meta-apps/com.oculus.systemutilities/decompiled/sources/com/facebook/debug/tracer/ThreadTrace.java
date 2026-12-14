package com.facebook.debug.tracer;

import android.util.SparseArray;
import com.facebook.debug.log.BLog;
import com.facebook.debug.tracer.TraceEvent;
import java.util.Arrays;
import java.util.Comparator;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
final class ThreadTrace {
    int mEventsSize;
    int mNullCount;
    static final ThreadLocal<ThreadTrace> sThreadLocalState = new ThreadLocal<ThreadTrace>() { // from class: com.facebook.debug.tracer.ThreadTrace.1
        @Override // java.lang.ThreadLocal
        protected final /* bridge */ /* synthetic */ ThreadTrace initialValue() {
            return new ThreadTrace();
        }
    };
    static int INVALID_TRACE_ID = -1;
    private static final Comparator<TraceEvent> sComparatorByElapsedNanos = new Comparator<TraceEvent>() { // from class: com.facebook.debug.tracer.ThreadTrace.2
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(TraceEvent traceEvent, TraceEvent traceEvent2) {
            TraceEvent traceEvent3 = traceEvent;
            TraceEvent traceEvent4 = traceEvent2;
            long j = traceEvent3.mEventTimeNanos - traceEvent3.mStartTimeNanos;
            long j2 = traceEvent4.mEventTimeNanos - traceEvent4.mStartTimeNanos;
            if (j < j2) {
                return -1;
            }
            return j > j2 ? 1 : 0;
        }
    };
    private static final AtomicInteger sIdGenerator = new AtomicInteger(1);
    final SparseArray<TraceEvent> mOutstandingEvents = new SparseArray<>();
    TraceEvent[] mEvents = new TraceEvent[100];

    ThreadTrace() {
    }

    private void reset() {
        for (int i = 0; i < this.mEventsSize; i++) {
            TraceEvent traceEvent = this.mEvents[i];
            if (traceEvent != null) {
                if (traceEvent.mEventType$3eee2d89 == TraceEvent.Type.START$3eee2d89) {
                    this.mOutstandingEvents.remove(traceEvent.mId);
                }
                TraceEvent.sEventPool.release(traceEvent);
            }
        }
        this.mEventsSize = 0;
        this.mNullCount = 0;
        this.mOutstandingEvents.clear();
    }

    private int pruneFineGrainedTracersAtNanosThreshold(long j) {
        int[] iArr = new int[10];
        int i = 0;
        int i2 = 0;
        for (int i3 = 0; i3 < this.mEventsSize; i3++) {
            TraceEvent traceEvent = this.mEvents[i3];
            if (traceEvent != null) {
                if (traceEvent.mEventType$3eee2d89 == TraceEvent.Type.START$3eee2d89) {
                    if (i2 >= iArr.length) {
                        iArr = Arrays.copyOf(iArr, ((iArr.length * 3) / 2) + 1);
                    }
                    iArr[i2] = i3;
                    i2++;
                } else if (traceEvent.mEventType$3eee2d89 == TraceEvent.Type.STOP$3eee2d89) {
                    int i4 = iArr[i2 - 1];
                    i2--;
                    if (traceEvent.mEventTimeNanos - traceEvent.mStartTimeNanos <= j) {
                        TraceEvent traceEvent2 = this.mEvents[i4];
                        TraceEvent.sEventPool.release(traceEvent);
                        TraceEvent.sEventPool.release(traceEvent2);
                        TraceEvent[] traceEventArr = this.mEvents;
                        traceEventArr[i3] = null;
                        traceEventArr[i4] = null;
                        this.mNullCount += 2;
                        i += 2;
                    }
                }
            }
        }
        BLog.d("ThreadTrace", "Pruned %d fine grain events", Integer.valueOf(i));
        return i;
    }

    private int pruneComments(int i) {
        int tracerCount = getTracerCount() - 1500;
        int i2 = 0;
        for (int i3 = 0; i3 < this.mEventsSize && tracerCount > 0; i3++) {
            TraceEvent traceEvent = this.mEvents[i3];
            if (traceEvent != null && traceEvent.mEventType$3eee2d89 == TraceEvent.Type.COMMENT$3eee2d89) {
                TraceEvent.sEventPool.release(traceEvent);
                this.mEvents[i3] = null;
                this.mNullCount++;
                i2++;
                tracerCount--;
            }
        }
        BLog.d("ThreadTrace", "Pruned %d comments", Integer.valueOf(i2));
        return i2;
    }

    private void removeNulls() {
        int i = 0;
        for (int i2 = 0; i2 < this.mEventsSize; i2++) {
            TraceEvent[] traceEventArr = this.mEvents;
            TraceEvent traceEvent = traceEventArr[i2];
            if (traceEvent != null) {
                traceEventArr[i] = traceEvent;
                i++;
            }
        }
        this.mEventsSize = i;
        this.mNullCount = 0;
    }

    private int getTracerCount() {
        return this.mEventsSize - this.mNullCount;
    }

    void addInternal(TraceEvent traceEvent) {
        if (this.mNullCount * 8 > this.mEventsSize) {
            removeNulls();
        }
        int i = this.mEventsSize;
        TraceEvent[] traceEventArr = this.mEvents;
        if (i >= traceEventArr.length) {
            this.mEvents = (TraceEvent[]) Arrays.copyOf(traceEventArr, (traceEventArr.length * 2) + 1);
        }
        TraceEvent[] traceEventArr2 = this.mEvents;
        int i2 = this.mEventsSize;
        this.mEventsSize = i2 + 1;
        traceEventArr2[i2] = traceEvent;
    }

    private static int getNextId() {
        int incrementAndGet = sIdGenerator.incrementAndGet();
        while (true) {
            if (incrementAndGet != INVALID_TRACE_ID && incrementAndGet != 0) {
                return incrementAndGet;
            }
            incrementAndGet = sIdGenerator.incrementAndGet();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:61:0x014e A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final int startTracer(java.lang.String r19, java.lang.Object[] r20, boolean r21) {
        /*
            Method dump skipped, instructions count: 385
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.debug.tracer.ThreadTrace.startTracer(java.lang.String, java.lang.Object[], boolean):int");
    }
}
