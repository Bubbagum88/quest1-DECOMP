package com.facebook.acra.a;

import android.content.Context;
import com.facebook.acra.anr.h;
import com.facebook.acra.i;
import com.facebook.acra.p;
import com.facebook.c.a.b;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.io.PrintWriter;
import java.util.HashMap;
import java.util.Map;
import java.util.UUID;

/* loaded from: classes.dex */
public class a implements h {
    private static final String a = "a";
    private final i b;
    private File c;
    private final C0000a d;
    private com.facebook.acra.anr.a e;
    private Context f;
    private final Map i = new HashMap();
    private int g = 1;
    private int h = 0;

    /* renamed from: com.facebook.acra.a.a$a, reason: collision with other inner class name */
    static class C0000a implements p {
        private final Context a;
        private final String b;

        public C0000a(Context context, String str) {
            this.a = context;
            this.b = str;
        }

        @Override // com.facebook.acra.p
        public final File a() {
            return new File(com.facebook.j.a.a.a.a(this.a, 1638712265), UUID.randomUUID().toString() + this.b);
        }
    }

    public a(Context context, i iVar) {
        this.f = context;
        this.b = iVar;
        this.d = new C0000a(context, ".cachedreport");
    }

    private void a() {
        boolean z;
        synchronized (this.i) {
            try {
                z = this.b.a(this.i);
            } catch (IOException unused) {
                z = false;
            }
            if (z) {
                this.i.clear();
            }
        }
    }

    private static boolean a(File file) {
        if (file == null) {
            return true;
        }
        boolean delete = file.delete();
        if (!delete && !file.exists()) {
            delete = true;
        }
        if (!delete) {
            b.a(a, "Could not delete error report: %s", file.getName());
        }
        return delete;
    }

