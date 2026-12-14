package com.facebook.systrace;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TraceConfig {
    public static final String TAG = "TraceConfig";
    public static final TraceListenerNotifier sListeners = new TraceListenerNotifier();
    public static volatile long sEnabledTags = 0;

    public static class UpdateSource {

        @Retention(RetentionPolicy.SOURCE)
        public @interface UpdateSourceType {
        }
    }

    /* renamed from: com.facebook.systrace.TraceConfig$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        @Override // java.lang.Runnable
        public void run() {
            TraceConfig.updateTraceConfig(1);
        }
    }

    @TargetApi(30)
    @DoNotOptimize
    public static class Api30Utils {
        public static AtomicBoolean isTracing = new AtomicBoolean(false);

        public static void updateTraceConfigIfNeeded() {
            boolean isEnabled = Trace.isEnabled();
            if (isTracing.compareAndSet(!isEnabled, isEnabled)) {
                TraceConfig.updateTraceConfig(4);
            }
        }
    }

    static {
        if (Build.VERSION.SDK_INT < 30) {
            updateTraceConfig(3);
            BLog.i(TAG, "Registering systrace sysprop listener");
            SystemPropertiesInternal.addChangeCallback(new AnonymousClass1());
        }
    }

    public static long computeTraceTags() {
        return SystemPropertiesInternal.getLong("debug.fbsystrace.tags", 0L);
    }

    public static boolean isTracing(long j) {
        return (j & sEnabledTags) != 0;
    }

    public static void staticInit() {
        if (Build.VERSION.SDK_INT < 30) {
            updateTraceConfig(3);
            BLog.i(TAG, "Registering systrace sysprop listener");
            SystemPropertiesInternal.addChangeCallback(new AnonymousClass1());
        }
    }

    public static void updateTraceConfig(int i) {
        long j = sEnabledTags;
        boolean computeIsTracing = SystraceEnabledDetector.computeIsTracing();
        long j2 = SystemPropertiesInternal.getLong("debug.fbsystrace.tags", 0L);
        long j3 = (!computeIsTracing || j2 == 0) ? 0L : j2 | 1;
        boolean z = (sEnabledTags == 0 && j3 != 0) || (j3 == 0 && sEnabledTags != 0);
        sEnabledTags = j3;
        String str = TAG;
        Object[] objArr = new Object[4];
        objArr[0] = i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? "unknown" : "force enable" : "section polling" : "init check" : "broadcast" : "sysprop" : "other";
        objArr[1] = Boolean.valueOf(z);
        objArr[2] = Long.valueOf(j);
        objArr[3] = Long.valueOf(sEnabledTags);
        BLog.i(str, String.format("Systrace trace config update - source:%s, changed:%b, enabledTags:0x%x->0x%x", objArr));
        if (z) {
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetEnabledTags(j3);
            }
            boolean z2 = i == 1 || i == 2;
            if (!(j3 > 0)) {
                sListeners.notifyListenersForTraceStop();
            } else if (!z2) {
                sListeners.notifyListenersForTraceStart();
            } else {
                sListeners.asyncNotifyListenersForTraceStart();
            }
        }
    }
}
