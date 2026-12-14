package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.09h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007209h<T> extends AtomicInteger implements InterfaceC04220k1<T>, C0xe {
    public static final long serialVersionUID = -4945028590049415624L;
    public volatile boolean done;
    public final C0xf<? super T> downstream;
    public final C066012k error = new C066012k();
    public final AtomicLong requested = new AtomicLong();
    public final AtomicReference<C0xe> upstream = new AtomicReference<>();
    public final AtomicBoolean once = new AtomicBoolean();

    @Override // kotlin.C0xf
    public final void onComplete() {
        this.done = true;
        C0xf<? super T> c0xf = this.downstream;
        C066012k c066012k = this.error;
        if (getAndIncrement() == 0) {
            Throwable A00 = c066012k.A00();
            if (A00 != null) {
                c0xf.onError(A00);
            } else {
                c0xf.onComplete();
            }
        }
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        this.done = true;
        C0xf<? super T> c0xf = this.downstream;
        C066012k c066012k = this.error;
        if (!c066012k.A01(th)) {
            C12U.A07(th);
        } else if (getAndIncrement() == 0) {
            c0xf.onError(c066012k.A00());
        }
    }

    @Override // kotlin.C0xe
    public final void cancel() {
        if (this.done) {
            return;
        }
        C0hm.cancel(this.upstream);
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        C0xf<? super T> c0xf = this.downstream;
        C066012k c066012k = this.error;
        if (get() == 0 && compareAndSet(0, 1)) {
            c0xf.onNext(t);
            if (decrementAndGet() != 0) {
                Throwable A00 = c066012k.A00();
                if (A00 != null) {
                    c0xf.onError(A00);
                } else {
                    c0xf.onComplete();
                }
            }
        }
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (this.once.compareAndSet(false, true)) {
            this.downstream.onSubscribe(this);
            C0hm.deferredSetOnce(this.upstream, this.requested, c0xe);
        } else {
            c0xe.cancel();
            cancel();
            onError(AnonymousClass001.A0N("§2.12 violated: onSubscribe must be called at most once"));
        }
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        if (j > 0) {
            C0hm.deferredRequest(this.upstream, this.requested, j);
        } else {
            cancel();
            onError(AnonymousClass001.A0M(C03K.A04("§3.9 violated: positive request amount required but it was ", j)));
        }
    }

    public C007209h(C0xf<? super T> c0xf) {
        this.downstream = c0xf;
    }
}
