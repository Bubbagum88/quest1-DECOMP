package kotlin;

import android.os.Trace;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Is {
    public static final long A00;

    @Nullable
    public static final Method A01;

    @Nullable
    public static final Method A02;
    public static volatile boolean A03;

    static {
        try {
            Class<?> cls = Long.TYPE;
            Method method = Trace.class.getMethod("isTagEnabled", cls);
            Method method2 = Trace.class.getMethod("setAppTracingAllowed", Boolean.TYPE);
            Field field = Trace.class.getField("TRACE_TAG_APP");
            if (field.getType() == cls) {
                long j = field.getLong(null);
                A01 = method;
                A02 = method2;
                A00 = j;
                A03 = true;
            }
        } catch (IllegalAccessException | NoSuchFieldException | NoSuchMethodException unused) {
        }
    }
}
