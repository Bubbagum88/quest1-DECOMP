package com.oculus.deviceconfigclient.shared;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class a {
    private static final String a = "a";
    private final Context b;
    private final AnalyticsEvent c = new AnalyticsEvent("oculus_device_config_event");

    /* renamed from: com.oculus.deviceconfigclient.shared.a$a, reason: collision with other inner class name */
    enum EnumC0022a {
        CLIENT_INSTANCE_CREATED,
        SUBSCRIBE_SUCCESS,
        SUBSCRIBE_FAILURE,
        GET_VALUE_SUCCESS,
        GET_VALUE_FAILURE,
        NOT_SUBSCRIBED,
        UNKNOWN_PARAM,
        INCORRECT_TYPE_PARAM,
        INCORRECT_DEFAULT_VALUE,
        MISSING_DEFAULT_VALUES,
        INTERNAL_ERROR
    }

    public enum b {
        BOOLEAN,
        DOUBLE,
        LONG,
        STRING,
        DEVICE_BOOLEAN,
        DEVICE_DOUBLE,
        DEVICE_LONG,
        DEVICE_STRING
    }

    private a(Context context) {
        this.b = context;
    }

    private a a(long j) {
        this.c.setExtra("latency", Long.valueOf(j));
        return this;
    }

    private static a a(Context context) {
        return new a(context);
    }

    private a a(EnumC0022a enumC0022a) {
        this.c.setExtra("sub_event", enumC0022a.toString().toLowerCase(Locale.US));
        return this;
    }

    private a a(b bVar, String str) {
        this.c.setExtra("valueType", bVar.toString().toLowerCase(Locale.US));
        this.c.setExtra("param_name", str);
        return this;
    }

    private a a(Exception exc) {
        a a2 = a(exc.getMessage());
        a2.c.setExtra("error_stacktrace", exc.getStackTrace().toString());
        return a2;
    }

    private a a(String str) {
        if (str != null) {
            this.c.setExtra("error_msg", str);
        }
        return this;
    }

    private void a() {
        UnifiedTelemetryLogger.getInstance(this.b).reportEvent(this.c, false);
    }

    public static void a(Context context, int i) {
        String format = String.format("Unknown MC type %s", Integer.valueOf(i));
        a(context).a(EnumC0022a.INTERNAL_ERROR).a(format).a();
        com.facebook.c.a.b.d(a, format);
    }

    public static void a(Context context, long j) {
        a(context).a(EnumC0022a.SUBSCRIBE_SUCCESS).a(j).a();
        com.facebook.c.a.b.a(a, "onSuccess()");
    }

    public static void a(Context context, b bVar, String str, Exception exc) {
        a(context).a(EnumC0022a.GET_VALUE_FAILURE).a(bVar, str).a(exc).a();
        com.facebook.c.a.b.b(a, "get%s(%s) threw an exception", bVar, str, exc);
    }

    public static void a(Context context, b bVar, String str, Object obj, String str2, long j) {
        a a2 = a(context).a(EnumC0022a.GET_VALUE_SUCCESS).a(bVar, str);
        if (obj != null) {
            a2.c.setExtra("value", obj);
        }
        a2.c.setExtra("source", str2);
        a2.a(j).a();
        com.facebook.c.a.b.a(a, "Get %s %s=%s Source: %s", bVar, str, obj, str2);
    }

    public static void a(Context context, Exception exc) {
        a(context).a(EnumC0022a.SUBSCRIBE_FAILURE).a(exc).a();
        com.facebook.c.a.b.b(a, "subscribe() threw an exception", (Throwable) exc);
    }

    public static void a(Context context, String str) {
        a(context).a(EnumC0022a.SUBSCRIBE_FAILURE).a(str).a();
        com.facebook.c.a.b.b(a, "onFailure(%s)", str);
    }

    public static void a(Context context, String str, String str2) {
        a(context).a(EnumC0022a.UNKNOWN_PARAM).a(str).b(str2).a();
        com.facebook.c.a.b.b(a, "%s: %s", str, str2);
    }

    private a b(String str) {
        this.c.setExtra("param_name", str);
        return this;
    }

    public static void b(Context context, long j) {
        a(context).a(EnumC0022a.CLIENT_INSTANCE_CREATED).a(j).a();
    }

    public static void b(Context context, Exception exc) {
        a(context).a(EnumC0022a.INTERNAL_ERROR).a(exc).a();
        com.facebook.c.a.b.b(a, "threw an exception", (Throwable) exc);
    }

    public static void b(Context context, String str) {
        a(context).a(EnumC0022a.NOT_SUBSCRIBED).a(str).a();
        com.facebook.c.a.b.d(a, str);
    }

    public static void b(Context context, String str, String str2) {
        a(context).a(EnumC0022a.INCORRECT_TYPE_PARAM).a(str).b(str2).a();
        com.facebook.c.a.b.b(a, "%s: %s", str, str2);
    }

    public static void c(Context context, String str) {
        a(context).a(EnumC0022a.INTERNAL_ERROR).a(str).a();
        com.facebook.c.a.b.d(a, str);
    }

    public static void c(Context context, String str, String str2) {
        a(context).a(EnumC0022a.INCORRECT_DEFAULT_VALUE).a(str).b(str2).a();
        com.facebook.c.a.b.b(a, "%s: %s", str, str2);
    }

    public static void d(Context context, String str, String str2) {
        a(context).a(EnumC0022a.MISSING_DEFAULT_VALUES).a(str).a();
        com.facebook.c.a.b.b(a, "%s: %s", str, str2);
    }

    public static void e(Context context, String str, String str2) {
        a(context).a(EnumC0022a.INTERNAL_ERROR).a(str).b(str2).a();
        com.facebook.c.a.b.b(a, "%s: %s", str, str2);
    }
}
