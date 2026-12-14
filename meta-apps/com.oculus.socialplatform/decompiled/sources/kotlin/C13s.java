package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.TimeUnit;

/* renamed from: X.13s, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C13s {
    public static final long A00 = TimeUnit.MINUTES.toNanos(Long.getLong("rx2.scheduler.drift-tolerance", 15).longValue());

    public static int A00(String str) {
        return Math.min(10, Integer.getInteger(str, 5).intValue());
    }

    @NonNull
    public abstract AbstractC04150ju A01();

    @NonNull
    public InterfaceC067413f A02(@NonNull Runnable runnable) {
        return A03(runnable, TimeUnit.NANOSECONDS, 0L);
    }

    @NonNull
    public InterfaceC067413f A03(@NonNull Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
        AbstractC04150ju A01 = A01();
        C13F.A02(runnable);
        RunnableC04180jx runnableC04180jx = new RunnableC04180jx(A01, runnable);
        A01.A02(runnableC04180jx, timeUnit, j);
        return runnableC04180jx;
    }

    @NonNull
    public InterfaceC067413f A04(@NonNull Runnable runnable, TimeUnit timeUnit, long j, @NonNull long j2) {
        AbstractC04150ju A01 = A01();
        C13F.A02(runnable);
        RunnableC04170jw runnableC04170jw = new RunnableC04170jw(A01, runnable);
        C04060jl c04060jl = new C04060jl();
        C04060jl c04060jl2 = new C04060jl(c04060jl);
        long nanos = timeUnit.toNanos(j2);
        long convert = TimeUnit.NANOSECONDS.convert(System.currentTimeMillis(), TimeUnit.MILLISECONDS);
        InterfaceC067413f A02 = A01.A02(new RunnableC04160jv(A01, c04060jl2, runnableC04170jw, convert + timeUnit.toNanos(j), convert, nanos), timeUnit, j);
        C05y c05y = C05y.INSTANCE;
        if (A02 != c05y) {
            EnumC04080jn.replace(c04060jl, A02);
            A02 = c04060jl2;
        }
        return A02 == c05y ? A02 : runnableC04170jw;
    }
}
