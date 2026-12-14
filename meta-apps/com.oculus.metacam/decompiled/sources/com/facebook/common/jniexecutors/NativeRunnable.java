package com.facebook.common.jniexecutors;

import com.facebook.common.build.BuildConstants;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.debug.tracer.LongStack;
import com.facebook.debug.tracer.ThreadTrace;
import com.facebook.debug.tracer.TraceEvent;
import com.facebook.debug.tracer.Tracer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeRunnable implements Runnable {

    @DoNotStrip
    @Nullable
    public HybridData mHybridData;

    @DoNotStrip
    @Nullable
    public volatile String mNativeExecutor;

    @DoNotStrip
    private native void nativeRun();

    static {
        NativeLoader.loadLibrary("jniexecutors");
    }

    @DoNotStrip
    public NativeRunnable(@Nullable HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // java.lang.Runnable
    public void run() {
        TraceEvent.Type type;
        long j;
        String str;
        Object[] objArr = null;
        if (Systrace.isTracing(32L)) {
            if (1 == -1 && (0 == 0 || objArr.length == 0)) {
                str = "%s";
            } else {
                try {
                    if (1 == 0) {
                        str = StringFormatUtil.formatStrLocaleSafe("%s");
                    } else if (1 == 1) {
                        str = StringFormatUtil.formatStrLocaleSafe("%s", this);
                    } else if (1 == 2) {
                        str = StringFormatUtil.formatStrLocaleSafe("%s", this, null);
                    } else if (1 == 3) {
                        str = StringFormatUtil.formatStrLocaleSafe("%s", this, null, null);
                    } else if (1 != 4) {
                        str = StringFormatUtil.formatStrLocaleSafe("%s", (Object[]) null);
                    } else {
                        str = StringFormatUtil.formatStrLocaleSafe("%s", this, null, null, null);
                    }
                } catch (IllegalFormatException e) {
                    BLog.wtf("Tracer", "Bad format string", e);
                    str = "%s";
                }
            }
            Systrace.beginSection(32L, str);
        }
        if (BuildConstants.IS_INTERNAL_BUILD) {
            Tracer.ThreadState threadState = Tracer.sThreadLocalState.get();
            if (!threadState.stackOverflowDetected) {
                LongStack longStack = threadState.tracerStack;
                if (longStack.top + 1 >= 100) {
                    BLog.d((Class<?>) Tracer.class, "Tracer stack overflow. There is probably a missing stopTracer somewhere.");
                    longStack.top = -1;
                    threadState.stackOverflowDetected = true;
                } else {
                    ThreadTrace threadTrace = ThreadTrace.sThreadLocalState.get();
                    Object[] objArr2 = {this};
                    threadTrace.pruneTracers();
                    AtomicInteger atomicInteger = ThreadTrace.sIdGenerator;
                    int incrementAndGet = atomicInteger.incrementAndGet();
                    while (true) {
                        if (incrementAndGet != ThreadTrace.INVALID_TRACE_ID && incrementAndGet != 0) {
                            break;
                        } else {
                            incrementAndGet = atomicInteger.incrementAndGet();
                        }
                    }
                    if (0 != 0) {
                        type = TraceEvent.Type.START_ASYNC;
                    } else {
                        type = TraceEvent.Type.START;
                    }
                    TraceEvent traceEvent = TraceEvent.get(type, incrementAndGet, "%s", objArr2, -1L, -1L);
                    ThreadTrace.addInternal(threadTrace, traceEvent);
                    threadTrace.mOutstandingEvents.append(incrementAndGet, traceEvent);
                    long j2 = traceEvent.mId;
                    int i = threadTrace.mEventsSize - 1;
                    while (true) {
                        if (i < 0) {
                            j = -1;
                            break;
                        }
                        TraceEvent traceEvent2 = threadTrace.mEvents[i];
                        if (traceEvent2 != null) {
                            j = traceEvent2.mEventTimeNanos;
                            break;
                        }
                        i--;
                    }
                    longStack.push(j2);
                    longStack.push(j);
                }
            }
        }
        try {
            nativeRun();
        } finally {
            Tracer.stopTracer();
        }
    }

    public String toString() {
        String str = this.mNativeExecutor;
        if (str == null) {
            return "NativeRunnable";
        }
        return "NativeRunnable - " + str;
    }
}
