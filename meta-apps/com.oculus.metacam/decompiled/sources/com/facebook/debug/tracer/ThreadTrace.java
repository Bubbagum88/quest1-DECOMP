package com.facebook.debug.tracer;

import android.os.Build;
import android.util.SparseArray;
import com.facebook.debug.log.BLog;
import com.facebook.debug.tracer.TraceEvent;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;
import java.util.PriorityQueue;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class ThreadTrace {
    public int mEventsSize;
    public int mNullCount;
    public static final ThreadLocal<ThreadTrace> sThreadLocalState = new ThreadLocal<ThreadTrace>() { // from class: com.facebook.debug.tracer.ThreadTrace.1
        @Override // java.lang.ThreadLocal
        public /* bridge */ /* synthetic */ ThreadTrace initialValue() {
            return new ThreadTrace();
        }
    };
    public static int INVALID_TRACE_ID = -1;
    public static final Comparator<TraceEvent> sComparatorByElapsedNanos = new Comparator<TraceEvent>() { // from class: com.facebook.debug.tracer.ThreadTrace.2
        @Override // java.util.Comparator
        public /* bridge */ /* synthetic */ int compare(TraceEvent traceEvent, TraceEvent traceEvent2) {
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
    public static final AtomicInteger sIdGenerator = new AtomicInteger(1);
    public final SparseArray<TraceEvent> mOutstandingEvents = new SparseArray<>();
    public TraceEvent[] mEvents = new TraceEvent[100];

    public static void addInternal(ThreadTrace threadTrace, TraceEvent traceEvent) {
        int i = threadTrace.mNullCount * 8;
        int i2 = threadTrace.mEventsSize;
        if (i > i2) {
            int i3 = 0;
            for (int i4 = 0; i4 < i2; i4++) {
                TraceEvent[] traceEventArr = threadTrace.mEvents;
                TraceEvent traceEvent2 = traceEventArr[i4];
                if (traceEvent2 != null) {
                    traceEventArr[i3] = traceEvent2;
                    i3++;
                }
            }
            threadTrace.mEventsSize = i3;
            i2 = i3;
            threadTrace.mNullCount = 0;
        }
        TraceEvent[] traceEventArr2 = threadTrace.mEvents;
        int length = traceEventArr2.length;
        if (i2 >= length) {
            traceEventArr2 = (TraceEvent[]) Arrays.copyOf(traceEventArr2, (length * 2) + 1);
            threadTrace.mEvents = traceEventArr2;
        }
        int i5 = threadTrace.mEventsSize;
        threadTrace.mEventsSize = i5 + 1;
        traceEventArr2[i5] = traceEvent;
    }

    public void pruneTracers() {
        int i;
        long j;
        int i2;
        if (this.mEventsSize - this.mNullCount <= 2000) {
            return;
        }
        long nanoTime = System.nanoTime();
        try {
            long nanoTime2 = TracerClock.nanoTime();
            int i3 = 0;
            int i4 = 0;
            for (int i5 = 0; i5 < this.mEventsSize; i5++) {
                TraceEvent traceEvent = this.mEvents[i5];
                if (traceEvent != null) {
                    TraceEvent.Type type = traceEvent.mEventType;
                    if (type == TraceEvent.Type.START) {
                        i3++;
                    } else if (type == TraceEvent.Type.STOP) {
                        i3--;
                    }
                    if (nanoTime2 - traceEvent.mEventTimeNanos < 180000000000L) {
                        break;
                    } else if (i3 == 0) {
                        i4 = i5;
                    }
                }
            }
            int i6 = 0;
            if (i4 > 0) {
                for (int i7 = 0; i7 < i4 + 1; i7++) {
                    TraceEvent traceEvent2 = this.mEvents[i7];
                    if (traceEvent2 != null) {
                        traceEvent2.release();
                        this.mEvents[i7] = null;
                        this.mNullCount++;
                        i6++;
                    }
                }
            }
            BLog.d("ThreadTrace", "Pruned %d old events", Integer.valueOf(i6));
            int i8 = 0 + i6;
            int i9 = this.mEventsSize;
            if (i9 - this.mNullCount <= 1500) {
                j = -1;
            } else {
                PriorityQueue priorityQueue = new PriorityQueue(i9 / 2, sComparatorByElapsedNanos);
                int i10 = 0;
                while (true) {
                    i = this.mEventsSize;
                    if (i10 >= i) {
                        break;
                    }
                    TraceEvent traceEvent3 = this.mEvents[i10];
                    if (traceEvent3 != null && traceEvent3.mEventType == TraceEvent.Type.STOP) {
                        priorityQueue.add(traceEvent3);
                    }
                    i10++;
                }
                int i11 = (i - this.mNullCount) - 1500;
                Iterator it = priorityQueue.iterator();
                j = 0;
                while (it.hasNext() && i11 > 0) {
                    TraceEvent traceEvent4 = (TraceEvent) it.next();
                    j = traceEvent4.mEventTimeNanos - traceEvent4.mStartTimeNanos;
                    i11 -= 2;
                }
                if (i11 > 0) {
                    j = Long.MAX_VALUE;
                }
            }
            if (j < 0) {
                i2 = 0;
            } else {
                int[] iArr = new int[10];
                i2 = 0;
                int i12 = 0;
                for (int i13 = 0; i13 < this.mEventsSize; i13++) {
                    TraceEvent[] traceEventArr = this.mEvents;
                    TraceEvent traceEvent5 = traceEventArr[i13];
                    if (traceEvent5 != null) {
                        if (traceEvent5.mEventType == TraceEvent.Type.START) {
                            if (i12 >= iArr.length) {
                                iArr = Arrays.copyOf(iArr, ((iArr.length * 3) / 2) + 1);
                            }
                            iArr[i12] = i13;
                            i12++;
                        } else if (traceEvent5.mEventType == TraceEvent.Type.STOP) {
                            i12--;
                            int i14 = iArr[i12];
                            if (traceEvent5.mEventTimeNanos - traceEvent5.mStartTimeNanos <= j) {
                                TraceEvent traceEvent6 = traceEventArr[i14];
                                traceEvent5.release();
                                traceEvent6.release();
                                TraceEvent[] traceEventArr2 = this.mEvents;
                                traceEventArr2[i13] = null;
                                traceEventArr2[i14] = null;
                                this.mNullCount += 2;
                                i2 += 2;
                            }
                        }
                    }
                }
                BLog.d("ThreadTrace", "Pruned %d fine grain events", Integer.valueOf(i2));
            }
            int i15 = i8 + i2;
            int i16 = this.mEventsSize - this.mNullCount;
            if (i16 > 1500) {
                int i17 = i16 - 1500;
                int i18 = 0;
                for (int i19 = 0; i19 < this.mEventsSize && i17 > 0; i19++) {
                    TraceEvent traceEvent7 = this.mEvents[i19];
                    if (traceEvent7 != null && traceEvent7.mEventType == TraceEvent.Type.COMMENT) {
                        traceEvent7.release();
                        this.mEvents[i19] = null;
                        this.mNullCount++;
                        i18++;
                        i17--;
                    }
                }
                BLog.d("ThreadTrace", "Pruned %d comments", Integer.valueOf(i18));
                i15 += i18;
            }
            int i20 = this.mEventsSize - this.mNullCount;
            if (i20 > 2000) {
                if (BLog.sLoggingDelegate.isLoggable(6)) {
                    BLog.sLoggingDelegate.wtf("ThreadTrace", "Resetting because hit couldn't get under hard limit after normal pruning");
                }
                for (int i21 = 0; i21 < this.mEventsSize; i21++) {
                    TraceEvent traceEvent8 = this.mEvents[i21];
                    if (traceEvent8 != null) {
                        if (traceEvent8.mEventType == TraceEvent.Type.START) {
                            this.mOutstandingEvents.remove(traceEvent8.mId);
                        }
                        traceEvent8.release();
                    }
                }
                this.mEventsSize = 0;
                this.mNullCount = 0;
                this.mOutstandingEvents.clear();
            } else if (i20 > 1500) {
                BLog.w("ThreadTrace", "Couldn't get under soft limit after normal pruning");
            }
            long nanoTime3 = System.nanoTime() - nanoTime;
            if (nanoTime3 > 1000000 || i15 > 0) {
                BLog.d("ThreadTrace", "Pruned %d events on thread 0x%x in %d ms", Integer.valueOf(i15), Long.valueOf(Thread.currentThread().getId()), Long.valueOf(nanoTime3 / 1000000));
            }
        } catch (Throwable th) {
            long nanoTime4 = System.nanoTime() - nanoTime;
            if (nanoTime4 > 1000000 || 0 > 0) {
                BLog.d("ThreadTrace", "Pruned %d events on thread 0x%x in %d ms", 0, Long.valueOf(Thread.currentThread().getId()), Long.valueOf(nanoTime4 / 1000000));
            }
            throw th;
        }
    }

    public long stopTracer(int i, long j, boolean z) {
        long nanoTime = TracerClock.nanoTime();
        long j2 = !z ? 3000000L : j * 1000000;
        SparseArray<TraceEvent> sparseArray = this.mOutstandingEvents;
        int indexOfKey = sparseArray.indexOfKey(i);
        if (indexOfKey < 0) {
            return -1L;
        }
        TraceEvent valueAt = sparseArray.valueAt(indexOfKey);
        if (Build.VERSION.SDK_INT >= 11) {
            sparseArray.removeAt(indexOfKey);
        } else {
            sparseArray.remove(i);
        }
        long j3 = valueAt.mEventTimeNanos;
        long j4 = nanoTime - j3;
        if (j4 < j2) {
            int i2 = this.mEventsSize - 1;
            while (true) {
                if (i2 < 0) {
                    break;
                }
                TraceEvent[] traceEventArr = this.mEvents;
                if (traceEventArr[i2] == valueAt) {
                    traceEventArr[i2] = null;
                    this.mNullCount++;
                    valueAt.release();
                    break;
                }
                i2--;
            }
            return j4;
        }
        addInternal(this, TraceEvent.get(valueAt.mEventType == TraceEvent.Type.START ? TraceEvent.Type.STOP : TraceEvent.Type.STOP_ASYNC, valueAt.mId, valueAt.mComment, valueAt.mFormatArgs, j3, valueAt.mThreadEventTimeMs));
        return j4;
    }
}
