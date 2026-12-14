package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.00T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00T<T> extends AbstractC004705w<T> implements InterfaceC068013t<T>, Runnable {
    public static final String __redex_internal_original_name = "ObservableObserveOn$ObserveOnObserver";
    public static final long serialVersionUID = 6576896619930983584L;
    public final int bufferSize;
    public final boolean delayError = false;
    public volatile boolean disposed;
    public volatile boolean done;
    public final InterfaceC068013t<? super T> downstream;
    public Throwable error;
    public boolean outputFused;
    public AnonymousClass139<T> queue;
    public int sourceMode;
    public InterfaceC067413f upstream;
    public final AbstractC04150ju worker;

    public C00T(InterfaceC068013t interfaceC068013t, AbstractC04150ju abstractC04150ju, int i) {
        this.downstream = interfaceC068013t;
        this.worker = abstractC04150ju;
        this.bufferSize = i;
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        if ((i & 2) == 0) {
            return 0;
        }
        this.outputFused = true;
        return 2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0017, code lost:
    
        if (r1 != null) goto L12;
     */
    /* JADX WARN: Incorrect types in method signature: (ZZLX/13t<-TT;>;)Z */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A00(kotlin.InterfaceC068013t r4, boolean r5, boolean r6) {
        /*
            r3 = this;
            boolean r0 = r3.disposed
            r2 = 1
            if (r0 == 0) goto Lb
            X.139<T> r0 = r3.queue
            r0.clear()
            return r2
        Lb:
            if (r5 == 0) goto L34
            java.lang.Throwable r1 = r3.error
            boolean r0 = r3.delayError
            if (r0 == 0) goto L22
            if (r6 == 0) goto L34
            r3.disposed = r2
            if (r1 == 0) goto L30
        L19:
            r4.onError(r1)
        L1c:
            X.0ju r0 = r3.worker
            r0.dispose()
            return r2
        L22:
            if (r1 == 0) goto L2c
            r3.disposed = r2
            X.139<T> r0 = r3.queue
            r0.clear()
            goto L19
        L2c:
            if (r6 == 0) goto L34
            r3.disposed = r2
        L30:
            r4.onComplete()
            goto L1c
        L34:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00T.A00(X.13t, boolean, boolean):boolean");
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        this.queue.clear();
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.disposed) {
            return;
        }
        this.disposed = true;
        this.upstream.dispose();
        this.worker.dispose();
        if (getAndIncrement() == 0) {
            this.queue.clear();
        }
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return this.queue.isEmpty();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.done) {
            return;
        }
        this.done = true;
        if (getAndIncrement() == 0) {
            this.worker.A01(this);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.done) {
            C12U.A07(th);
            return;
        }
        this.error = th;
        this.done = true;
        if (getAndIncrement() == 0) {
            this.worker.A01(this);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.done) {
            return;
        }
        if (this.sourceMode != 2) {
            this.queue.offer(t);
        }
        if (getAndIncrement() == 0) {
            this.worker.A01(this);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            if (interfaceC067413f instanceof C0Dl) {
                InterfaceC03910jS interfaceC03910jS = (InterfaceC03910jS) interfaceC067413f;
                int requestFusion = interfaceC03910jS.requestFusion(7);
                if (requestFusion == 1) {
                    this.sourceMode = requestFusion;
                    this.queue = interfaceC03910jS;
                    this.done = true;
                    this.downstream.onSubscribe(this);
                    if (getAndIncrement() == 0) {
                        this.worker.A01(this);
                        return;
                    }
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

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() throws Exception {
        return this.queue.poll();
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x006a, code lost:
    
        r3 = addAndGet(-r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x006f, code lost:
    
        if (r3 != 0) goto L49;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0071, code lost:
    
        return;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r7 = this;
            boolean r0 = r7.outputFused
            if (r0 == 0) goto L45
            r4 = 1
            r3 = 1
        L6:
            boolean r0 = r7.disposed
            if (r0 != 0) goto L24
            boolean r2 = r7.done
            java.lang.Throwable r1 = r7.error
            boolean r0 = r7.delayError
            if (r0 != 0) goto L25
            if (r2 == 0) goto L25
            if (r1 == 0) goto L25
            r7.disposed = r4
            X.13t<? super T> r1 = r7.downstream
            java.lang.Throwable r0 = r7.error
            r1.onError(r0)
        L1f:
            X.0ju r0 = r7.worker
            r0.dispose()
        L24:
            return
        L25:
            X.13t<? super T> r1 = r7.downstream
            r0 = 0
            r1.onNext(r0)
            if (r2 == 0) goto L3d
            r7.disposed = r4
            java.lang.Throwable r1 = r7.error
            X.13t<? super T> r0 = r7.downstream
            if (r1 == 0) goto L39
            r0.onError(r1)
            goto L1f
        L39:
            r0.onComplete()
            goto L1f
        L3d:
            int r0 = -r3
            int r3 = r7.addAndGet(r0)
            if (r3 != 0) goto L6
            return
        L45:
            X.139<T> r6 = r7.queue
            X.13t<? super T> r5 = r7.downstream
            r4 = 1
            r3 = 1
        L4b:
            boolean r1 = r7.done
            boolean r0 = r6.isEmpty()
            boolean r0 = r7.A00(r5, r1, r0)
            if (r0 == 0) goto L58
            return
        L58:
            boolean r0 = r7.done
            java.lang.Object r2 = r6.poll()     // Catch: java.lang.Throwable -> L76
            boolean r1 = kotlin.AnonymousClass001.A1X(r2)
            boolean r0 = r7.A00(r5, r0, r1)
            if (r0 != 0) goto L24
            if (r1 == 0) goto L72
            int r0 = -r3
            int r3 = r7.addAndGet(r0)
            if (r3 != 0) goto L4b
            return
        L72:
            r5.onNext(r2)
            goto L58
        L76:
            r1 = move-exception
            kotlin.C067013a.A01(r1)
            r7.disposed = r4
            X.13f r0 = r7.upstream
            r0.dispose()
            r6.clear()
            r5.onError(r1)
            X.0ju r0 = r7.worker
            r0.dispose()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00T.run():void");
    }
}
