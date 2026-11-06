package X;

import android.os.Build;
import android.os.Trace;
import com.facebook.common.dextricks.StringTreeSet;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0ve, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19840ve {
    public static long A00;
    public static Method A01;
    public static Method A02;
    public static Method A03;

    public static String A00(String str, String str2) {
        return str.length() > 127 ? str.substring(0, StringTreeSet.OFFSET_BASE_ENCODING) : str2;
    }

    public static final void A01(Exception exc) throws Throwable {
        if (exc instanceof InvocationTargetException) {
            Throwable cause = exc.getCause();
            if (!(cause instanceof RuntimeException)) {
                throw AnonymousClass000.A0f(cause);
            }
            throw cause;
        }
    }

    public static final void A02(String str) {
        if (str.length() > 127) {
            str = str.substring(0, StringTreeSet.OFFSET_BASE_ENCODING);
        }
        Trace.beginSection(str);
    }

    public static final void A03(String str, int i) throws Throwable {
        if (Build.VERSION.SDK_INT >= 29) {
            AbstractC19830vd.A00(A00(str, str), i);
            return;
        }
        String strA00 = A00(str, str);
        try {
            Method method = A01;
            if (method == null) {
                method = Trace.class.getMethod("asyncTraceBegin", Long.TYPE, String.class, Integer.TYPE);
                A01 = method;
                if (method == null) {
                    throw AnonymousClass000.A0V("Required value was null.");
                }
            }
            method.invoke(null, Long.valueOf(A00), strA00, Integer.valueOf(i));
        } catch (Exception e) {
            A01(e);
        }
    }

    public static final void A04(String str, int i) throws Throwable {
        if (Build.VERSION.SDK_INT >= 29) {
            AbstractC19830vd.A01(A00(str, str), i);
            return;
        }
        String strA00 = A00(str, str);
        try {
            Method method = A02;
            if (method == null) {
                method = Trace.class.getMethod("asyncTraceEnd", Long.TYPE, String.class, Integer.TYPE);
                A02 = method;
                if (method == null) {
                    throw AnonymousClass000.A0V("Required value was null.");
                }
            }
            method.invoke(null, Long.valueOf(A00), strA00, Integer.valueOf(i));
        } catch (Exception e) {
            A01(e);
        }
    }

    public static final boolean A05() throws Throwable {
        if (Build.VERSION.SDK_INT >= 29) {
            return AbstractC19830vd.A02();
        }
        try {
            Method method = A03;
            if (method == null) {
                A00 = Trace.class.getField("TRACE_TAG_APP").getLong(null);
                method = Trace.class.getMethod("isTagEnabled", Long.TYPE);
                A03 = method;
                if (method == null) {
                    throw new IllegalArgumentException("Required value was null.");
                }
            }
            Object objInvoke = method.invoke(null, Long.valueOf(A00));
            C12060fs.A0Y(objInvoke, "null cannot be cast to non-null type kotlin.Boolean");
            return ((Boolean) objInvoke).booleanValue();
        } catch (Exception e) {
            A01(e);
            return false;
        }
    }
}
