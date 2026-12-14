package com.oculus.deviceconfigclient.shared.a;

import android.content.Context;

/* loaded from: classes.dex */
public class c {

    /* renamed from: a, reason: collision with root package name */
    private static final String f122a = "c";
    private static boolean b = false;
    private static float c = 0.1f;
    private static float d = 0.1f;
    private static float e = 1.0f;
    private static float f = 1.0f;

    public static void a(Context context, int i) {
        String format = String.format("Unknown MC type %s", Integer.valueOf(i));
        a aVar = new a(context, e);
        aVar.a(b.l);
        aVar.d(format);
        aVar.a();
        com.facebook.a.a.b.d(f122a, format);
    }

    public static void a(Context context, long j) {
        a aVar = new a(context, c);
        aVar.a(b.b);
        aVar.a(j);
        aVar.a();
        if (b) {
            com.facebook.a.a.b.a(f122a, "onSuccess()");
        }
    }

    public static void a(Context context, long j, long j2, long j3, boolean z, boolean z2, String str) {
        a aVar = new a(context, 1.0f);
        aVar.a(b.s);
        aVar.b(j);
        aVar.d(j2);
        aVar.c(j3);
        aVar.a(z);
        aVar.b(z2);
        if (!str.isEmpty()) {
            aVar.i(str);
        }
        aVar.a();
        if (b) {
            com.facebook.a.a.b.b(f122a, "Processed configs pushed by service with push id (%d), storage write success (%s), in automation (%s), has errors (%s)", Long.valueOf(j), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(!str.isEmpty()));
        }
    }

