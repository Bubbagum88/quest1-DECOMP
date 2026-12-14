package kotlin;

import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0CP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CP<T, U> extends AtomicInteger implements InterfaceC04220k1<Object>, C0xe {
    public static final long serialVersionUID = 2827772011130406689L;
    public final C0xg<T> source;
    public C0CO<T, U> subscriber;
    public final AtomicReference<C0xe> upstream = new AtomicReference<>();
    public final AtomicLong requested = new AtomicLong();

    @Override // kotlin.C0xe
    public final void cancel() {
        C0hm.cancel(this.upstream);
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        this.subscriber.cancel();
        this.subscriber.downstream.onComplete();
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        this.subscriber.cancel();
        this.subscriber.downstream.onError(th);
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        C0hm.deferredSetOnce(this.upstream, this.requested, c0xe);
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        C0hm.deferredRequest(this.upstream, this.requested, j);
    }

    public C0CP(C0xg<T> c0xg) {
        this.source = c0xg;
    }

    @Override // kotlin.C0xf
    public final void onNext(Object obj) {
        if (getAndIncrement() == 0) {
            while (this.upstream.get() != C0hm.CANCELLED) {
                this.source.A9U(this.subscriber);
                if (decrementAndGet() == 0) {
                    return;
                }
            }
        }
    }
}
