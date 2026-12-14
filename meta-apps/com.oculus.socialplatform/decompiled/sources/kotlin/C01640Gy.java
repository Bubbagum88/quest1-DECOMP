package kotlin;

import android.annotation.SuppressLint;
import android.os.Trace;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0Gy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01640Gy {
    public static long A00;
    public static Method A01;

    @SuppressLint({"NewApi"})
    public static boolean A00() {
        try {
            if (A01 == null) {
                return Trace.isEnabled();
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        boolean z = false;
        try {
            Method method = A01;
            if (method == null) {
                A00 = Trace.class.getField("TRACE_TAG_APP").getLong(null);
                method = AnonymousClass001.A0l(Long.TYPE, Trace.class, "isTagEnabled");
                A01 = method;
            }
            z = ((Boolean) AnonymousClass001.A0P(Long.valueOf(A00), null, method)).booleanValue();
            return z;
        } catch (Exception e) {
            if (!(e instanceof InvocationTargetException)) {
                return z;
            }
            Throwable cause = e.getCause();
            if (cause instanceof RuntimeException) {
                throw cause;
            }
            throw new RuntimeException(cause);
        }
    }
}
