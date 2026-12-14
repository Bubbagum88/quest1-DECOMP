package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ih, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03450ih<T, U> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<U> {
    public static final long serialVersionUID = -4606175640614850599L;
    public volatile boolean done;
    public int fusionMode;
    public final long id;
    public final C03440ig<T, U> parent;
    public volatile AnonymousClass139<U> queue;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.done = true;
        this.parent.A04();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (!this.parent.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        C03440ig<T, U> c03440ig = this.parent;
        if (!c03440ig.delayErrors) {
            c03440ig.A05();
        }
        this.done = true;
        this.parent.A04();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(U u) {
        if (this.fusionMode != 0) {
            this.parent.A04();
            return;
        }
        C03440ig<T, U> c03440ig = this.parent;
        if (c03440ig.get() == 0 && c03440ig.compareAndSet(0, 1)) {
            c03440ig.downstream.onNext(u);
            if (c03440ig.decrementAndGet() == 0) {
                return;
            }
        } else {
            AnonymousClass139 anonymousClass139 = this.queue;
            if (anonymousClass139 == null) {
                anonymousClass139 = new C007909t(c03440ig.bufferSize);
                this.queue = anonymousClass139;
            }
            anonymousClass139.offer(u);
            if (c03440ig.getAndIncrement() != 0) {
                return;
            }
        }
        C03440ig.A02(c03440ig);
    }

    public C03450ih(C03440ig<T, U> c03440ig, long j) {
        this.id = j;
        this.parent = c03440ig;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f) && (interfaceC067413f instanceof C0Dl)) {
            InterfaceC03910jS interfaceC03910jS = (InterfaceC03910jS) interfaceC067413f;
            int requestFusion = interfaceC03910jS.requestFusion(7);
            if (requestFusion == 1) {
                this.fusionMode = requestFusion;
                this.queue = interfaceC03910jS;
                this.done = true;
                this.parent.A04();
                return;
            }
            if (requestFusion == 2) {
                this.fusionMode = requestFusion;
                this.queue = interfaceC03910jS;
            }
        }
    }
}
