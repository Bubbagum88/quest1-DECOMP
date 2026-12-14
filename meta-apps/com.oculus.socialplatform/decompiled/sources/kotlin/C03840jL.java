package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03840jL<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final long serialVersionUID = -5417183359794346637L;
    public volatile boolean done;
    public int fusionMode;
    public final AnonymousClass138<T> parent;
    public final int prefetch;
    public AnonymousClass139<T> queue;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        C03510in c03510in = (C03510in) this.parent;
        this.done = true;
        c03510in.A2J();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        C03510in c03510in = (C03510in) this.parent;
        if (!c03510in.error.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (c03510in.errorMode == C12g.IMMEDIATE) {
            c03510in.upstream.dispose();
        }
        this.done = true;
        c03510in.A2J();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.fusionMode != 0) {
            this.parent.A2J();
            return;
        }
        C03510in c03510in = (C03510in) this.parent;
        this.queue.offer(t);
        c03510in.A2J();
    }

    public C03840jL(AnonymousClass138<T> anonymousClass138, int i) {
        this.parent = anonymousClass138;
        this.prefetch = i;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        C008209w c007909t;
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            if (interfaceC067413f instanceof C0Dl) {
                c007909t = (InterfaceC03910jS) interfaceC067413f;
                int requestFusion = c007909t.requestFusion(3);
                if (requestFusion == 1) {
                    this.fusionMode = requestFusion;
                    this.queue = c007909t;
                    this.done = true;
                    C03510in c03510in = (C03510in) this.parent;
                    this.done = true;
                    c03510in.A2J();
                    return;
                }
                if (requestFusion == 2) {
                    this.fusionMode = requestFusion;
                    this.queue = c007909t;
                }
            }
            int i = -this.prefetch;
            c007909t = i < 0 ? new C007909t(-i) : new C008209w(i);
            this.queue = c007909t;
        }
    }
}
