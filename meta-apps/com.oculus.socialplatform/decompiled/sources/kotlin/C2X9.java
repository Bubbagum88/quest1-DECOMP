package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.PriorityQueue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2X9, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2X9<V> extends C2XJ implements Future<V> {
    private final Future<V> A00() {
        return this instanceof C2X7 ? ((C2X7) this).A00 : ((C2X6) this).A00;
    }

    @Override // java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        if (!(this instanceof C2X7)) {
            return A00().cancel(z);
        }
        C2X7<?> c2x7 = (C2X7) this;
        C2XB c2xb = c2x7.A01;
        synchronized (c2xb) {
            PriorityQueue<C2XC<?>> priorityQueue = c2xb.A03;
            Iterator<C2XC<?>> it = priorityQueue.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                C2XC<?> next = it.next();
                if (next.A01 == c2x7) {
                    priorityQueue.remove(next);
                    C2XB.A02(c2xb);
                    break;
                }
            }
        }
        return c2x7.A00.cancel(z);
    }

    public V get(long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        return A00().get(j, timeUnit);
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return A00().isCancelled();
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return A00().isDone();
    }

    public V get() throws InterruptedException, ExecutionException {
        return A00().get();
    }
}