    public static void a(Context context, d dVar, String str) {
        a aVar = new a(context, e);
        aVar.a(b.g);
        aVar.a(dVar, str);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "Invalid input param: %s", str);
    }

    public static void a(Context context, d dVar, String str, Exception exc) {
        a aVar = new a(context, e);
        aVar.a(b.e);
        aVar.a(dVar, str);
        aVar.a(exc);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "get%s(%s) threw an exception", dVar, str, exc);
    }

    public static void a(Context context, d dVar, String str, String str2, long j) {
        a aVar = new a(context, d);
        aVar.a(b.f);
        aVar.a(dVar, str);
        aVar.f(str2);
        aVar.a(j);
        aVar.a();
        if (b) {
            com.facebook.a.a.b.a(f122a, "Get %s %s=%s", dVar, str, str2);
        }
    }

    public static void a(Context context, d dVar, String str, String str2, String str3, long j, String str4, Boolean bool) {
        a aVar = new a(context, d);
        aVar.a(b.d);
        aVar.a(dVar, str);
        aVar.f(str2);
        aVar.a(str3);
        aVar.a(j);
        aVar.c(str4);
        aVar.a(bool);
        aVar.a();
        if (b) {
            com.facebook.a.a.b.b(f122a, "Get %s %s=%s Source: %s", dVar, str, str2, str3);
        }
    }

    public static void a(Context context, Exception exc) {
        a aVar = new a(context, e);
        aVar.a(b.c);
        aVar.a(exc);
        aVar.a();
        com.facebook.a.a.b.a(f122a, "subscribe() threw an exception", (Throwable) exc);
    }

    public static void a(Context context, String str) {
        a aVar = new a(context, e);
        aVar.a(b.c);
        aVar.d(str);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "onFailure(%s)", str);
    }

    public static void a(Context context, String str, Boolean bool) {
        a aVar = new a(context, f);
        aVar.a(b.o);
        aVar.c(str);
        aVar.a(bool);
        aVar.a();
        if (b) {
            com.facebook.a.a.b.a(f122a, "Call MobileConfig to log Exposure with LoggingId: %s", str);
        }
    }

    public static void a(Context context, String str, String str2) {
        a aVar = new a(context, e);
        aVar.a(b.h);
        aVar.d(str);
        aVar.e(str2);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "%s: %s", str, str2);
    }

    public static void a(Context context, String str, String str2, String str3, Boolean bool) {
        a aVar = new a(context, f);
        aVar.a(b.n);
        aVar.e(str);
        aVar.f(str2);
        aVar.c(str3);
        aVar.a(bool);
        aVar.a();
        if (b) {
            com.facebook.a.a.b.a(f122a, "Send Exposure for %s=%s with LoggingId: %s", str, str2, str3);
        }
    }

    public static void a(Context context, String str, String str2, String str3, String str4, String str5, boolean z, com.facebook.mobileconfig.factory.b bVar) {
        a aVar = new a(context, 1.0f);
        aVar.a(b.p);
        aVar.e(str);
        aVar.g(str2);
        aVar.f(str3);
        aVar.b(str4);
        aVar.c(str5);
        aVar.a(Boolean.valueOf(z));
        aVar.h(bVar.toString());
        aVar.a();
    }

    public static void a(Context context, String str, String str2, String str3, boolean z, com.facebook.mobileconfig.factory.b bVar) {
        a aVar = new a(context, d);
        aVar.a(b.q);
        aVar.e(str);
        aVar.f(str2);
        aVar.c(str3);
        aVar.a(Boolean.valueOf(z));
        aVar.h(bVar.toString());
        aVar.a();
    }

    public static void a(Context context, Throwable th) {
        a aVar = new a(context, e);
        aVar.a(b.l);
        aVar.a(th);
        aVar.a();
        com.facebook.a.a.b.a(f122a, "threw an exception", th);
    }

    public static void a(Double d2) {
        if (d2 != null) {
            c = (float) d2.doubleValue();
        }
    }

    public static void a(boolean z) {
        b = z;
    }

    public static void b(Context context, long j) {
        a aVar = new a(context, d);
        aVar.a(b.f121a);
        aVar.a(j);
        aVar.a();
        if (b) {
            com.facebook.a.a.b.a(f122a, "Instance created - latency: %s ms", Long.valueOf(j));
        }
    }

    public static void b(Context context, Exception exc) {
        a aVar = new a(context, e);
        aVar.a(b.m);
        aVar.a(exc);
        aVar.a();
        com.facebook.a.a.b.d(f122a, "write cache threw an exception.");
    }

    public static void b(Context context, String str) {
        a aVar = new a(context, e);
        aVar.a(b.l);
        aVar.d(str);
        aVar.a();
        com.facebook.a.a.b.d(f122a, str);
    }

    public static void b(Context context, String str, String str2) {
        a aVar = new a(context, e);
        aVar.a(b.i);
        aVar.d(str);
        aVar.e(str2);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "%s: %s", str, str2);
    }

    public static void b(Double d2) {
        if (d2 != null) {
            d = (float) d2.doubleValue();
        }
    }

    public static void c(Context context, String str, String str2) {
        a aVar = new a(context, e);
        aVar.a(b.j);
        aVar.d(str);
        aVar.e(str2);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "%s: %s", str, str2);
    }

    public static void c(Double d2) {
        if (d2 != null) {
            e = (float) d2.doubleValue();
        }
    }

    public static void d(Context context, String str, String str2) {
        a aVar = new a(context, e);
        aVar.a(b.k);
        aVar.d(str);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "%s: %s", str, str2);
    }

    public static void d(Double d2) {
        if (d2 != null) {
            f = (float) d2.doubleValue();
        }
    }

    public static void e(Context context, String str, String str2) {
        a aVar = new a(context, e);
        aVar.a(b.r);
        aVar.d(str);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "%s: %s", str, str2);
    }

    public static void f(Context context, String str, String str2) {
        a aVar = new a(context, e);
        aVar.a(b.l);
        aVar.d(str);
        aVar.e(str2);
        aVar.a();
        com.facebook.a.a.b.b(f122a, "%s: %s", str, str2);
    }
}
