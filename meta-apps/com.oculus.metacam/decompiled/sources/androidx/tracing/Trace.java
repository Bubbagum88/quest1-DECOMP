package androidx.tracing;

import android.annotation.SuppressLint;
import android.os.Build;
import androidx.annotation.NonNull;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class Trace {
    public static Method sIsTagEnabledMethod;
    public static long sTraceTagApp;

    public static void beginSection(@NonNull String str) {
        if (Build.VERSION.SDK_INT >= 18) {
            android.os.Trace.beginSection(str);
        }
    }

    public static void endSection() {
        if (Build.VERSION.SDK_INT >= 18) {
            android.os.Trace.endSection();
        }
    }

    public static void handleException(@NonNull String str, @NonNull Exception exc) {
        if (exc instanceof InvocationTargetException) {
            Throwable cause = exc.getCause();
            if (cause instanceof RuntimeException) {
                throw ((RuntimeException) cause);
            }
            throw new RuntimeException(cause);
        }
        String str2 = "Unable to call " + str + " via reflection";
    }

    @SuppressLint({"NewApi"})
    public static boolean isEnabled() {
        try {
            if (sIsTagEnabledMethod == null) {
                return android.os.Trace.isEnabled();
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        boolean z = false;
        if (Build.VERSION.SDK_INT >= 18) {
            try {
                Method method = sIsTagEnabledMethod;
                if (method == null) {
                    sTraceTagApp = android.os.Trace.class.getField("TRACE_TAG_APP").getLong(null);
                    method = android.os.Trace.class.getMethod("isTagEnabled", Long.TYPE);
                    sIsTagEnabledMethod = method;
                }
                z = ((Boolean) method.invoke(null, Long.valueOf(sTraceTagApp))).booleanValue();
                return z;
            } catch (Exception e) {
                handleException("isTagEnabled", e);
            }
        }
        return z;
    }
}
