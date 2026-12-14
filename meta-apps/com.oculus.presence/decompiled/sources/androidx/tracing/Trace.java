package androidx.tracing;

import X.AnonymousClass001;
import X.AnonymousClass002;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class Trace {
    public static final String TAG = "Trace";
    public static Method sAsyncTraceBeginMethod;
    public static Method sAsyncTraceEndMethod;
    public static Method sIsTagEnabledMethod;
    public static Method sTraceCounterMethod;
    public static long sTraceTagApp;

    public static void beginAsyncSection(String str, int i) {
        try {
            if (sAsyncTraceBeginMethod == null) {
                TraceApi29Impl.beginAsyncSection(str, i);
                return;
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        beginAsyncSectionFallback(str, i);
    }

    public static void beginAsyncSectionFallback(String str, int i) {
        try {
            Method method = sAsyncTraceBeginMethod;
            if (method == null) {
                method = android.os.Trace.class.getMethod("asyncTraceBegin", Long.TYPE, String.class, Integer.TYPE);
                sAsyncTraceBeginMethod = method;
            }
            AnonymousClass002.A1J(str, method, i);
        } catch (Exception e) {
            handleException("asyncTraceBegin", e);
        }
    }

    public static void endAsyncSection(String str, int i) {
        try {
            if (sAsyncTraceEndMethod == null) {
                TraceApi29Impl.endAsyncSection(str, i);
                return;
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        endAsyncSectionFallback(str, i);
    }

    public static void endAsyncSectionFallback(String str, int i) {
        try {
            Method method = sAsyncTraceEndMethod;
            if (method == null) {
                method = android.os.Trace.class.getMethod("asyncTraceEnd", Long.TYPE, String.class, Integer.TYPE);
                sAsyncTraceEndMethod = method;
            }
            AnonymousClass002.A1J(str, method, i);
        } catch (Exception e) {
            handleException("asyncTraceEnd", e);
        }
    }

    public static void handleException(String str, Exception exc) {
        if (exc instanceof InvocationTargetException) {
            Throwable cause = exc.getCause();
            if (!(cause instanceof RuntimeException)) {
                throw new RuntimeException(cause);
            }
            throw cause;
        }
    }

    public static boolean isEnabled() {
        try {
            if (sIsTagEnabledMethod == null) {
                return android.os.Trace.isEnabled();
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        return isEnabledFallback();
    }

    public static boolean isEnabledFallback() {
        try {
            Method method = sIsTagEnabledMethod;
            if (method == null) {
                sTraceTagApp = android.os.Trace.class.getField("TRACE_TAG_APP").getLong(null);
                method = AnonymousClass001.A10(Long.TYPE, android.os.Trace.class, "isTagEnabled");
                sIsTagEnabledMethod = method;
            }
            return ((Boolean) AnonymousClass002.A0l(Long.valueOf(sTraceTagApp), null, method)).booleanValue();
        } catch (Exception e) {
            handleException("isTagEnabled", e);
            return false;
        }
    }

    public static void setCounter(String str, int i) {
        try {
            if (sTraceCounterMethod == null) {
                TraceApi29Impl.setCounter(str, i);
                return;
            }
        } catch (NoClassDefFoundError | NoSuchMethodError unused) {
        }
        setCounterFallback(str, i);
    }

    public static void setCounterFallback(String str, int i) {
        try {
            Method method = sTraceCounterMethod;
            if (method == null) {
                method = android.os.Trace.class.getMethod("traceCounter", Long.TYPE, String.class, Integer.TYPE);
                sTraceCounterMethod = method;
            }
            AnonymousClass002.A1J(str, method, i);
        } catch (Exception e) {
            handleException("traceCounter", e);
        }
    }

    public static void endSection() {
        android.os.Trace.endSection();
    }

    public static void beginSection(String str) {
        android.os.Trace.beginSection(str);
    }
}
