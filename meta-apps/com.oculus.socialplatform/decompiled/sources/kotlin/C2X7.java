package kotlin;

import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import java.util.concurrent.Callable;
import java.util.concurrent.Delayed;
import java.util.concurrent.TimeUnit;

@VisibleForTesting
/* renamed from: X.2X7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2X7<V> extends C2X8<V> implements C14k<V>, Runnable {
    public static final String __redex_internal_original_name = "WakingExecutorService$ListenableScheduledFutureImpl";
    public final C2X5<V> A00;
    public final /* synthetic */ C2XB A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C2X7(C2XB c2xb, Runnable runnable, V v) {
        super(c2xb.A00);
        this.A01 = c2xb;
        this.A00 = new C2X5<>(v, runnable);
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.run();
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.concurrent.Delayed
    public final long getDelay(TimeUnit timeUnit) {
        throw AnonymousClass001.A0k();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2X7(C2XB c2xb, Callable<V> callable) {
        super(c2xb.A00);
        this.A01 = c2xb;
        this.A00 = new C2X5<>(callable);
    }
}
