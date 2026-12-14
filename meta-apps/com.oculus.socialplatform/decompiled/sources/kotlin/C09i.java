package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.concurrent.PriorityBlockingQueue;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.09i, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09i extends AbstractC04150ju implements InterfaceC067413f {
    public volatile boolean A03;
    public final PriorityBlockingQueue<C066312n> A00 = new PriorityBlockingQueue<>();
    public final AtomicInteger A02 = new AtomicInteger();
    public final AtomicInteger A01 = new AtomicInteger();

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A03 = true;
    }

    private final InterfaceC067413f A00(Runnable runnable, long j) {
        if (!this.A03) {
            final C066312n c066312n = new C066312n(Long.valueOf(j), runnable, this.A01.incrementAndGet());
            PriorityBlockingQueue<C066312n> priorityBlockingQueue = this.A00;
            priorityBlockingQueue.add(c066312n);
            AtomicInteger atomicInteger = this.A02;
            if (atomicInteger.getAndIncrement() != 0) {
                final Runnable runnable2 = new Runnable(c066312n, this) { // from class: X.12m
                    public static final String __redex_internal_original_name = "TrampolineScheduler$TrampolineWorker$AppendToQueueTask";
                    public final C066312n A00;
                    public final /* synthetic */ C09i A01;

                    {
                        this.A01 = this;
                        this.A00 = c066312n;
                    }

                    @Override // java.lang.Runnable
                    public final void run() {
                        C066312n c066312n2 = this.A00;
                        c066312n2.A03 = true;
                        this.A01.A00.remove(c066312n2);
                    }
                };
                return new AbstractC04120jr<Runnable>(runnable2) { // from class: X.0E4
                    public static final long serialVersionUID = -8219729196779211169L;

                    @Override // java.util.concurrent.atomic.AtomicReference
                    public final String toString() {
                        StringBuilder A0j = AnonymousClass001.A0j("RunnableDisposable(disposed=");
                        A0j.append(AnonymousClass001.A1X(get()));
                        A0j.append(", ");
                        A0j.append(get());
                        return AnonymousClass001.A0Z(")", A0j);
                    }
                };
            }
            int i = 1;
            while (true) {
                if (this.A03) {
                    priorityBlockingQueue.clear();
                    break;
                }
                C066312n poll = priorityBlockingQueue.poll();
                if (poll == null) {
                    i = atomicInteger.addAndGet(-i);
                    if (i == 0) {
                        break;
                    }
                } else if (!poll.A03) {
                    poll.A00.run();
                }
            }
        }
        return C05y.INSTANCE;
    }

    @Override // kotlin.AbstractC04150ju
    @NonNull
    public final InterfaceC067413f A01(@NonNull Runnable runnable) {
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        return A00(runnable, timeUnit.convert(System.currentTimeMillis(), timeUnit));
    }

    @Override // kotlin.AbstractC04150ju
    @NonNull
    public final InterfaceC067413f A02(@NonNull final Runnable runnable, TimeUnit timeUnit, @NonNull long j) {
        TimeUnit timeUnit2 = TimeUnit.MILLISECONDS;
        final long convert = timeUnit2.convert(System.currentTimeMillis(), timeUnit2) + timeUnit.toMillis(j);
        return A00(new Runnable(this, runnable, convert) { // from class: X.12o
            public static final String __redex_internal_original_name = "TrampolineScheduler$SleepingRunnable";
            public final long A00;
            public final C09i A01;
            public final Runnable A02;

            @Override // java.lang.Runnable
            public final void run() {
                C09i c09i = this.A01;
                if (c09i.A03) {
                    return;
                }
                TimeUnit timeUnit3 = TimeUnit.MILLISECONDS;
                long convert2 = timeUnit3.convert(System.currentTimeMillis(), timeUnit3);
                long j2 = this.A00;
                if (j2 > convert2) {
                    try {
                        Thread.sleep(j2 - convert2);
                    } catch (InterruptedException e) {
                        AnonymousClass001.A13();
                        C12U.A07(e);
                        return;
                    }
                }
                if (c09i.A03) {
                    return;
                }
                this.A02.run();
            }

            {
                this.A02 = runnable;
                this.A01 = this;
                this.A00 = convert;
            }
        }, convert);
    }
}
