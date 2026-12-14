package com.facebook.a.a;

import com.facebook.common.stringformat.StringFormatUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class b {

    /* renamed from: a, reason: collision with root package name */
    private static volatile com.facebook.common.b.c f3a = c.a();
    private static volatile boolean b = false;
    private static final List c = new ArrayList();

    static {
        f3a.a(5);
        if (f3a == null) {
            throw new IllegalArgumentException();
        }
    }

    public static synchronized void a(int i) {
        synchronized (b.class) {
            f3a.a(2);
            Iterator it = c.iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
    }

    public static void a(String str, String str2) {
        if (f3a.b(3)) {
            f3a.b(str, str2);
        }
    }

    public static void a(String str, String str2, Object obj) {
        if (f3a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void a(String str, String str2, Object obj, Object obj2) {
        if (f3a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void a(String str, String str2, Object obj, Object obj2, Object obj3) {
        if (f3a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void a(String str, String str2, Object obj, Object obj2, Object obj3, Object obj4) {
        if (f3a.b(2)) {
            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3, obj4);
            if (f3a.b(2)) {
                f3a.a(str, formatStrLocaleSafe);
            }
        }
    }

    public static void a(String str, String str2, Throwable th) {
        if (f3a.b(6)) {
            f3a.b(str, str2, th);
        }
    }

    public static void a(String str, String str2, Object... objArr) {
        if (f3a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void a(String str, Throwable th, String str2) {
        if (f3a.b(5)) {
            f3a.a(str, str2, th);
        }
    }

    public static void a(String str, Throwable th, String str2, Object... objArr) {
        if (f3a.b(6)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void b(String str, String str2) {
        if (f3a.b(4)) {
            f3a.c(str, str2);
        }
    }

    public static void b(String str, String str2, Object obj, Object obj2, Object obj3, Object obj4) {
        if (f3a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3, obj4));
        }
    }

    public static void b(String str, String str2, Object... objArr) {
        if (f3a.b(6)) {
            d(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void b(String str, Throwable th, String str2) {
        if (f3a.b(6)) {
            f3a.b(str, str2, th);
        }
    }

    public static void c(String str, String str2) {
        if (f3a.b(5)) {
            f3a.d(str, str2);
        }
    }

    public static void d(String str, String str2) {
        if (f3a.b(6)) {
            f3a.e(str, str2);
        }
    }
}
