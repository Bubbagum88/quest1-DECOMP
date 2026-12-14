package com.facebook.common.i;

import android.os.Build;
import android.os.Process;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
final class d implements b {
    private static final String a = "d";
    private static volatile Method b = null;
    private static volatile boolean c = false;
    private static volatile Method d = null;
    private static volatile boolean e = false;
    private static volatile Method f = null;
    private static volatile boolean g = false;

    d() {
    }

    static d a() {
        if (Build.VERSION.SDK_INT > 25) {
            return null;
        }
        boolean z = false;
        if (b() != null && c() != null) {
            if (!g) {
                f = a("readProcLines", String.class, String[].class, long[].class);
                g = true;
            }
            if (f != null) {
                z = true;
            }
        }
        if (z) {
            return new d();
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private static Object a(Method method, Object... objArr) {
        StringBuilder sb;
        String localizedMessage;
        InvocationTargetException invocationTargetException;
        if (method == null) {
            return Boolean.FALSE;
        }
        try {
            return method.invoke(null, objArr);
        } catch (IllegalAccessException e2) {
            if (Log.isLoggable(a, 6)) {
                sb = new StringBuilder("Error (IllegalAccessException - ");
                localizedMessage = e2.getLocalizedMessage();
                invocationTargetException = e2;
                sb.append(localizedMessage);
                sb.append(")");
                Log.e(a, sb.toString(), invocationTargetException);
            }
            return Boolean.FALSE;
        } catch (InvocationTargetException e3) {
            if (Log.isLoggable(a, 6)) {
                sb = new StringBuilder("Error (InvocationTargetException - ");
                localizedMessage = e3.getLocalizedMessage();
                invocationTargetException = e3;
                sb.append(localizedMessage);
                sb.append(")");
                Log.e(a, sb.toString(), invocationTargetException);
            }
            return Boolean.FALSE;
        }
    }

    private static Method a(String str, Class... clsArr) {
        try {
            return Process.class.getMethod(str, clsArr);
        } catch (NoSuchMethodException e2) {
            if (!Log.isLoggable(a, 5)) {
                return null;
            }
            Log.w(a, "Warning! Could not get access to JNI method - " + str, e2);
            return null;
        }
    }

    private static Method b() {
        if (!c) {
            b = d();
            c = true;
        }
        return b;
    }

    private static Method c() {
        if (!e) {
            d = e();
            e = true;
        }
        return d;
    }

    private static Method d() {
        return a("parseProcLine", byte[].class, Integer.TYPE, Integer.TYPE, int[].class, String[].class, long[].class, float[].class);
    }

    private static Method e() {
        return a("readProcFile", String.class, int[].class, String[].class, long[].class, float[].class);
    }

    @Override // com.facebook.common.i.b
    public final int a(String str, int[] iArr, String[] strArr, long[] jArr, float[] fArr) {
        Object a2 = a(c(), str, iArr, strArr, jArr, fArr);
        if (a2 == null) {
            return 2;
        }
        return ((Boolean) a2).booleanValue() ? 0 : 3;
    }

    @Override // com.facebook.common.i.b
    public final boolean a(byte[] bArr, int i, int i2, int[] iArr, String[] strArr, long[] jArr, float[] fArr) {
        Object a2 = a(b(), bArr, Integer.valueOf(i), Integer.valueOf(i2), iArr, strArr, jArr, fArr);
        if (a2 == null) {
            return false;
        }
        return ((Boolean) a2).booleanValue();
    }
}
