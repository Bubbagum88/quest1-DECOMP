package com.facebook.systrace;

import android.os.Build;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.WeakHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class d {
    private static volatile WeakHashMap a;

    static class a implements j {
        private a() {
        }

        /* synthetic */ a(byte b) {
            this();
        }

        @Override // com.facebook.systrace.j
        public final void a() {
            d.b();
        }

        @Override // com.facebook.systrace.j
        public final void b() {
            d.c();
        }
    }

    static {
        e.a(new a((byte) 0));
    }

    public static void a() {
    }

    static /* synthetic */ void b() {
        if (e.a(64L)) {
            int myTid = Process.myTid();
            Thread currentThread = Thread.currentThread();
            com.facebook.systrace.a.a(64L, "thread_name", currentThread.getName(), myTid);
            if (a != null) {
                a.put(currentThread, Integer.valueOf(myTid));
            }
        }
        if (e.a(1L)) {
            StringBuilder sb = new StringBuilder(127);
            sb.append("Android trace tags: ");
            sb.append(e.b());
            sb.append(", Facebook trace tags: ");
            sb.append(e.c());
            com.facebook.systrace.a.a(64L, "process_labels", sb.toString(), 0);
        }
        if (e.a(64L)) {
            com.facebook.systrace.a.a(64L, "process_name", c.b(), 0);
            com.facebook.systrace.a.a(64L, "process_labels", String.format("device=%s,heapgrowthlimit=%s,heapstartsize=%s,heapminfree=%s,heapmaxfree=%s,heaptargetutilization=%s", Build.MODEL, com.facebook.b.a.a.a.a("dalvik.vm.heapgrowthlimit"), com.facebook.b.a.a.a.a("dalvik.vm.heapstartsize"), com.facebook.b.a.a.a.a("dalvik.vm.heapmaxfree"), com.facebook.b.a.a.a.a("dalvik.vm.heapminfree"), com.facebook.b.a.a.a.a("dalvik.vm.heaptargetutilization")), 0);
        }
        if (a != null) {
            d();
        }
    }

    static /* synthetic */ void c() {
    }

    private static void d() {
        if (e.a(64L)) {
            com.facebook.systrace.a.a(64L, "TraceExistingThreadsMetadata");
            try {
                for (Map.Entry entry : a.entrySet()) {
                    com.facebook.systrace.a.a(64L, "thread_name", ((Thread) entry.getKey()).getName(), ((Integer) entry.getValue()).intValue());
                }
            } finally {
                com.facebook.systrace.a.a(64L);
            }
        }
    }
}
