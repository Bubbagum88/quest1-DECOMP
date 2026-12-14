package kotlin;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0io, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03520io<T, U> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final long serialVersionUID = 8828587559905699186L;
    public volatile boolean active;
    public final int bufferSize;
    public volatile boolean disposed;
    public volatile boolean done;
    public final InterfaceC068013t<? super U> downstream;
    public int fusionMode;
    public final C03530ip<U> inner;
    public final C13M<? super T, ? extends InterfaceC068113u<? extends U>> mapper;
    public AnonymousClass139<T> queue;
    public InterfaceC067413f upstream;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.disposed = true;
        EnumC04080jn.dispose(this.inner);
        this.upstream.dispose();
        if (getAndIncrement() == 0) {
            this.queue.clear();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.done) {
            return;
        }
        this.done = true;
        A00(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.done) {
            C12U.A07(th);
            return;
        }
        this.done = true;
        dispose();
        this.downstream.onError(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.done) {
            return;
        }
        if (this.fusionMode == 0) {
            this.queue.offer(t);
        }
        A00(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            if (interfaceC067413f instanceof C0Dl) {
                InterfaceC03910jS interfaceC03910jS = (InterfaceC03910jS) interfaceC067413f;
                int requestFusion = interfaceC03910jS.requestFusion(3);
                if (requestFusion == 1) {
                    this.fusionMode = requestFusion;
                    this.queue = interfaceC03910jS;
                    this.done = true;
                    this.downstream.onSubscribe(this);
                    A00(this);
                    return;
                }
                if (requestFusion == 2) {
                    this.fusionMode = requestFusion;
                    this.queue = interfaceC03910jS;
                    this.downstream.onSubscribe(this);
                }
            }
            this.queue = new C007909t(this.bufferSize);
            this.downstream.onSubscribe(this);
        }
    }

    public C03520io(InterfaceC068013t<? super U> interfaceC068013t, C13M<? super T, ? extends InterfaceC068113u<? extends U>> c13m, int i) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
        this.bufferSize = i;
        this.inner = new C03530ip<>(interfaceC068013t, this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x002e, code lost:
    
        if (r0 == false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(kotlin.C03520io r4) {
        /*
            int r0 = r4.getAndIncrement()
            if (r0 == 0) goto L7
            return
        L7:
            boolean r0 = r4.disposed
            if (r0 == 0) goto L11
            X.139<T> r0 = r4.queue
            r0.clear()
            return
        L11:
            boolean r0 = r4.active
            if (r0 != 0) goto L3d
            boolean r3 = r4.done
            X.139<T> r0 = r4.queue     // Catch: java.lang.Throwable -> L44
            java.lang.Object r1 = r0.poll()     // Catch: java.lang.Throwable -> L44
            r2 = 1
            boolean r0 = kotlin.AnonymousClass001.A1X(r1)
            if (r3 == 0) goto L2e
            if (r0 == 0) goto L30
            r4.disposed = r2
            X.13t<? super U> r0 = r4.downstream
            r0.onComplete()
            return
        L2e:
            if (r0 != 0) goto L3d
        L30:
            X.13M<? super T, ? extends X.13u<? extends U>> r0 = r4.mapper     // Catch: java.lang.Throwable -> L44
            X.13u r1 = kotlin.C13F.A00(r0, r1)     // Catch: java.lang.Throwable -> L44
            r4.active = r2
            X.0ip<U> r0 = r4.inner
            r1.A9R(r0)
        L3d:
            int r0 = r4.decrementAndGet()
            if (r0 != 0) goto L7
            return
        L44:
            r1 = move-exception
            kotlin.C067013a.A01(r1)
            r4.dispose()
            X.139<T> r0 = r4.queue
            r0.clear()
            X.13t<? super U> r0 = r4.downstream
            r0.onError(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03520io.A00(X.0io):void");
    }
}
