package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX INFO: Add missing generic type declarations: [R] */
/* renamed from: X.0if, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03430if<R> extends AtomicReference<InterfaceC067413f> implements AnonymousClass140<R>, InterfaceC067413f {
    public static final long serialVersionUID = -502562646270949838L;
    public final /* synthetic */ C03420ie this$0;

    public C03430if(C03420ie c03420ie) {
        this.this$0 = c03420ie;
    }

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        C03420ie c03420ie = this.this$0;
        c03420ie.set.A2G(this);
        if (c03420ie.get() == 0) {
            if (c03420ie.compareAndSet(0, 1)) {
                boolean z = c03420ie.active.decrementAndGet() == 0;
                C007909t<R> c007909t = c03420ie.queue.get();
                if (!z || (c007909t != null && !c007909t.isEmpty())) {
                    if (c03420ie.decrementAndGet() == 0) {
                        return;
                    }
                    C03420ie.A00(c03420ie);
                } else {
                    Throwable A00 = c03420ie.errors.A00();
                    InterfaceC068013t<? super R> interfaceC068013t = c03420ie.downstream;
                    if (A00 != null) {
                        interfaceC068013t.onError(A00);
                        return;
                    } else {
                        interfaceC068013t.onComplete();
                        return;
                    }
                }
            }
        }
        c03420ie.active.decrementAndGet();
        if (c03420ie.getAndIncrement() != 0) {
            return;
        }
        C03420ie.A00(c03420ie);
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        C03420ie c03420ie = this.this$0;
        c03420ie.set.A2G(this);
        if (!c03420ie.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!c03420ie.delayErrors) {
            c03420ie.upstream.dispose();
            c03420ie.set.dispose();
        }
        c03420ie.active.decrementAndGet();
        if (c03420ie.getAndIncrement() == 0) {
            C03420ie.A00(c03420ie);
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(R r) {
        C007909t<R> c007909t;
        C03420ie c03420ie = this.this$0;
        c03420ie.set.A2G(this);
        if (c03420ie.get() == 0) {
            if (c03420ie.compareAndSet(0, 1)) {
                c03420ie.downstream.onNext(r);
                boolean z = c03420ie.active.decrementAndGet() == 0;
                C007909t<R> c007909t2 = c03420ie.queue.get();
                if (!z || (c007909t2 != null && !c007909t2.isEmpty())) {
                    if (c03420ie.decrementAndGet() == 0) {
                        return;
                    }
                    C03420ie.A00(c03420ie);
                } else {
                    Throwable A00 = c03420ie.errors.A00();
                    InterfaceC068013t<? super R> interfaceC068013t = c03420ie.downstream;
                    if (A00 != null) {
                        interfaceC068013t.onError(A00);
                        return;
                    } else {
                        interfaceC068013t.onComplete();
                        return;
                    }
                }
            }
        }
        do {
            c007909t = c03420ie.queue.get();
            if (c007909t != null) {
                break;
            } else {
                c007909t = new C007909t<>(AbstractC04230k2.A00);
            }
        } while (!c03420ie.queue.compareAndSet(null, c007909t));
        synchronized (c007909t) {
            c007909t.offer(r);
        }
        c03420ie.active.decrementAndGet();
        if (c03420ie.getAndIncrement() != 0) {
            return;
        }
        C03420ie.A00(c03420ie);
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass140
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
