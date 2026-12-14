package kotlin;

import java.util.ArrayDeque;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0in, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03510in<T, R> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f, AnonymousClass138<R> {
    public static final long serialVersionUID = 8080567949447303262L;
    public int activeCount;
    public volatile boolean cancelled;
    public C03840jL<R> current;
    public volatile boolean done;
    public final InterfaceC068013t<? super R> downstream;
    public final C12g errorMode;
    public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> mapper;
    public AnonymousClass139<T> queue;
    public int sourceMode;
    public InterfaceC067413f upstream;
    public final int maxConcurrency = 5;
    public final int prefetch = 1;
    public final C066012k error = new C066012k();
    public final ArrayDeque<C03840jL<R>> observers = new ArrayDeque<>();

    public C03510in(InterfaceC068013t interfaceC068013t, C13M c13m, C12g c12g) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
        this.errorMode = c12g;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.cancelled = true;
        if (getAndIncrement() == 0) {
            this.queue.clear();
            A00();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.done = true;
        A2J();
    }

    private final void A00() {
        C03840jL<R> c03840jL = this.current;
        if (c03840jL != null) {
            EnumC04080jn.dispose(c03840jL);
        }
        while (true) {
            C03840jL<R> poll = this.observers.poll();
            if (poll == null) {
                return;
            } else {
                EnumC04080jn.dispose(poll);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (!this.error.A01(th)) {
            C12U.A07(th);
        } else {
            this.done = true;
            A2J();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.sourceMode == 0) {
            this.queue.offer(t);
        }
        A2J();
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
                    A2J();
                    return;
                }
                if (requestFusion == 2) {
                    this.sourceMode = requestFusion;
                    this.queue = interfaceC03910jS;
                    this.downstream.onSubscribe(this);
                }
            }
            this.queue = new C007909t(this.prefetch);
            this.downstream.onSubscribe(this);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:54:0x0092, code lost:
    
        if (r0 == false) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0102, code lost:
    
        r5.clear();
        A00();
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0108, code lost:
    
        return;
     */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00cd A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0010 A[SYNTHETIC] */
    @Override // kotlin.AnonymousClass138
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2J() {
        /*
            Method dump skipped, instructions count: 265
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03510in.A2J():void");
    }
}
