package X;

import java.lang.reflect.Method;
import java.util.concurrent.ScheduledThreadPoolExecutor;

/* renamed from: X.0lN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07980lN {
    public static final Method A00;

    static {
        Method method;
        try {
            method = C0S9.A0l(Boolean.TYPE, ScheduledThreadPoolExecutor.class, "setRemoveOnCancelPolicy");
        } catch (Throwable unused) {
            method = null;
        }
        A00 = method;
    }
}
