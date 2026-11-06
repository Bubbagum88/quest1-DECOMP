package kotlin;

import android.os.Trace;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Hi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01230Hi {
    public static final long A00;

    @Nullable
    public static final Method A01;

    @Nullable
    public static final Method A02;
    public static volatile boolean A03;

    static {
        try {
            Method methodA0b = AnonymousClass000.A0b(Trace.class, Long.TYPE, "isTagEnabled", new Class[1], 0);
            Method methodA0b2 = AnonymousClass000.A0b(Trace.class, Boolean.TYPE, "setAppTracingAllowed", new Class[1], 0);
            Field field = Trace.class.getField("TRACE_TAG_APP");
            if (field.getType() == Long.TYPE) {
                long j = field.getLong(null);
                A01 = methodA0b;
                A02 = methodA0b2;
                A00 = j;
                A03 = true;
            }
        } catch (IllegalAccessException | NoSuchFieldException | NoSuchMethodException unused) {
        }
    }
}
