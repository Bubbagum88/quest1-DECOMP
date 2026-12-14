package com.facebook.debug.tracer;

import android.util.SparseArray;
import com.facebook.debug.log.BLog;
import com.facebook.debug.tracer.TraceEvent;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;
import java.util.PriorityQueue;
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

    final int startTracer(String str, Object[] objArr, boolean z) {
        long j;
        long realNanoTime;
        int i;
        long j2;
        long j3;
        int i2 = 0;
        if (getTracerCount() > 2000) {
            long realNanoTime2 = TracerClock.realNanoTime();
            try {
                long nanoTime = TracerClock.nanoTime();
                int i3 = 0;
                int i4 = 0;
                for (int i5 = 0; i5 < this.mEventsSize; i5++) {
                    try {
                        TraceEvent traceEvent = this.mEvents[i5];
                        if (traceEvent != null) {
                            int i6 = traceEvent.mEventType$3eee2d89;
                            if (i6 == TraceEvent.Type.START$3eee2d89) {
                                i3++;
                            } else if (i6 == TraceEvent.Type.STOP$3eee2d89) {
                                i3--;
                            }
                            if (nanoTime - traceEvent.mEventTimeNanos < 180000000000L) {
                                break;
                            }
                            if (i3 == 0) {
                                i4 = i5;
                            }
                        }
                    } catch (Throwable th) {
                        th = th;
                        j = realNanoTime2;
                        realNanoTime = TracerClock.realNanoTime() - j;
                        if (realNanoTime <= 1000000) {
                        }
                        BLog.d("ThreadTrace", "Pruned %d events on thread 0x%x in %d ms", Integer.valueOf(i2), Long.valueOf(Thread.currentThread().getId()), Long.valueOf(realNanoTime / 1000000));
                        throw th;
                    }
                }
                if (i4 > 0) {
                    i = 0;
                    for (int i7 = 0; i7 < i4 + 1; i7++) {
                        TraceEvent traceEvent2 = this.mEvents[i7];
                        if (traceEvent2 != null) {
                            TraceEvent.sEventPool.release(traceEvent2);
                            this.mEvents[i7] = null;
                            this.mNullCount++;
                            i++;
                        }
                    }
                } else {
                    i = 0;
                }
                BLog.d("ThreadTrace", "Pruned %d old events", Integer.valueOf(i));
                int i8 = i + 0;
                try {
                    if (getTracerCount() <= 1500) {
                        j3 = -1;
                        j2 = realNanoTime2;
                    } else {
                        PriorityQueue priorityQueue = new PriorityQueue(this.mEventsSize / 2, sComparatorByElapsedNanos);
                        for (int i9 = 0; i9 < this.mEventsSize; i9++) {
                            TraceEvent traceEvent3 = this.mEvents[i9];
                            if (traceEvent3 != null && traceEvent3.mEventType$3eee2d89 == TraceEvent.Type.STOP$3eee2d89) {
                                priorityQueue.add(traceEvent3);
                            }
                        }
                        int tracerCount = getTracerCount() - 1500;
                        Iterator it = priorityQueue.iterator();
                        long j4 = 0;
                        while (it.hasNext() && tracerCount > 0) {
                            TraceEvent traceEvent4 = (TraceEvent) it.next();
                            j = realNanoTime2;
                            try {
                                tracerCount -= 2;
                                j4 = traceEvent4.mEventTimeNanos - traceEvent4.mStartTimeNanos;
                                realNanoTime2 = j;
                            } catch (Throwable th2) {
                                th = th2;
                                i2 = i8;
                                realNanoTime = TracerClock.realNanoTime() - j;
                                if (realNanoTime <= 1000000 || i2 > 0) {
                                    BLog.d("ThreadTrace", "Pruned %d events on thread 0x%x in %d ms", Integer.valueOf(i2), Long.valueOf(Thread.currentThread().getId()), Long.valueOf(realNanoTime / 1000000));
                                }
                                throw th;
                            }
                        }
                        j2 = realNanoTime2;
                        j3 = tracerCount <= 0 ? j4 : Long.MAX_VALUE;
                    }
                    int pruneFineGrainedTracersAtNanosThreshold = i8 + (j3 < 0 ? 0 : pruneFineGrainedTracersAtNanosThreshold(j3));
                    if (getTracerCount() > 1500) {
                        pruneFineGrainedTracersAtNanosThreshold += pruneComments(1500);
                    }
                    if (getTracerCount() > 2000) {
                        BLog.wtf("ThreadTrace", "Resetting because hit couldn't get under hard limit after normal pruning");
                        reset();
                    } else if (getTracerCount() > 1500) {
                        BLog.w("ThreadTrace", "Couldn't get under soft limit after normal pruning");
                    }
                    long realNanoTime3 = TracerClock.realNanoTime() - j2;
                    if (realNanoTime3 > 1000000 || pruneFineGrainedTracersAtNanosThreshold > 0) {
                        BLog.d("ThreadTrace", "Pruned %d events on thread 0x%x in %d ms", Integer.valueOf(pruneFineGrainedTracersAtNanosThreshold), Long.valueOf(Thread.currentThread().getId()), Long.valueOf(realNanoTime3 / 1000000));
                    }
                } catch (Throwable th3) {
                    th = th3;
                    j = realNanoTime2;
                }
            } catch (Throwable th4) {
                th = th4;
                j = realNanoTime2;
                i2 = 0;
            }
        }
        int nextId = getNextId();
        TraceEvent startEvent = TraceEvent.getStartEvent(nextId, str, objArr, false);
        addInternal(startEvent);
        this.mOutstandingEvents.append(nextId, startEvent);
        return startEvent.mId;
    }
}
