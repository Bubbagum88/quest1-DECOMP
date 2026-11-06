package kotlin;

import android.annotation.SuppressLint;
import android.os.Trace;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0GJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GJ {
    public static long A00;
    public static Method A01;

    @SuppressLint({"NewApi"})
    public static boolean A00() throws Throwable {
        try {
            if (A01 == null) {
                return Trace.isEnabled();
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        boolean zBooleanValue = false;
        try {
            Method methodA0b = A01;
            if (methodA0b == null) {
                A00 = Trace.class.getField("TRACE_TAG_APP").getLong(null);
                methodA0b = AnonymousClass000.A0b(Trace.class, Long.TYPE, "isTagEnabled", new Class[1], 0);
                A01 = methodA0b;
            }
            Object[] objArr = new Object[1];
            AnonymousClass000.A17(objArr, 0, A00);
            zBooleanValue = ((Boolean) methodA0b.invoke(null, objArr)).booleanValue();
            return zBooleanValue;
        } catch (Exception e) {
            if (!(e instanceof InvocationTargetException)) {
                Log.v("Trace", AnonymousClass008.A0C("Unable to call ", "isTagEnabled", " via reflection"), e);
                return zBooleanValue;
            }
            Throwable cause = e.getCause();
            if (cause instanceof RuntimeException) {
                throw cause;
            }
            throw new RuntimeException(cause);
        }
    }
}
