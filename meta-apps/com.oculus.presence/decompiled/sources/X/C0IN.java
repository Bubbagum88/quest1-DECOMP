package X;

import java.util.concurrent.Executor;

/* renamed from: X.0IN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IN {
    public static Executor A00(C0TJ c0tj, Executor executor) {
        if (executor != null) {
            return executor == EnumC00180Hv.A01 ? executor : new ExecutorC00160Ht(c0tj, executor);
        }
        throw null;
    }
}