    private static void b(File file) {
        if (file == null || file.listFiles() == null) {
            return;
        }
        for (File file2 : file.listFiles()) {
            if (file2.isDirectory()) {
                b(file2);
            }
            a(file2);
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void a(long j) {
        synchronized (this.i) {
            this.i.put("anr_main_thread_unblocked_uptime", Long.toString(j));
            a();
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void a(long j, int i) {
        synchronized (this.i) {
            this.i.put("anr_process_error_detection_failure_time", Long.toString(j));
            this.i.put("anr_process_error_detection_failure_cause", Integer.toString(i));
            a();
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void a(String str, String str2, long j) {
        synchronized (this.i) {
            this.i.put("anr_process_error_detected_time", Long.toString(j));
            this.i.put("anr_system_error_msg", str);
            this.i.put("anr_system_tag", str2);
            a();
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void a(String str, String str2, String str3, long j) {
        synchronized (this.i) {
            if (this.g >= 5) {
                return;
            }
            this.i.put("anr_other_process_error_state_" + this.g, str + ',' + j + ',' + str2 + ',' + str3);
            a();
            if (this.g > this.h) {
                this.h = this.g;
            }
            this.g++;
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void a(boolean z, String str, String str2, int i, boolean z2, boolean z3, long j, long j2, long j3, long j4, String str3, String str4, boolean z4, boolean z5, Long l) {
        OutputStream fileOutputStream;
        long j5 = j - this.b.k;
        long j6 = j2 - this.b.k;
        synchronized (this.i) {
            i.b("anr_process_error_detected_time", (String) this.i.get("anr_process_error_detected_time"));
            i.b("anr_process_error_detection_failure_time", (String) this.i.get("anr_process_error_detection_failure_time"));
            i.b("anr_process_error_detection_failure_cause", (String) this.i.get("anr_process_error_detection_failure_cause"));
            i.b("anr_system_error_msg", (String) this.i.get("anr_system_error_msg"));
            i.b("anr_system_tag", (String) this.i.get("anr_system_tag"));
            i.b("anr_process_error_started_time", (String) this.i.get("anr_process_error_started_time"));
            i.b("anr_main_thread_unblocked_uptime", (String) this.i.get("anr_main_thread_unblocked_uptime"));
            i.b("anr_am_expired_uptime", (String) this.i.get("anr_am_expired_uptime"));
            for (int i2 = 1; i2 <= this.h; i2++) {
                i.b("anr_other_process_error_state_" + i2, (String) this.i.get("anr_other_process_error_state_" + i2));
            }
            this.i.clear();
        }
        i.b("anr_detected_uptime", String.valueOf(j));
        i.b("anr_detect_time_tag", String.valueOf(j5));
        i.b("anr_recovery_delay", "-1");
        i.b("anr_detected_pre_gkstore", String.valueOf(z));
        i.b("anr_detector_id", String.valueOf(i));
        i.b("anr_detector_start_time", String.valueOf(j6));
        i.b("anr_started_in_foreground", String.valueOf(z2));
        i.b("anr_started_in_foreground_v2", String.valueOf(z3));
        i.b("anr_java_callback_uptime", String.valueOf(l));
        if (j3 > 0) {
            i.b("anr_detector_actual_start_time", String.valueOf(j3 - this.b.k));
        }
        if (j4 > 0) {
            i.b("anr_detector_switch_time", String.valueOf(j4 - this.b.k));
        }
        i.b("black_box_trace", str);
        i.b("long_stall_trace", str2);
        i.b("anr_async_broadcast_receivers", com.facebook.acra.b.a.a());
        OutputStream outputStream = null;
        i.b("first_sigquit", (String) null);
        if (z5) {
            i.b("anr_sigquit_records", com.facebook.acra.anr.i.a(l));
        }
        boolean d = com.facebook.acra.a.d();
        try {
            try {
                i.b("anr_with_sigquit_traces", z4 ? "1" : "0");
                if (str4 == null) {
                    if (d) {
                        fileOutputStream = new ByteArrayOutputStream();
                    } else {
                        if (this.c == null) {
                            this.c = new C0000a(this.f, ".stacktrace").a();
                        }
                        fileOutputStream = new FileOutputStream(this.c);
                    }
                    outputStream = fileOutputStream;
                    if (str3 != null) {
                        PrintWriter printWriter = new PrintWriter(outputStream);
                        if (!d) {
                            printWriter.println(this.b.n);
                            printWriter.println(this.b.o);
                        }
                        printWriter.write(str3);
                        printWriter.flush();
                    }
                    if (d) {
                        this.b.a(outputStream.toString(), this.d);
                    } else {
                        b.b(a, "Dumped traces to: %s (%d bytes)", this.c.getCanonicalPath(), Long.valueOf(this.c.length()));
                        this.b.a(this.c, this.d);
                    }
                } else {
                    this.b.a(new File(str4), this.d);
                }
                b.b(a, "ANR Report done");
                synchronized (this.i) {
                    a();
                }
            } catch (IOException e) {
                throw e;
            }
        } finally {
            if (outputStream != null) {
                outputStream.close();
            }
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void a(boolean z, boolean z2) {
        synchronized (this.i) {
            this.i.put("anr_started_in_foreground", String.valueOf(z));
            this.i.put("anr_started_in_foreground_v2", String.valueOf(z2));
            a();
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void b(long j) {
        synchronized (this.i) {
            this.i.put("anr_process_error_started_time", Long.toString(j));
            this.g = 1;
            a();
        }
    }

    @Override // com.facebook.acra.anr.h
    public final void c(long j) {
        String str;
        String str2;
        synchronized (this.i) {
            this.i.clear();
            this.g = 1;
        }
        i.b("anr_recovery_delay", String.valueOf(j));
        if (this.e != null) {
            b(com.facebook.j.a.a.a.a(this.f, 1638712265));
            str = a;
            str2 = "ANR Reports purged";
        } else {
            this.b.a(Integer.MAX_VALUE, (p) null, true, i.e.CACHED_ANR_REPORT);
            str = a;
            str2 = "ANR Reports sent";
        }
        b.b(str, str2);
    }
}
