package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Build;
import android.os.Process;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.androidinternals.android.os.TraceInternal;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystraceMetadata {
    public static final String METADATA_PROCESS_LABELS = "process_labels";
    public static final String METADATA_PROCESS_NAME = "process_name";
    public static final String METADATA_THREAD_NAME = "thread_name";
    private static volatile WeakHashMap<Thread, Integer> sThreadTidMap;

    private static class JustInTimeTracer implements TraceListener {
        private JustInTimeTracer() {
        }

        @Override // com.facebook.systrace.TraceListener
        public void onTraceStarted() {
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
    public static void onTraceStarted() {
        traceCurrentThreadMetadata();
        traceTagsEnabledMetadata();
        traceProcessMetadata();
        if (!trackingTids()) {
            return;
        }
        traceExistingThreadsMetadata();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void onTraceStopped() {
    }

    public static void enableTidTracking() {
        sThreadTidMap = new WeakHashMap<>();
    }

    public static void init() {
    }

    private static boolean trackingTids() {
        return sThreadTidMap != null;
    }

    private static void traceTagsEnabledMetadata() {
        if (!TraceConfig.isTracing(1L)) {
            return;
        }
        StringBuilder taglist = new StringBuilder(TraceInternal.MAX_SECTION_NAME_LEN);
        taglist.append("Android trace tags: ");
        taglist.append(TraceConfig.getAndroidTagsEnabled());
        taglist.append(", Facebook trace tags: ");
        taglist.append(TraceConfig.getFacebookTagsEnabled());
        Systrace.traceMetadata(64L, METADATA_PROCESS_LABELS, taglist.toString(), 0);
    }

    private static void traceProcessMetadata() {
        if (TraceConfig.isTracing(64L)) {
            Systrace.traceMetadata(64L, METADATA_PROCESS_NAME, SystraceEnabledDetector.getMyCommandLine(), 0);
            Systrace.traceMetadata(64L, METADATA_PROCESS_LABELS, getProcessLabels(), 0);
        }
    }

    @SuppressLint({"StringFormatUse"})
    private static String getProcessLabels() {
        String heapgrowthlimit = SystemPropertiesInternal.get("dalvik.vm.heapgrowthlimit");
        String heapminfree = SystemPropertiesInternal.get("dalvik.vm.heapmaxfree");
        String heapmaxfree = SystemPropertiesInternal.get("dalvik.vm.heapminfree");
        String heapstartsize = SystemPropertiesInternal.get("dalvik.vm.heapstartsize");
        String heaptargetutilization = SystemPropertiesInternal.get("dalvik.vm.heaptargetutilization");
        String model = Build.MODEL;
        return String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", model, heapgrowthlimit, heapstartsize, heapminfree, heapmaxfree, heaptargetutilization);
    }

    public static void traceCurrentThreadMetadata() {
        if (!TraceConfig.isTracing(64L)) {
            return;
        }
        int tid = Process.myTid();
        Thread currentThread = Thread.currentThread();
        Systrace.traceMetadata(64L, METADATA_THREAD_NAME, currentThread.getName(), tid);
        if (sThreadTidMap != null) {
            sThreadTidMap.put(currentThread, Integer.valueOf(tid));
        }
    }

    private static void traceExistingThreadsMetadata() {
        if (TraceConfig.isTracing(64L)) {
            Systrace.beginSection(64L, "TraceExistingThreadsMetadata");
            try {
                for (Map.Entry<Thread, Integer> threadAndTid : sThreadTidMap.entrySet()) {
                    String name = threadAndTid.getKey().getName();
                    Systrace.traceMetadata(64L, METADATA_THREAD_NAME, name, threadAndTid.getValue().intValue());
                }
            } finally {
                Systrace.endSection(64L);
            }
        }
    }
}
