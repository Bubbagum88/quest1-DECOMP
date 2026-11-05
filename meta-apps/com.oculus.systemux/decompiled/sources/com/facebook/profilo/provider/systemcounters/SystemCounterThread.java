package com.facebook.profilo.provider.systemcounters;

import android.annotation.SuppressLint;
import android.os.Debug;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Message;
import android.os.Process;
import com.facebook.jni.HybridData;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.DoNotOptimize;
import com.facebook.soloader.SoLoader;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@DoNotStrip
/* loaded from: classes.dex */
public final class SystemCounterThread extends BaseTraceProvider {

    @GuardedBy("this")
    private boolean mAllThreadsMode;

    @GuardedBy("this")
    @Nullable
    private final CounterCollector mCounterCollector;

    @GuardedBy("this")
    private boolean mEnabled;

    @GuardedBy("this")
    private Handler mHandler;

    @GuardedBy("this")
    private HandlerThread mHandlerThread;

    @GuardedBy("this")
    private volatile boolean mHighFrequencyMode;

    @DoNotStrip
    private HybridData mHybridData;

    @GuardedBy("this")
    private SystemCounterLogger mSystemCounterLogger;
    public static final int PROVIDER_SYSTEM_COUNTERS = ProvidersRegistry.newProvider("system_counters");
    public static final int PROVIDER_HIGH_FREQ_THREAD_COUNTERS = ProvidersRegistry.newProvider("high_freq_main_thread_counters");

    public interface CounterCollector {
        void log(MultiBufferLogger multiBufferLogger);
    }

    private native HybridData initHybrid(MultiBufferLogger multiBufferLogger);

    @DoNotStrip
    static native void nativeAddToWhitelist(int i);

    @DoNotStrip
    static native void nativeRemoveFromWhitelist(int i);

    native void logCounters();

    native void logExpensiveCounters();

    native void logHighFrequencyThreadCounters();

    native void logTraceAnnotations();

    native void nativeSetHighFrequencyMode(boolean z);

    public SystemCounterThread() {
        this(null);
    }

    public SystemCounterThread(@Nullable CounterCollector counterCollector) {
        super("profilo_systemcounters");
        this.mCounterCollector = counterCollector;
        this.mSystemCounterLogger = new SystemCounterLogger(getLogger());
    }

    public void setHighFrequencyMode(boolean z) {
        this.mHighFrequencyMode = z;
        nativeSetHighFrequencyMode(z);
    }

    @SuppressLint({"BadMethodUse-android.os.HandlerThread._Constructor", "BadMethodUse-java.lang.Thread.start"})
    private synchronized void initHandler() {
        if (this.mHandler != null) {
            return;
        }
        this.mHandlerThread = new HandlerThread("Prflo:Counters");
        this.mHandlerThread.start();
        this.mHandler = new Handler(this.mHandlerThread.getLooper()) { // from class: com.facebook.profilo.provider.systemcounters.SystemCounterThread.1
            @Override // android.os.Handler
            public void handleMessage(Message message) {
                SystemCounterThread.this.postThreadWork(message.what, message.arg1);
            }
        };
    }

    private synchronized boolean shouldRun() {
        return this.mEnabled;
    }

    synchronized void postThreadWork(int i, int i2) {
        if (shouldRun()) {
            if (i == 1) {
                this.mSystemCounterLogger.logProcessCounters();
                logCounters();
                if (this.mCounterCollector != null) {
                    this.mCounterCollector.log(getLogger());
                }
            } else if (i == 2) {
                logHighFrequencyThreadCounters();
            } else if (i == 3) {
                logExpensiveCounters();
            } else {
                throw new IllegalArgumentException("Unknown message type");
            }
            this.mHandler.sendMessageDelayed(this.mHandler.obtainMessage(i, i2, 0), i2);
        }
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected synchronized void enable() {
        this.mHybridData = initHybrid(getLogger());
        this.mEnabled = true;
        initHandler();
        TraceContext enablingTraceContext = getEnablingTraceContext();
        if (TraceEvents.isEnabled(PROVIDER_SYSTEM_COUNTERS)) {
            setHighFrequencyMode(false);
            this.mAllThreadsMode = true;
            Debug.startAllocCounting();
            this.mSystemCounterLogger.reset();
            int intParam = 50;
            if (enablingTraceContext != null) {
                intParam = enablingTraceContext.mTraceConfigExtras.getIntParam("provider.system_counters.sampling_rate_ms", 50);
            }
            this.mHandler.obtainMessage(1, intParam, 0).sendToTarget();
            int intParam2 = 1000;
            if (enablingTraceContext != null) {
                intParam2 = enablingTraceContext.mTraceConfigExtras.getIntParam("provider.system_counters.expensive_sampling_rate_ms", 1000);
            }
            this.mHandler.obtainMessage(3, intParam2, 0).sendToTarget();
        }
        if (TraceEvents.isEnabled(PROVIDER_HIGH_FREQ_THREAD_COUNTERS)) {
            WhitelistApi.add(Process.myPid());
            setHighFrequencyMode(true);
            int intParam3 = 7;
            if (enablingTraceContext != null) {
                intParam3 = enablingTraceContext.mTraceConfigExtras.getIntParam("provider.high_freq_main_thread_counters.sampling_rate_ms", 7);
            }
            this.mHandler.obtainMessage(2, intParam3, 0).sendToTarget();
        }
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected synchronized void disable() {
        if (this.mEnabled) {
            this.mSystemCounterLogger.logProcessCounters();
            if (this.mAllThreadsMode) {
                logCounters();
                logExpensiveCounters();
            }
            if (this.mHighFrequencyMode) {
                logHighFrequencyThreadCounters();
                logTraceAnnotations();
            }
        }
        this.mEnabled = false;
        this.mAllThreadsMode = false;
        setHighFrequencyMode(false);
        if (this.mHybridData != null) {
            this.mHybridData.resetNative();
            this.mHybridData = null;
        }
        if (this.mHandlerThread != null) {
            this.mHandlerThread.quit();
            this.mHandlerThread = null;
        }
        this.mHandler = null;
        Debug.stopAllocCounting();
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getSupportedProviders() {
        return PROVIDER_SYSTEM_COUNTERS | PROVIDER_HIGH_FREQ_THREAD_COUNTERS;
    }

    @Override // com.facebook.profilo.core.BaseTraceProvider
    protected int getTracingProviders() {
        if (!this.mEnabled) {
            return 0;
        }
        int i = this.mAllThreadsMode ? 0 | PROVIDER_SYSTEM_COUNTERS : 0;
        return this.mHighFrequencyMode ? i | PROVIDER_HIGH_FREQ_THREAD_COUNTERS : i;
    }

    @DoNotOptimize
    public static class WhitelistApi {
        static {
            SoLoader.loadLibrary("profilo_systemcounters");
        }

        @DoNotOptimize
        public static void add(int i) {
            SystemCounterThread.nativeAddToWhitelist(i);
        }
    }
}
