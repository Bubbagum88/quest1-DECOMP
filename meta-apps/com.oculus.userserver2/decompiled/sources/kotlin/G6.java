package kotlin;

import android.annotation.SuppressLint;
import android.os.Trace;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class G6 {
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
                method = Trace.class.getMethod("isTagEnabled", Long.TYPE);
                A01 = method;
            }
            z = ((Boolean) method.invoke(null, Long.valueOf(A00))).booleanValue();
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
