package com.facebook.debug.tracer;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.IgnoreAllocations;
import com.facebook.systrace.Systrace;
import java.io.IOException;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class Tracer {
    private static TracerConfigCallback sTracerConfigCallback = new DefaultTracerConfigCallback();
    private static final ThreadLocal<ThreadState> sThreadLocalState = new ThreadLocal<ThreadState>() { // from class: com.facebook.debug.tracer.Tracer.1
        /* JADX INFO: Access modifiers changed from: protected */
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.lang.ThreadLocal
        public ThreadState initialValue() {
            return new ThreadState();
        }
    };

    private static class ThreadState {
        public boolean stackOverflowDetected;
        public final LongStack tracerStack;

        private ThreadState() {
            this.tracerStack = new LongStack(20);
        }
    }

    private Tracer() {
    }

    @IgnoreAllocations
    public static void startTracer(String str, @Nullable Object obj) throws IOException {
        startTracerInternal(str, 1, obj, null, null, null, null);
    }

    private static void startTracerInternal(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) throws IOException {
        if (Systrace.isTracing(32L)) {
            Systrace.beginSection(32L, formatStrLocaleSafe(str, i, obj, obj2, obj3, obj4, objArr));
        }
        if (sTracerConfigCallback.shouldCollectTracer()) {
            ThreadState threadState = sThreadLocalState.get();
            if (threadState.stackOverflowDetected) {
                return;
            }
            if (threadState.tracerStack.size() >= 100) {
                BLog.d((Class<?>) Tracer.class, "Tracer stack overflow. There is probably a missing stopTracer somewhere.");
                threadState.tracerStack.clear();
                threadState.stackOverflowDetected = true;
            } else {
                ThreadTrace threadTrace = ThreadTrace.sThreadLocalState.get();
                long jStartTracer = threadTrace.startTracer(str, combineArgs(i, obj, obj2, obj3, obj4, objArr), false);
                long lastEventTimeNanos = threadTrace.getLastEventTimeNanos();
                threadState.tracerStack.push(jStartTracer);
                threadState.tracerStack.push(lastEventTimeNanos);
            }
        }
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

    @Nullable
    private static Object[] combineArgs(int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        if (i == -1) {
            return objArr;
        }
        if (i == 0) {
            return null;
        }
        Object[] objArr2 = new Object[i];
        if (i == 4) {
            objArr2[3] = obj4;
        }
        if (i >= 3) {
            objArr2[2] = obj3;
        }
        if (i >= 2) {
            objArr2[1] = obj2;
        }
        if (i >= 1) {
            objArr2[0] = obj;
        }
        return objArr2;
    }

    public static void stopTracer() throws IOException {
        stopTracer(0L, false);
    }

    private static long stopTracer(long j, boolean z) throws IOException {
        Systrace.endSection(32L);
        if (!sTracerConfigCallback.shouldCollectTracer()) {
            return 0L;
        }
        ThreadState threadState = sThreadLocalState.get();
        if (threadState.stackOverflowDetected) {
            return -1L;
        }
        if (threadState.tracerStack.size() < 2) {
            BLog.d((Class<?>) Tracer.class, "Tracer stack underflow. There's an extra stopTracer somewhere.");
            threadState.stackOverflowDetected = true;
            return -1L;
        }
        long jPop = threadState.tracerStack.pop();
        int iPop = (int) threadState.tracerStack.pop();
        long jStopTracer = iPop != ThreadTrace.INVALID_TRACE_ID ? ThreadTrace.sThreadLocalState.get().stopTracer(iPop, j, z) : -1L;
        return jStopTracer == -1 ? TracerClock.nanoTime() - jPop : jStopTracer;
    }
}
