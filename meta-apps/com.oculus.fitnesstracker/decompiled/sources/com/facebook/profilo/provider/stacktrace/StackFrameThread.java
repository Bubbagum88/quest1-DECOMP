package com.facebook.profilo.provider.stacktrace;

import X.AbstractC02260Kn;
import X.C0Kq;
import X.C0RR;
import android.app.Application;
import android.content.Context;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* loaded from: classes.dex */
public final class StackFrameThread extends AbstractC02260Kn {
    public static final int PROVIDER_NATIVE_STACK_TRACE;
    public static final int PROVIDER_STACK_FRAME;
    public static final int PROVIDER_WALL_TIME_STACK_TRACE;
    public final Context mContext;
    public volatile boolean mEnabled;
    public Thread mProfilerThread;
    public TraceContext mSavedTraceContext;
    public int mSystemClockTimeIntervalMs;

    public static native int nativeCpuClockResolutionMicros();

    static {
        C0Kq c0Kq = ProvidersRegistry.A00;
        PROVIDER_STACK_FRAME = c0Kq.A02(ApkUpdateInfoContract.EXTRA_STACK_TRACE);
        PROVIDER_WALL_TIME_STACK_TRACE = c0Kq.A02("wall_time_stack_trace");
        PROVIDER_NATIVE_STACK_TRACE = c0Kq.A02("native_stack_trace");
    }

    public StackFrameThread(Context context) {
        super("profilo_stacktrace");
        this.mSystemClockTimeIntervalMs = -1;
        Context applicationContext = context.getApplicationContext();
        if (applicationContext == null && (context instanceof Application)) {
            this.mContext = context;
        } else {
            this.mContext = applicationContext;
        }
    }

    @Override // X.AbstractC02260Kn
    public void disable() {
        if (this.mEnabled) {
            this.mSavedTraceContext = null;
            this.mEnabled = false;
            synchronized (CPUProfiler.class) {
                if (CPUProfiler.sInitialized) {
                    CPUProfiler.nativeStopProfiling();
                }
            }
            Thread thread = this.mProfilerThread;
            if (thread == null) {
                return;
            }
            try {
                thread.join();
            } catch (InterruptedException e) {
                throw new RuntimeException(e);
            }
        }
        this.mProfilerThread = null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:89:0x0129, code lost:
    
        if (r5 != false) goto L64;
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:72:0x0160. Please report as an issue. */
    /* JADX WARN: Failed to find 'out' block for switch in B:85:0x00b6. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0098 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0178 A[Catch: all -> 0x01cb, TryCatch #2 {, blocks: (B:71:0x015c, B:72:0x0160, B:43:0x016c, B:46:0x0173, B:48:0x0178, B:50:0x017c, B:55:0x0195, B:57:0x0198, B:66:0x01c9, B:67:0x01ca, B:59:0x0183, B:61:0x018e), top: B:70:0x015c, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x017d  */
    @Override // X.AbstractC02260Kn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void enable() {
        /*
            Method dump skipped, instructions count: 548
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.profilo.provider.stacktrace.StackFrameThread.enable():void");
    }

    @Override // X.AbstractC02260Kn
    public int getSupportedProviders() {
        return PROVIDER_NATIVE_STACK_TRACE | PROVIDER_STACK_FRAME | PROVIDER_WALL_TIME_STACK_TRACE;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0015, code lost:
    
        if ((r2 & r1) != 0) goto L9;
     */
    @Override // X.AbstractC02260Kn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getTracingProviders() {
        /*
            r4 = this;
            com.facebook.profilo.ipc.TraceContext r1 = r4.mSavedTraceContext
            boolean r0 = r4.mEnabled
            r3 = 0
            if (r0 == 0) goto L1d
            if (r1 == 0) goto L1d
            int r2 = r1.A02
            int r1 = com.facebook.profilo.provider.stacktrace.StackFrameThread.PROVIDER_WALL_TIME_STACK_TRACE
            r0 = r2 & r1
            if (r0 != 0) goto L17
            int r1 = com.facebook.profilo.provider.stacktrace.StackFrameThread.PROVIDER_STACK_FRAME
            r0 = r2 & r1
            if (r0 == 0) goto L18
        L17:
            r3 = r3 | r1
        L18:
            int r0 = com.facebook.profilo.provider.stacktrace.StackFrameThread.PROVIDER_NATIVE_STACK_TRACE
            r2 = r2 & r0
            r2 = r2 | r3
            return r2
        L1d:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.profilo.provider.stacktrace.StackFrameThread.getTracingProviders():int");
    }

    @Override // X.AbstractC02260Kn
    public void onTraceEnded(TraceContext traceContext, C0RR c0rr) {
        int i;
        int i2 = traceContext.A02;
        int i3 = PROVIDER_STACK_FRAME;
        int i4 = PROVIDER_WALL_TIME_STACK_TRACE;
        if (((i3 | i4) & i2) != 0) {
            logAnnotation("provider.stack_trace.art_compatibility", Boolean.toString(ArtCompatibility.isCompatible(this.mContext)));
            int i5 = ((i3 | i4) & i2) != 0 ? 32753 : 0;
            if ((PROVIDER_NATIVE_STACK_TRACE & i2) != 0) {
                i5 |= 4;
            }
            synchronized (CPUProfiler.class) {
                i = CPUProfiler.sAvailableTracers;
            }
            logAnnotation("provider.stack_trace.tracers", Integer.toBinaryString(i5 & i));
        }
        if ((i2 & getSupportedProviders()) != 0) {
            logAnnotation("provider.stack_trace.cpu_timer_res_us", Integer.toString(nativeCpuClockResolutionMicros()));
        }
    }

    @Override // X.AbstractC02260Kn
    public void onTraceStarted(TraceContext traceContext, C0RR c0rr) {
        if (CPUProfiler.sInitialized) {
            CPUProfiler.nativeResetFrameworkNamesSet();
        }
    }

    private void logAnnotation(String str, String str2) {
        MultiBufferLogger A03 = A03();
        A03.writeBytesEntry(0, 57, A03.writeBytesEntry(0, 56, A03.writeStandardEntry(6, 52, 0L, 0, 0, 0, 0L), str), str2);
    }
}
