package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Build;
import android.os.Process;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Map;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystraceMetadata {
    private static volatile WeakHashMap<Thread, Integer> sThreadTidMap;

    public static void init() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onTraceStopped() {
    }

    private static class JustInTimeTracer implements TraceListener {
        private JustInTimeTracer() {
        }

        @Override // com.facebook.systrace.TraceListener
        public void onTraceStarted() throws IOException {
            SystraceMetadata.onTraceStarted();
        }

        @Override // com.facebook.systrace.TraceListener
        public void onTraceStopped() {
            SystraceMetadata.onTraceStopped();
        }
    }

    static {
        TraceConfig.addListener(new JustInTimeTracer());
    }

    private SystraceMetadata() {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onTraceStarted() throws IOException {
        traceCurrentThreadMetadata();
        traceTagsEnabledMetadata();
        traceProcessMetadata();
        if (trackingTids()) {
            traceExistingThreadsMetadata();
        }
    }

    private static boolean trackingTids() {
        return sThreadTidMap != null;
    }

    private static void traceTagsEnabledMetadata() throws IOException {
        if (TraceConfig.isTracing(1L)) {
            StringBuilder sb = new StringBuilder(127);
            sb.append("Android trace tags: ");
            sb.append(TraceConfig.getAndroidTagsEnabled());
            sb.append(", Facebook trace tags: ");
            sb.append(TraceConfig.getFacebookTagsEnabled());
            Systrace.traceMetadata(64L, "process_labels", sb.toString(), 0);
        }
    }

    private static void traceProcessMetadata() throws IOException {
        if (TraceConfig.isTracing(64L)) {
            Systrace.traceMetadata(64L, "process_name", SystraceEnabledDetector.getMyCommandLine(), 0);
            Systrace.traceMetadata(64L, "process_labels", getProcessLabels(), 0);
        }
    }

    @SuppressLint({"StringFormatUse"})
    private static String getProcessLabels() {
        return String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, SystemPropertiesInternal.get("dalvik.vm.heapgrowthlimit"), SystemPropertiesInternal.get("dalvik.vm.heapstartsize"), SystemPropertiesInternal.get("dalvik.vm.heapmaxfree"), SystemPropertiesInternal.get("dalvik.vm.heapminfree"), SystemPropertiesInternal.get("dalvik.vm.heaptargetutilization"));
    }

    public static void traceCurrentThreadMetadata() throws IOException {
        if (TraceConfig.isTracing(64L)) {
            int iMyTid = Process.myTid();
            Thread threadCurrentThread = Thread.currentThread();
            Systrace.traceMetadata(64L, "thread_name", threadCurrentThread.getName(), iMyTid);
            if (sThreadTidMap != null) {
                sThreadTidMap.put(threadCurrentThread, Integer.valueOf(iMyTid));
            }
        }
    }

    private static void traceExistingThreadsMetadata() throws IOException {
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
