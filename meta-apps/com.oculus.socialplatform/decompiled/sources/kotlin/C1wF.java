package kotlin;

import android.os.Trace;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1wF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1wF {
    public static final long A00;

    @Nullable
    public static final Method A01;

    @Nullable
    public static final Method A02;
    public static volatile boolean A03;

    static {
        try {
            Class<?> cls = Long.TYPE;
            Method A0l = AnonymousClass001.A0l(cls, Trace.class, "isTagEnabled");
            Method A0l2 = AnonymousClass001.A0l(Boolean.TYPE, Trace.class, "setAppTracingAllowed");
            Field field = Trace.class.getField("TRACE_TAG_APP");
            if (field.getType() == cls) {
                long j = field.getLong(null);
                A01 = A0l;
                A02 = A0l2;
                A00 = j;
                A03 = true;
            }
        } catch (IllegalAccessException | NoSuchFieldException | NoSuchMethodException unused) {
        }
    }
}
