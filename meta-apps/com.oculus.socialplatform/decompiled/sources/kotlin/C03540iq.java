package kotlin;

import java.util.concurrent.Callable;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0iq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03540iq<T, R> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final long serialVersionUID = -6951100001833242599L;
    public volatile boolean active;
    public final int bufferSize;
    public volatile boolean cancelled;
    public volatile boolean done;
    public final InterfaceC068013t<? super R> downstream;
    public final C066012k error = new C066012k();
    public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> mapper;
    public final C03550ir<R> observer;
    public AnonymousClass139<T> queue;
    public int sourceMode;
    public final boolean tillTheEnd;
    public InterfaceC067413f upstream;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.cancelled = true;
        this.upstream.dispose();
        EnumC04080jn.dispose(this.observer);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.done = true;
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (!this.error.A01(th)) {
            C12U.A07(th);
        } else {
            this.done = true;
            A00();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.sourceMode == 0) {
            this.queue.offer(t);
        }
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            if (interfaceC067413f instanceof C0Dl) {
                InterfaceC03910jS interfaceC03910jS = (InterfaceC03910jS) interfaceC067413f;
                int requestFusion = interfaceC03910jS.requestFusion(3);
                if (requestFusion == 1) {
                    this.sourceMode = requestFusion;
                    this.queue = interfaceC03910jS;
                    this.done = true;
                    this.downstream.onSubscribe(this);
                    A00();
                    return;
                }
                if (requestFusion == 2) {
                    this.sourceMode = requestFusion;
                    this.queue = interfaceC03910jS;
                    this.downstream.onSubscribe(this);
                }
            }
            this.queue = new C007909t(this.bufferSize);
            this.downstream.onSubscribe(this);
        }
    }

    public C03540iq(InterfaceC068013t<? super R> interfaceC068013t, C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m, int i, boolean z) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
        this.bufferSize = i;
        this.tillTheEnd = z;
        this.observer = new C03550ir<>(interfaceC068013t, this);
    }

    public final void A00() {
        T poll;
        Throwable A00;
        if (getAndIncrement() != 0) {
            return;
        }
        InterfaceC068013t<? super R> interfaceC068013t = this.downstream;
        AnonymousClass139<T> anonymousClass139 = this.queue;
        C066012k c066012k = this.error;
        while (true) {
            if (!this.active) {
                if (!this.cancelled) {
                    if (!this.tillTheEnd && c066012k.get() != null) {
                        anonymousClass139.clear();
                        this.cancelled = true;
                        break;
                    }
                    boolean z = this.done;
                    try {
                        poll = anonymousClass139.poll();
                        boolean A1X = AnonymousClass001.A1X(poll);
                        if (z) {
                            if (A1X) {
                                this.cancelled = true;
                                A00 = c066012k.A00();
                                if (A00 == null) {
                                    interfaceC068013t.onComplete();
                                    return;
                                }
                            }
                        } else if (A1X) {
                        }
                    } catch (Throwable th) {
                        th = th;
                        C067013a.A01(th);
                        this.cancelled = true;
                        this.upstream.dispose();
                    }
                    try {
                        InterfaceC068113u A002 = C13F.A00(this.mapper, poll);
                        if (A002 instanceof Callable) {
                            try {
                                C00A c00a = (Object) ((Callable) A002).call();
                                if (c00a != null && !this.cancelled) {
                                    interfaceC068013t.onNext(c00a);
                                }
                            } catch (Throwable th2) {
                                C067013a.A01(th2);
                                c066012k.A01(th2);
                            }
                        } else {
                            this.active = true;
                            A002.A9R(this.observer);
                        }
                    } catch (Throwable th3) {
                        th = th3;
                        C067013a.A01(th);
                        this.cancelled = true;
                        this.upstream.dispose();
                        anonymousClass139.clear();
                        c066012k.A01(th);
                        A00 = c066012k.A00();
                        interfaceC068013t.onError(A00);
                        return;
                    }
                } else {
                    anonymousClass139.clear();
                    return;
                }
            }
            if (decrementAndGet() == 0) {
                return;
            }
        }
    }
}
