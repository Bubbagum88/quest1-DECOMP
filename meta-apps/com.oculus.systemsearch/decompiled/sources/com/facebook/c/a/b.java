package com.facebook.c.a;

import android.annotation.SuppressLint;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@NullsafeStrict
@SuppressLint({"StringFormatUse", "BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
/* loaded from: classes.dex */
public final class b {
    private static volatile com.facebook.common.f.c a = c.a();
    private static volatile boolean b = false;
    private static final List c = new ArrayList();

    static {
        a.a(5);
        com.facebook.common.f.c cVar = a;
        if (cVar == null) {
            throw new IllegalArgumentException();
        }
        com.facebook.common.f.a.a = cVar;
    }

    public static synchronized void a(int i) {
        synchronized (b.class) {
            a.a(i);
            Iterator it = c.iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
    }

    public static void a(String str, String str2) {
        if (a.b(3)) {
            a.b(str, str2);
        }
    }

    public static void a(String str, String str2, Object obj) {
        if (a.b(2)) {
            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str2, obj);
            if (a.b(2)) {
                a.a(str, formatStrLocaleSafe);
            }
        }
    }

    public static void a(String str, String str2, Object obj, Object obj2) {
        if (a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void a(String str, String str2, Object obj, Object obj2, Object obj3) {
        if (a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3));
        }
    }

    public static void a(String str, String str2, Object obj, Object obj2, Object obj3, Object obj4) {
        if (a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2, obj3, obj4));
        }
    }

    public static void a(String str, String str2, Throwable th) {
        if (a.b(5)) {
            a.b(str, str2, th);
        }
    }

    public static void a(String str, String str2, Object... objArr) {
        if (a.b(5)) {
            c(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void a(String str, Throwable th, String str2) {
        if (a.b(4)) {
            a.a(str, str2, th);
        }
    }

    public static void a(String str, Throwable th, String str2, Object... objArr) {
        if (a.b(5)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void b(String str, String str2) {
        if (a.b(4)) {
            a.c(str, str2);
        }
    }

    public static void b(String str, String str2, Object obj) {
        if (a.b(3)) {
            a(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void b(String str, String str2, Object obj, Object obj2) {
        if (a.b(4)) {
            b(str, StringFormatUtil.formatStrLocaleSafe(str2, obj, obj2));
        }
    }

    public static void b(String str, String str2, Throwable th) {
        if (a.b(6)) {
            a.c(str, str2, th);
        }
    }

    public static void b(String str, String str2, Object... objArr) {
        if (a.b(6)) {
            d(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
        }
    }

    public static void b(String str, Throwable th, String str2) {
        if (a.b(5)) {
            a.b(str, str2, th);
        }
    }

    public static void b(String str, Throwable th, String str2, Object... objArr) {
        if (a.b(6)) {
            b(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), th);
        }
    }

    public static void c(String str, String str2) {
        if (a.b(5)) {
            a.d(str, str2);
        }
    }

    public static void c(String str, String str2, Object obj) {
        if (a.b(4)) {
            b(str, StringFormatUtil.formatStrLocaleSafe(str2, obj));
        }
    }

    public static void c(String str, Throwable th, String str2) {
        if (a.b(6)) {
            a.c(str, str2, th);
        }
    }

    public static void d(String str, String str2) {
        if (a.b(6)) {
            a.e(str, str2);
        }
    }
}
