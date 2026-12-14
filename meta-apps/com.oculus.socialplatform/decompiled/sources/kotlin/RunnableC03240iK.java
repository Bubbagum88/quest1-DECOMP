package kotlin;

import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03240iK<T> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "ObservableThrottleLatest$ThrottleLatestObserver";
    public static final long serialVersionUID = -8296689127439125014L;
    public volatile boolean cancelled;
    public volatile boolean done;
    public final InterfaceC068013t<? super T> downstream;
    public Throwable error;
    public volatile boolean timerFired;
    public boolean timerRunning;
    public final TimeUnit unit;
    public InterfaceC067413f upstream;
    public final AbstractC04150ju worker;
    public final long timeout = 250;
    public final boolean emitLast = false;
    public final AtomicReference<T> latest = new AtomicReference<>();

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.cancelled = true;
        this.upstream.dispose();
        this.worker.dispose();
        if (getAndIncrement() == 0) {
            this.latest.lazySet(null);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.done = true;
        A00();
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.timerFired = true;
        A00();
    }

    public RunnableC03240iK(InterfaceC068013t interfaceC068013t, AbstractC04150ju abstractC04150ju, TimeUnit timeUnit) {
        this.downstream = interfaceC068013t;
        this.unit = timeUnit;
        this.worker = abstractC04150ju;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.error = th;
        this.done = true;
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        this.latest.set(t);
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            this.downstream.onSubscribe(this);
        }
    }

    private final void A00() {
        if (getAndIncrement() == 0) {
            AtomicReference<T> atomicReference = this.latest;
            InterfaceC068013t<? super T> interfaceC068013t = this.downstream;
            int i = 1;
            while (!this.cancelled) {
                boolean z = this.done;
                if (!z || this.error == null) {
                    boolean A1X = AnonymousClass001.A1X(atomicReference.get());
                    if (z) {
                        T andSet = atomicReference.getAndSet(null);
                        if (!A1X && this.emitLast) {
                            interfaceC068013t.onNext(andSet);
                        }
                        interfaceC068013t.onComplete();
                    } else {
                        if (A1X) {
                            if (this.timerFired) {
                                this.timerRunning = false;
                                this.timerFired = false;
                            }
                        } else if (!this.timerRunning || this.timerFired) {
                            interfaceC068013t.onNext(atomicReference.getAndSet(null));
                            this.timerFired = false;
                            this.timerRunning = true;
                            this.worker.A02(this, this.unit, this.timeout);
                        }
                        i = addAndGet(-i);
                        if (i == 0) {
                            return;
                        }
                    }
                } else {
                    atomicReference.lazySet(null);
                    interfaceC068013t.onError(this.error);
                }
                this.worker.dispose();
                return;
            }
            atomicReference.lazySet(null);
        }
    }
}
