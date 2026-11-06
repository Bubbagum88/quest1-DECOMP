package X;

import android.os.Build;
import android.os.Trace;
import java.lang.reflect.Method;

@Deprecated
/* renamed from: X.0vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19850vf {
    public static Method A00;
    public static Method A01;
    public static Method A02;
    public static Method A03;

    static {
        if (Build.VERSION.SDK_INT < 29) {
            try {
                Trace.class.getField("TRACE_TAG_APP").getLong(null);
                Class cls = Long.TYPE;
                A02 = Trace.class.getMethod("isTagEnabled", cls);
                Class cls2 = Integer.TYPE;
                A00 = Trace.class.getMethod("asyncTraceBegin", cls, String.class, cls2);
                A01 = Trace.class.getMethod("asyncTraceEnd", cls, String.class, cls2);
                A03 = Trace.class.getMethod("traceCounter", cls, String.class, cls2);
            } catch (Exception unused) {
            }
        }
    }
}
