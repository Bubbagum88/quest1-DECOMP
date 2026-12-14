package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0jv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC04160jv implements Runnable, C12T {
    public static final String __redex_internal_original_name = "Scheduler$Worker$PeriodicTask";
    public long A00;
    public long A01;
    public long A02;
    public final long A03;

    @NonNull
    public final C04060jl A04;

    @NonNull
    public final Runnable A05;
    public final /* synthetic */ AbstractC04150ju A06;

    public RunnableC04160jv(AbstractC04150ju abstractC04150ju, @NonNull C04060jl c04060jl, Runnable runnable, @NonNull long j, long j2, long j3) {
        this.A06 = abstractC04150ju;
        this.A05 = runnable;
        this.A04 = c04060jl;
        this.A03 = j3;
        this.A01 = j2;
        this.A02 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        long j;
        this.A05.run();
        C04060jl c04060jl = this.A04;
        if (EnumC04080jn.isDisposed(c04060jl.get())) {
            return;
        }
        AbstractC04150ju abstractC04150ju = this.A06;
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        long convert = timeUnit.convert(System.currentTimeMillis(), TimeUnit.MILLISECONDS);
        long j2 = C13s.A00;
        long j3 = j2 + convert;
        long j4 = this.A01;
        if (j3 >= j4) {
            long j5 = this.A03;
            if (convert < j4 + j5 + j2) {
                long j6 = this.A02;
                long j7 = this.A00 + 1;
                this.A00 = j7;
                j = j6 + (j7 * j5);
                this.A01 = convert;
                EnumC04080jn.replace(c04060jl, abstractC04150ju.A02(this, timeUnit, j - convert));
            }
        }
        long j8 = this.A03;
        j = convert + j8;
        long j9 = this.A00 + 1;
        this.A00 = j9;
        this.A02 = j - (j8 * j9);
        this.A01 = convert;
        EnumC04080jn.replace(c04060jl, abstractC04150ju.A02(this, timeUnit, j - convert));
    }
}
