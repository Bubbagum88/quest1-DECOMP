package kotlin;

import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import java.util.Iterator;
import java.util.PriorityQueue;
import java.util.concurrent.Callable;
import java.util.concurrent.Delayed;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;

@VisibleForTesting
/* renamed from: X.05y, reason: invalid class name */
/* loaded from: classes.dex */
public class C05y<V> extends C08O<V> implements C0X7<V>, Runnable {
    public static final String __redex_internal_original_name = "WakingExecutorService$ListenableScheduledFutureImpl";
    public final C0X8<V> A00;
    public final /* synthetic */ ExecutorServiceC005505x A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C05y(ExecutorServiceC005505x executorServiceC005505x, Callable<V> callable) {
        super(executorServiceC005505x.A00);
        this.A01 = executorServiceC005505x;
        this.A00 = new C0X8<>(callable);
    }

    @Override // kotlin.C0X9, java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        ExecutorServiceC005505x executorServiceC005505x = this.A01;
        synchronized (executorServiceC005505x) {
            PriorityQueue<C0CX<?>> priorityQueue = executorServiceC005505x.A03;
            Iterator<C0CX<?>> it = priorityQueue.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                C0CX<?> next = it.next();
                if (next.A01 == this) {
                    priorityQueue.remove(next);
                    ExecutorServiceC005505x.A02(executorServiceC005505x);
                    break;
                }
            }
        }
        return this.A00.cancel(z);
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.run();
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Delayed delayed) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.Delayed
    public final long getDelay(TimeUnit timeUnit) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.C0p9
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A00;
    }

    @Override // kotlin.C0X9
    public final /* bridge */ /* synthetic */ Future A01() {
        return this.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C05y(ExecutorServiceC005505x executorServiceC005505x, Runnable runnable, V v) {
        super(executorServiceC005505x.A00);
        this.A01 = executorServiceC005505x;
        this.A00 = new C0X8<>(v, runnable);
    }
}
