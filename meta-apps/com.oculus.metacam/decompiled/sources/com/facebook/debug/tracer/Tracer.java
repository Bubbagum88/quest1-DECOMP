package com.facebook.debug.tracer;

import com.facebook.common.build.BuildConstants;
import com.facebook.debug.log.BLog;
import com.facebook.systrace.Systrace;

/* loaded from: classes.dex */
public class Tracer {
    public static DefaultTracerConfigCallback sTracerConfigCallback = new DefaultTracerConfigCallback();
    public static final ThreadLocal<ThreadState> sThreadLocalState = new ThreadLocal<ThreadState>() { // from class: com.facebook.debug.tracer.Tracer.1
        @Override // java.lang.ThreadLocal
        public /* bridge */ /* synthetic */ ThreadState initialValue() {
            return new ThreadState();
        }
    };

    public static class ThreadState {
        public boolean stackOverflowDetected;
        public final LongStack tracerStack = new LongStack(20);
    }

    public static void stopTracer() {
        long j;
        Systrace.endSection(32L);
        if (BuildConstants.IS_INTERNAL_BUILD) {
            ThreadState threadState = sThreadLocalState.get();
            if (!threadState.stackOverflowDetected) {
                LongStack longStack = threadState.tracerStack;
                if (longStack.top + 1 < 2) {
                    BLog.d((Class<?>) Tracer.class, "Tracer stack underflow. There's an extra stopTracer somewhere.");
                    threadState.stackOverflowDetected = true;
                    return;
                }
                longStack.pop();
                int pop = (int) longStack.pop();
                if (pop != ThreadTrace.INVALID_TRACE_ID) {
                    j = ThreadTrace.sThreadLocalState.get().stopTracer(pop, 0L, false);
                } else {
                    j = -1;
                }
                if (j != -1) {
                    return;
                }
                TracerClock.nanoTime();
            }
        }
    }
}
