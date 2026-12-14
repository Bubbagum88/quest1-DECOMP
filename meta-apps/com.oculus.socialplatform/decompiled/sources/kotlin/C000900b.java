package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.00b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000900b<T> extends AbstractC004705w<T> implements InterfaceC068013t<T> {
    public static final long serialVersionUID = 4109457741734051389L;
    public final InterfaceC068013t<? super T> downstream;
    public final C13V onFinally;
    public C0Dl<T> qd;
    public boolean syncFused;
    public InterfaceC067413f upstream;

    private final void A00() {
        if (compareAndSet(0, 1)) {
            try {
                this.onFinally.run();
            } catch (Throwable th) {
                C067013a.A01(th);
                C12U.A07(th);
            }
        }
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        this.qd.clear();
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.upstream.dispose();
        A00();
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return this.qd.isEmpty();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.downstream.onComplete();
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.downstream.onError(th);
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        this.downstream.onNext(t);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            if (interfaceC067413f instanceof C0Dl) {
                this.qd = (C0Dl) interfaceC067413f;
            }
            this.downstream.onSubscribe(this);
        }
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() throws Exception {
        T poll = this.qd.poll();
        if (poll == null && this.syncFused) {
            A00();
        }
        return poll;
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        C0Dl<T> c0Dl = this.qd;
        if (c0Dl == null || (i & 4) != 0) {
            return 0;
        }
        int requestFusion = c0Dl.requestFusion(i);
        if (requestFusion != 0) {
            this.syncFused = requestFusion == 1;
        }
        return requestFusion;
    }

    public C000900b(InterfaceC068013t<? super T> interfaceC068013t, C13V c13v) {
        this.downstream = interfaceC068013t;
        this.onFinally = c13v;
    }
}
