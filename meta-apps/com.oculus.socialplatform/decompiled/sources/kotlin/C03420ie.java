package kotlin;

import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ie, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03420ie<T, R> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final long serialVersionUID = 8600231336733376951L;
    public volatile boolean cancelled;
    public final InterfaceC068013t<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC068513y<? extends R>> mapper;
    public InterfaceC067413f upstream;
    public final boolean delayErrors = false;
    public final C04130js set = new C04130js();
    public final C066012k errors = new C066012k();
    public final AtomicInteger active = new AtomicInteger(1);
    public final AtomicReference<C007909t<R>> queue = new AtomicReference<>();

    public C03420ie(InterfaceC068013t interfaceC068013t, C13M c13m) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.cancelled = true;
        this.upstream.dispose();
        this.set.dispose();
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0051, code lost:
    
        if (r0 == null) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(kotlin.C03420ie r7) {
        /*
            X.13t<? super R> r3 = r7.downstream
            java.util.concurrent.atomic.AtomicInteger r6 = r7.active
            java.util.concurrent.atomic.AtomicReference<X.09t<R>> r5 = r7.queue
            r4 = 1
        L7:
            boolean r0 = r7.cancelled
            if (r0 == 0) goto L19
            java.util.concurrent.atomic.AtomicReference<X.09t<R>> r0 = r7.queue
            java.lang.Object r0 = r0.get()
            X.09t r0 = (kotlin.C007909t) r0
            if (r0 == 0) goto L18
            r0.clear()
        L18:
            return
        L19:
            boolean r0 = r7.delayErrors
            if (r0 != 0) goto L3c
            X.12k r0 = r7.errors
            java.lang.Object r0 = r0.get()
            if (r0 == 0) goto L3c
            X.12k r0 = r7.errors
            java.lang.Throwable r1 = r0.A00()
            java.util.concurrent.atomic.AtomicReference<X.09t<R>> r0 = r7.queue
            java.lang.Object r0 = r0.get()
            X.09t r0 = (kotlin.C007909t) r0
            if (r0 == 0) goto L38
            r0.clear()
        L38:
            r3.onError(r1)
            return
        L3c:
            int r0 = r6.get()
            r2 = 0
            boolean r1 = kotlin.AnonymousClass001.A1P(r0)
            java.lang.Object r0 = r5.get()
            X.09t r0 = (kotlin.C007909t) r0
            if (r0 == 0) goto L64
            java.lang.Object r0 = r0.poll()
            if (r0 != 0) goto L54
        L53:
            r2 = 1
        L54:
            if (r1 == 0) goto L66
            if (r2 == 0) goto L70
            X.12k r0 = r7.errors
            java.lang.Throwable r1 = r0.A00()
            if (r1 != 0) goto L38
            r3.onComplete()
            return
        L64:
            r0 = 0
            goto L53
        L66:
            if (r2 == 0) goto L70
            int r0 = -r4
            int r4 = r7.addAndGet(r0)
            if (r4 != 0) goto L7
            return
        L70:
            r3.onNext(r0)
            goto L7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03420ie.A00(X.0ie):void");
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.active.decrementAndGet();
        if (getAndIncrement() == 0) {
            A00(this);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.active.decrementAndGet();
        if (!this.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!this.delayErrors) {
            this.set.dispose();
        }
        if (getAndIncrement() == 0) {
            A00(this);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        try {
            InterfaceC068513y<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The mapper returned a null MaybeSource");
            InterfaceC068513y<? extends R> interfaceC068513y = apply;
            this.active.getAndIncrement();
            C03430if c03430if = new C03430if(this);
            if (this.cancelled || !this.set.A1B(c03430if)) {
                return;
            }
            interfaceC068513y.A9Q(c03430if);
        } catch (Throwable th) {
            C067013a.A01(th);
            this.upstream.dispose();
            onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            this.downstream.onSubscribe(this);
        }
    }
}
