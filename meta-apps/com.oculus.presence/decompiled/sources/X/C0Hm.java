package X;

import android.os.Trace;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

/* renamed from: X.0Hm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Hm {
    public static final long A00;
    public static final Method A01;
    public static final Method A02;
    public static volatile boolean A03;

    static {
        try {
            Class<?> cls = Long.TYPE;
            Method A10 = AnonymousClass001.A10(cls, Trace.class, "isTagEnabled");
            Method A102 = AnonymousClass001.A10(Boolean.TYPE, Trace.class, "setAppTracingAllowed");
            Field field = Trace.class.getField("TRACE_TAG_APP");
            if (field.getType() == cls) {
                long j = field.getLong(null);
                A01 = A10;
                A02 = A102;
                A00 = j;
                A03 = true;
            }
        } catch (IllegalAccessException | NoSuchFieldException | NoSuchMethodException unused) {
        }
    }
}
