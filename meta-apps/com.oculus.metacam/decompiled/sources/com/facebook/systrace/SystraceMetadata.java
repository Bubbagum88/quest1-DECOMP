package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystraceMetadata {
    public static volatile WeakHashMap<Thread, Integer> sThreadTidMap;

    public static class JustInTimeTracer {
        public void onTraceStarted() {
            if (TraceConfig.isTracing(64L)) {
                int myTid = Process.myTid();
                Thread currentThread = Thread.currentThread();
                Systrace.traceMetadata(64L, "thread_name", currentThread.getName(), myTid);
                if (SystraceMetadata.sThreadTidMap != null) {
                    SystraceMetadata.sThreadTidMap.put(currentThread, Integer.valueOf(myTid));
                }
            }
            if (TraceConfig.isTracing(1L)) {
                StringBuilder sb = new StringBuilder(127);
                sb.append("Android trace tags: ");
                sb.append(SystemPropertiesInternal.getLong("debug.atrace.tags.enableflags", 0L));
                sb.append(", Facebook trace tags: ");
                sb.append(TraceConfig.sEnabledTags);
                Systrace.traceMetadata(64L, "process_labels", sb.toString(), 0);
            }
            if (TraceConfig.isTracing(64L)) {
                Systrace.traceMetadata(64L, "process_name", SystraceEnabledDetector.getMyCommandLine(), 0);
                Systrace.traceMetadata(64L, "process_labels", String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, SystemPropertiesInternal.get("dalvik.vm.heapgrowthlimit"), SystemPropertiesInternal.get("dalvik.vm.heapstartsize"), SystemPropertiesInternal.get("dalvik.vm.heapmaxfree"), SystemPropertiesInternal.get("dalvik.vm.heapminfree"), SystemPropertiesInternal.get("dalvik.vm.heaptargetutilization")), 0);
            }
            if (SystraceMetadata.sThreadTidMap != null) {
                SystraceMetadata.traceExistingThreadsMetadata();
            }
        }
    }

    static {
        TraceConfig.sListeners.addListener(new JustInTimeTracer());
    }

    public static void traceExistingThreadsMetadata() {
        if (TraceConfig.isTracing(64L)) {
            Systrace.beginSection(64L, "TraceExistingThreadsMetadata");
            try {
                for (Map.Entry<Thread, Integer> entry : sThreadTidMap.entrySet()) {
                    Systrace.traceMetadata(64L, "thread_name", entry.getKey().getName(), entry.getValue().intValue());
                }
            } finally {
                Systrace.endSection(64L);
            }
        }
    }
}
