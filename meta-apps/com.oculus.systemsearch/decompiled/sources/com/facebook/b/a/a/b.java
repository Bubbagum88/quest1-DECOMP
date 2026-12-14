package com.facebook.b.a.a;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class b {
    public static final boolean a;
    public static final long b;
    private static final Method c;
    private static final Method d;
    private static volatile boolean e;

    static class a {
        public final Method a;
        public final Method b;
        public final long c;

        private a(Method method, Method method2, long j) {
            this.a = method;
            this.b = method2;
            this.c = j;
        }

        @TargetApi(18)
        public static a a() {
            try {
                Method method = Trace.class.getMethod("isTagEnabled", Long.TYPE);
                Method method2 = Trace.class.getMethod("setAppTracingAllowed", Boolean.TYPE);
                Field field = Trace.class.getField("TRACE_TAG_APP");
                if (field.getType() != Long.TYPE) {
                    return null;
                }
                return new a(method, method2, field.getLong(null));
            } catch (IllegalAccessException | NoSuchFieldException | NoSuchMethodException unused) {
                return null;
            }
        }
    }

    static {
        a = Build.VERSION.SDK_INT >= 18;
        a a2 = a ? a.a() : null;
        if (a2 != null) {
            c = a2.a;
            d = a2.b;
            b = a2.c;
            e = true;
            return;
        }
        c = null;
        d = null;
        b = 0L;
        e = false;
    }

    private static Object a(Method method, Object... objArr) {
        try {
            return method.invoke(null, objArr);
        } catch (IllegalAccessException unused) {
            e = false;
            return null;
        } catch (InvocationTargetException e2) {
            com.facebook.b.a.a(e2);
            return null;
        }
    }

    public static void a(boolean z) {
        if (e) {
            a((Method) com.facebook.infer.annotation.a.a(d), Boolean.valueOf(z));
        }
    }

    public static boolean a(long j) {
        Boolean bool;
        if (e && (bool = (Boolean) a((Method) com.facebook.infer.annotation.a.a(c), Long.valueOf(j))) != null) {
            return bool.booleanValue();
        }
        return false;
    }
}
