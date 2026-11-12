package kotlin;

import android.os.Build;
import android.os.Trace;
import android.util.Log;
import java.lang.reflect.Method;

@java.lang.Deprecated
/* renamed from: X.07k, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07k {
    public static Method A00;
    public static Method A01;
    public static Method A02;
    public static Method A03;

    static {
        if (Build.VERSION.SDK_INT < 29) {
            try {
                Trace.class.getField("TRACE_TAG_APP").getLong(null);
                Class cls = Long.TYPE;
                A02 = AnonymousClass000.A0b(Trace.class, cls, "isTagEnabled", new Class[1], 0);
                Class[] clsArr = new Class[3];
                clsArr[0] = cls;
                clsArr[1] = String.class;
                A00 = AnonymousClass000.A0b(Trace.class, Integer.TYPE, "asyncTraceBegin", clsArr, 2);
                Class[] clsArr2 = new Class[3];
                Class cls2 = Long.TYPE;
                clsArr2[0] = cls;
                clsArr2[1] = String.class;
                Class cls3 = Integer.TYPE;
                A01 = AnonymousClass000.A0b(Trace.class, cls3, "asyncTraceEnd", clsArr2, 2);
                Class[] clsArr3 = new Class[3];
                clsArr3[0] = Long.TYPE;
                clsArr3[1] = String.class;
                A03 = AnonymousClass000.A0b(Trace.class, cls3, "traceCounter", clsArr3, 2);
            } catch (Exception e) {
                Log.i("TraceCompat", "Unable to initialize via reflection.", e);
            }
        }
    }
}
