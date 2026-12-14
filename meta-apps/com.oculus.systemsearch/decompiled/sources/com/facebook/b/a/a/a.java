package com.facebook.b.a.a;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class a {
    private static final Method a;
    private static final Method b;
    private static final Method c;
    private static final Method d;
    private static final Method e;
    private static volatile boolean f;

    /* renamed from: com.facebook.b.a.a.a$a, reason: collision with other inner class name */
    static class C0005a {
        public final Method a;
        public final Method b;
        public final Method c;
        public final Method d;
        public final Method e;

        private C0005a(Method method, Method method2, Method method3, Method method4, Method method5) {
            this.a = method;
            this.b = method2;
            this.c = method3;
            this.d = method4;
            this.e = method5;
        }

        public static C0005a a() {
            try {
                Class<?> cls = Class.forName("android.os.SystemProperties");
                return new C0005a(Build.VERSION.SDK_INT >= 16 ? cls.getMethod("addChangeCallback", Runnable.class) : null, cls.getMethod("get", String.class), cls.getMethod("getBoolean", String.class, Boolean.TYPE), cls.getMethod("getLong", String.class, Long.TYPE), cls.getMethod("set", String.class, String.class));
            } catch (ClassNotFoundException | NoSuchMethodException unused) {
                return null;
            }
        }
    }

    static {
        boolean z;
        C0005a a2 = C0005a.a();
        if (a2 != null) {
            e = a2.a;
            a = a2.b;
            b = a2.c;
            c = a2.d;
            d = a2.e;
            z = true;
        } else {
            e = null;
            a = null;
            b = null;
            c = null;
            d = null;
            z = false;
        }
        f = z;
    }

    public static long a(String str, long j) {
        Long l;
        if (f && (l = (Long) a(c, str, 0L)) != null) {
            return l.longValue();
        }
        return 0L;
    }

    private static Object a(Method method, Object... objArr) {
        if (method == null) {
            return null;
        }
        try {
            return method.invoke(null, objArr);
        } catch (IllegalAccessException unused) {
            f = false;
            return null;
        } catch (InvocationTargetException e2) {
            com.facebook.b.a.a(e2);
            return null;
        }
    }

    public static String a(String str) {
        String str2;
        return (f && (str2 = (String) a(a, str)) != null) ? str2 : com.oculus.d.a.a.e;
    }

    public static void a(Runnable runnable) {
        if (f) {
            a(e, runnable);
        }
    }
}
