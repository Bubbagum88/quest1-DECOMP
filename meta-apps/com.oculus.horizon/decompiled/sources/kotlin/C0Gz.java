package kotlin;

import android.annotation.SuppressLint;
import android.os.Trace;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0Gz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gz {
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
            Method methodA0i = A01;
            if (methodA0i == null) {
                A00 = Trace.class.getField("TRACE_TAG_APP").getLong(null);
                methodA0i = AnonymousClass000.A0i(Trace.class, Long.TYPE, "isTagEnabled", new Class[1], 0);
                A01 = methodA0i;
            }
            Object[] objArr = new Object[1];
            AnonymousClass000.A1H(objArr, 0, A00);
            zBooleanValue = ((Boolean) methodA0i.invoke(null, objArr)).booleanValue();
            return zBooleanValue;
        } catch (Exception e) {
            if (!(e instanceof InvocationTargetException)) {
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
