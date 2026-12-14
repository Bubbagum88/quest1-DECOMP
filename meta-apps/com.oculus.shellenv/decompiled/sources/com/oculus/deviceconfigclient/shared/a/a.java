package com.oculus.deviceconfigclient.shared.a;

import android.content.Context;
import android.os.Process;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private static final String f120a = "a";
    private static boolean d = true;
    private final Context b;
    private final AnalyticsEvent c;

    public a(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.b = context;
        if (d) {
            try {
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event", f);
            } catch (NoSuchMethodError e) {
                com.facebook.a.a.b.b(f120a, e, "Switch back to legacy non-sampling API.");
                d = false;
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event");
            }
        } else {
            analyticsEvent = new AnalyticsEvent("oculus_device_config_event");
        }
        this.c = analyticsEvent;
        String packageName = this.b.getPackageName();
        if (packageName != null) {
            this.c.setExtra("package_name", packageName);
        }
        try {
            this.c.setExtra("pid", Integer.valueOf(Process.myPid()));
            this.c.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            com.facebook.a.a.b.d(f120a, "Failed to set pid or sid.");
        }
    }

    public final void a() {
        UnifiedTelemetryLogger.getInstance(this.b).reportEvent(this.c, false);
    }

    public final void a(long j) {
        this.c.setExtra("latency", Long.valueOf(j));
    }

    public final void a(b bVar) {
        this.c.setExtra("sub_event", bVar.toString().toLowerCase(Locale.US));
    }

    public final void a(d dVar, String str) {
        this.c.setExtra("valueType", dVar.toString().toLowerCase(Locale.US));
        this.c.setExtra("param_name", str);
    }

    public final void a(Boolean bool) {
        if (bool != null) {
            this.c.setExtra("sessionless", bool);
        }
    }

    public final void a(String str) {
        this.c.setExtra("source", str);
    }

    public final void a(Throwable th) {
        d(th.getMessage());
        this.c.setExtra("error_stacktrace", th.getStackTrace().toString());
    }

    public final void a(boolean z) {
        this.c.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public final void b(long j) {
        this.c.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void b(String str) {
        if (str != null) {
            this.c.setExtra("old_logging_id", str);
        }
    }

    public final void b(boolean z) {
        this.c.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void c(long j) {
        this.c.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public final void c(String str) {
        if (str != null) {
            this.c.setExtra("logging_id", str);
        }
    }

    public final void d(long j) {
        this.c.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public final void d(String str) {
        if (str != null) {
            this.c.setExtra("error_msg", str);
        }
    }

    public final void e(String str) {
        this.c.setExtra("param_name", str);
    }

    public final void f(String str) {
        if (str != null) {
            this.c.setExtra("value", str);
        }
    }

    public final void g(String str) {
        if (str != null) {
            this.c.setExtra("old_value", str);
        }
    }

    public final void h(String str) {
        this.c.setExtra("value_source", str);
    }

    public final void i(String str) {
        this.c.setExtra("service_push_client_error_message", str);
    }
}
