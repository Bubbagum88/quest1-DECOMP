package com.facebook.systrace;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.androidinternals.android.os.TraceInternal;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class TraceConfig {
    private static final String TAG = "TraceConfig";
    private static final TraceListenerNotifier sListeners = new TraceListenerNotifier();
    private static volatile long sEnabledTags = 0;

    static {
        staticInit();
    }

    static class UpdateSource {

        @Retention(RetentionPolicy.SOURCE)
        public @interface UpdateSourceType {
        }

        public static String toString(int i) {
            return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? "unknown" : "force enable" : "section polling" : "init check" : "broadcast" : "sysprop" : "other";
        }

        UpdateSource() {
        }
    }

    private static void staticInit() {
        if (Build.VERSION.SDK_INT < 30) {
            updateTraceConfig(3);
            BLog.i(TAG, "Registering systrace sysprop listener");
            SystemPropertiesInternal.addChangeCallback(new Runnable() { // from class: com.facebook.systrace.TraceConfig.1
                @Override // java.lang.Runnable
                public void run() {
                    TraceConfig.updateTraceConfig(1);
                }
            });
        }
    }

    private TraceConfig() {
    }

    public static void addListener(TraceListener traceListener) {
        sListeners.addListener(traceListener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void updateTraceConfig(int i) {
        long j = sEnabledTags;
        boolean zComputeIsTracing = SystraceEnabledDetector.computeIsTracing();
        long jComputeTraceTags = computeTraceTags();
        long j2 = (!zComputeIsTracing || jComputeTraceTags == 0) ? 0L : jComputeTraceTags | 1;
        boolean z = (sEnabledTags == 0 && j2 != 0) || (j2 == 0 && sEnabledTags != 0);
        sEnabledTags = j2;
        BLog.i(TAG, String.format("Systrace trace config update - source:%s, changed:%b, enabledTags:0x%x->0x%x", UpdateSource.toString(i), Boolean.valueOf(z), Long.valueOf(j), Long.valueOf(sEnabledTags)));
        if (z) {
            TraceDirect.setEnabledTags(j2);
            asyncNotifyListeners(j2, i == 1 || i == 2);
        }
    }

    static long computeTraceTags() {
        return SystemPropertiesInternal.getLong("debug.fbsystrace.tags", 0L);
    }

    private static void asyncNotifyListeners(long j, boolean z) {
        if (!(j > 0)) {
            sListeners.notifyListenersForTraceStop();
        } else if (!z) {
            sListeners.notifyListenersForTraceStart();
        } else {
            sListeners.asyncNotifyListenersForTraceStart();
        }
    }

    public static boolean isTracing(long j) {
        return (j & sEnabledTags) != 0;
    }

    public static void setAppTracingAllowed(boolean z) {
        TraceInternal.setAppTracingAllowed(z);
        updateTraceConfig(5);
    }

    static long getAndroidTagsEnabled() {
        return SystemPropertiesInternal.getLong("debug.atrace.tags.enableflags", 0L);
    }

    static long getFacebookTagsEnabled() {
        return sEnabledTags;
    }

    @TargetApi(30)
    @DoNotOptimize
    static class Api30Utils {
        static AtomicBoolean isTracing = new AtomicBoolean(false);

        Api30Utils() {
        }

        static void updateTraceConfigIfNeeded() {
            boolean zIsEnabled = Trace.isEnabled();
            if (isTracing.compareAndSet(!zIsEnabled, zIsEnabled)) {
                TraceConfig.updateTraceConfig(4);
            }
        }
    }
}
