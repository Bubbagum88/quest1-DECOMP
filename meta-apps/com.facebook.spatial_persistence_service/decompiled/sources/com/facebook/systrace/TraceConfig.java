package com.facebook.systrace;

import android.annotation.TargetApi;
import android.content.Context;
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
    private static final String FB_SYSTRACE_TAG_KEY = "debug.fbsystrace.tags";
    private static TraceConfigBroadcastListener sBroadcastListener;
    private static final String TAG = TraceConfig.class.getSimpleName();
    private static final TraceListenerNotifier sListeners = new TraceListenerNotifier();
    private static volatile long sEnabledTags = 0;

    static {
        staticInit();
    }

    static class UpdateSource {
        public static final int BROADCAST = 2;
        public static final int FORCE_ENABLE_SYSTRACE = 5;
        public static final int INIT_CHECK = 3;
        public static final int OTHER = 0;
        public static final int SECTION_POLLING = 4;
        public static final int SYS_PROPERTY_CALLBACK = 1;

        @Retention(RetentionPolicy.SOURCE)
        public @interface UpdateSourceType {
        }

        UpdateSource() {
        }

        public static String toString(int source) {
            if (source == 0) {
                return "other";
            }
            if (source == 1) {
                return "sysprop";
            }
            if (source == 2) {
                return "broadcast";
            }
            if (source == 3) {
                return "init check";
            }
            if (source == 4) {
                return "section polling";
            }
            if (source == 5) {
                return "force enable";
            }
            return "unknown";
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

    static void initConfigChangeListener(Context context) {
        if (Build.VERSION.SDK_INT >= 30 && sBroadcastListener == null) {
            BLog.i(TAG, "Registering systrace broadcast listener");
            sBroadcastListener = new TraceConfigBroadcastListener(context) { // from class: com.facebook.systrace.TraceConfig.2
                @Override // com.facebook.systrace.TraceConfigBroadcastListener
                public void handleConfigChange() {
                    TraceConfig.updateTraceConfig(2);
                }
            };
        }
    }

    private TraceConfig() {
    }

    public static void addListener(TraceListener listener) {
        sListeners.addListener(listener);
    }

    public static void removeListener(TraceListener listener) {
        sListeners.removeListener(listener);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void updateTraceConfig(int sourceState) {
        long traceTags;
        long prevTraceTags = sEnabledTags;
        boolean isTracing = SystraceEnabledDetector.computeIsTracing();
        long traceTags2 = computeTraceTags();
        if (!isTracing || traceTags2 == 0) {
            traceTags = 0;
        } else {
            traceTags = traceTags2 | 1;
        }
        boolean traceStatusChanged = (sEnabledTags == 0 && traceTags != 0) || (traceTags == 0 && sEnabledTags != 0);
        sEnabledTags = traceTags;
        BLog.i(TAG, String.format("Systrace trace config update - source:%s, changed:%b, enabledTags:0x%x->0x%x", UpdateSource.toString(sourceState), Boolean.valueOf(traceStatusChanged), Long.valueOf(prevTraceTags), Long.valueOf(sEnabledTags)));
        if (traceStatusChanged) {
            TraceDirect.setEnabledTags(traceTags);
            asyncNotifyListeners(traceTags, sourceState == 1 || sourceState == 2);
        }
    }

    static void forceEnabledTags(long tags) {
        sEnabledTags = tags;
    }

    static long computeTraceTags() {
        return SystemPropertiesInternal.getLong(FB_SYSTRACE_TAG_KEY, 0L);
    }

    private static void asyncNotifyListeners(long traceTags, boolean fromSystemPropertyChange) {
        boolean isTraceStarted = traceTags > 0;
        if (isTraceStarted) {
            if (!fromSystemPropertyChange) {
                sListeners.notifyListenersForTraceStart();
                return;
            } else {
                sListeners.asyncNotifyListenersForTraceStart();
                return;
            }
        }
        sListeners.notifyListenersForTraceStop();
    }

    public static boolean isTracing(long tag) {
        return (sEnabledTags & tag) != 0;
    }

    public static void setAppTracingAllowed(boolean allowed) {
        TraceInternal.setAppTracingAllowed(allowed);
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
            boolean enabled = Trace.isEnabled();
            if (isTracing.compareAndSet(!enabled, enabled)) {
                TraceConfig.updateTraceConfig(4);
            }
        }
    }
}
