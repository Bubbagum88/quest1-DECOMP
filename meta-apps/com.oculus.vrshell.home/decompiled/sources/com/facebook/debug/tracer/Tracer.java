package com.facebook.debug.tracer;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class Tracer {
    private static TracerConfigCallback sTracerConfigCallback = new DefaultTracerConfigCallback();
    private static final ThreadLocal<ThreadState> sThreadLocalState = new ThreadLocal<ThreadState>() { // from class: com.facebook.debug.tracer.Tracer.1
        @Override // java.lang.ThreadLocal
        protected final /* bridge */ /* synthetic */ ThreadState initialValue() {
            return new ThreadState((byte) 0);
        }
    };

    static class ThreadState {
        public boolean stackOverflowDetected;
        public final LongStack tracerStack;

        private ThreadState() {
            this.tracerStack = new LongStack(20);
        }

        /* synthetic */ ThreadState(byte b) {
            this();
        }
    }

    private Tracer() {
    }

    private static String formatStrLocaleSafe(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        if (i == -1 && (objArr == null || objArr.length == 0)) {
            return str;
        }
        try {
            if (i == 0) {
                return StringFormatUtil.formatStrLocaleSafe(str);
            }
            if (i == 1) {
                return StringFormatUtil.formatStrLocaleSafe(str, obj);
            }
            if (i == 2) {
                return StringFormatUtil.formatStrLocaleSafe(str, obj, obj2);
            }
            if (i == 3) {
                return StringFormatUtil.formatStrLocaleSafe(str, obj, obj2, obj3);
            }
            if (i == 4) {
                return StringFormatUtil.formatStrLocaleSafe(str, obj, obj2, obj3, obj4);
            }
            return StringFormatUtil.formatStrLocaleSafe(str, objArr);
        } catch (IllegalFormatException e) {
            BLog.wtf("Tracer", "Bad format string", e);
            return str;
        }
    }

    public static void startTracer(String str) {
        long j;
        if (Systrace.isTracing(32L)) {
            Systrace.beginSection(32L, formatStrLocaleSafe(str, 0, null, null, null, null, null));
        }
        if (sTracerConfigCallback.shouldCollectTracer()) {
            ThreadState threadState = sThreadLocalState.get();
            if (threadState.stackOverflowDetected) {
                return;
            }
            if (threadState.tracerStack.top + 1 >= 100) {
                BLog.d((Class<?>) Tracer.class, "Tracer stack overflow. There is probably a missing stopTracer somewhere.");
                threadState.tracerStack.top = -1;
                threadState.stackOverflowDetected = true;
                return;
            }
            ThreadTrace threadTrace = ThreadTrace.sThreadLocalState.get();
            long startTracer = threadTrace.startTracer(str, null, false);
            int i = threadTrace.mEventsSize - 1;
            while (true) {
                if (i < 0) {
                    j = -1;
                    break;
                }
                TraceEvent traceEvent = threadTrace.mEvents[i];
                if (traceEvent != null) {
                    j = traceEvent.mEventTimeNanos;
                    break;
                }
                i--;
            }
            threadState.tracerStack.push(startTracer);
            threadState.tracerStack.push(j);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:30:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void stopTracer() {
        /*
            r0 = 32
            com.facebook.systrace.Systrace.endSection(r0)
            com.facebook.debug.tracer.TracerConfigCallback r0 = com.facebook.debug.tracer.Tracer.sTracerConfigCallback
            boolean r0 = r0.shouldCollectTracer()
            if (r0 != 0) goto Lf
            goto La9
        Lf:
            java.lang.ThreadLocal<com.facebook.debug.tracer.Tracer$ThreadState> r0 = com.facebook.debug.tracer.Tracer.sThreadLocalState
            java.lang.Object r0 = r0.get()
            com.facebook.debug.tracer.Tracer$ThreadState r0 = (com.facebook.debug.tracer.Tracer.ThreadState) r0
            boolean r1 = r0.stackOverflowDetected
            if (r1 == 0) goto L1d
            goto La9
        L1d:
            com.facebook.debug.tracer.LongStack r1 = r0.tracerStack
            int r1 = r1.top
            r2 = 1
            int r1 = r1 + r2
            r3 = 2
            if (r1 >= r3) goto L31
            java.lang.Class<com.facebook.debug.tracer.Tracer> r1 = com.facebook.debug.tracer.Tracer.class
            java.lang.String r3 = "Tracer stack underflow. There's an extra stopTracer somewhere."
            com.facebook.debug.log.BLog.d(r1, r3)
            r0.stackOverflowDetected = r2
            goto La9
        L31:
            com.facebook.debug.tracer.LongStack r1 = r0.tracerStack
            r1.pop()
            com.facebook.debug.tracer.LongStack r0 = r0.tracerStack
            long r0 = r0.pop()
            int r1 = (int) r0
            int r0 = com.facebook.debug.tracer.ThreadTrace.INVALID_TRACE_ID
            r3 = -1
            if (r1 == r0) goto La1
            java.lang.ThreadLocal<com.facebook.debug.tracer.ThreadTrace> r0 = com.facebook.debug.tracer.ThreadTrace.sThreadLocalState
            java.lang.Object r0 = r0.get()
            com.facebook.debug.tracer.ThreadTrace r0 = (com.facebook.debug.tracer.ThreadTrace) r0
            long r5 = com.facebook.debug.tracer.TracerClock.nanoTime()
            r7 = 3000000(0x2dc6c0, double:1.482197E-317)
            android.util.SparseArray<com.facebook.debug.tracer.TraceEvent> r9 = r0.mOutstandingEvents
            int r9 = r9.indexOfKey(r1)
            if (r9 >= 0) goto L5b
            goto La1
        L5b:
            android.util.SparseArray<com.facebook.debug.tracer.TraceEvent> r10 = r0.mOutstandingEvents
            java.lang.Object r10 = r10.valueAt(r9)
            com.facebook.debug.tracer.TraceEvent r10 = (com.facebook.debug.tracer.TraceEvent) r10
            int r11 = android.os.Build.VERSION.SDK_INT
            r12 = 11
            if (r11 < r12) goto L6f
            android.util.SparseArray<com.facebook.debug.tracer.TraceEvent> r1 = r0.mOutstandingEvents
            r1.removeAt(r9)
            goto L74
        L6f:
            android.util.SparseArray<com.facebook.debug.tracer.TraceEvent> r9 = r0.mOutstandingEvents
            r9.remove(r1)
        L74:
            long r11 = r10.mEventTimeNanos
            long r5 = r5 - r11
            int r1 = (r5 > r7 ? 1 : (r5 == r7 ? 0 : -1))
            if (r1 >= 0) goto L99
            int r1 = r0.mEventsSize
            int r1 = r1 - r2
        L7e:
            if (r1 < 0) goto La2
            com.facebook.debug.tracer.TraceEvent[] r7 = r0.mEvents
            r7 = r7[r1]
            if (r7 != r10) goto L96
            com.facebook.debug.tracer.TraceEvent[] r7 = r0.mEvents
            r8 = 0
            r7[r1] = r8
            int r1 = r0.mNullCount
            int r1 = r1 + r2
            r0.mNullCount = r1
            com.facebook.common.objectpool.ObjectPool<com.facebook.debug.tracer.TraceEvent> r0 = com.facebook.debug.tracer.TraceEvent.sEventPool
            r0.release(r10)
            goto La2
        L96:
            int r1 = r1 + (-1)
            goto L7e
        L99:
            com.facebook.debug.tracer.TraceEvent r1 = com.facebook.debug.tracer.TraceEvent.getStopEvent(r10)
            r0.addInternal(r1)
            goto La2
        La1:
            r5 = r3
        La2:
            int r0 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
            if (r0 != 0) goto La9
            com.facebook.debug.tracer.TracerClock.nanoTime()
        La9:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.debug.tracer.Tracer.stopTracer():void");
    }
}
