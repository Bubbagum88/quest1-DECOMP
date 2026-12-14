package kotlin;

import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ix, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03610ix<T, R> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final C03620iy<Object> A00 = new C03620iy<>(null);
    public static final long serialVersionUID = -5402190102429853762L;
    public volatile boolean cancelled;
    public volatile boolean done;
    public final InterfaceC068013t<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC067613o<? extends R>> mapper;
    public InterfaceC067413f upstream;
    public final boolean delayErrors = false;
    public final C066012k errors = new C066012k();
    public final AtomicReference<C03620iy<R>> inner = new AtomicReference<>();

    public C03610ix(InterfaceC068013t interfaceC068013t, C13M c13m) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.cancelled = true;
        this.upstream.dispose();
        A00(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.done = true;
        A01();
    }

    public static final void A00(C03610ix c03610ix) {
        AtomicReference<C03620iy<R>> atomicReference = c03610ix.inner;
        C03620iy<Object> c03620iy = A00;
        AtomicReference atomicReference2 = (AtomicReference) atomicReference.getAndSet(c03620iy);
        if (atomicReference2 == null || atomicReference2 == c03620iy) {
            return;
        }
        EnumC04080jn.dispose(atomicReference2);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (!this.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!this.delayErrors) {
            A00(this);
        }
        this.done = true;
        A01();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        C03620iy<R> c03620iy;
        C03620iy<R> c03620iy2 = this.inner.get();
        if (c03620iy2 != null) {
            EnumC04080jn.dispose(c03620iy2);
        }
        try {
            InterfaceC067613o<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The mapper returned a null SingleSource");
            InterfaceC067613o<? extends R> interfaceC067613o = apply;
            C03620iy<R> c03620iy3 = new C03620iy<>(this);
            do {
                c03620iy = this.inner.get();
                if (c03620iy == A00) {
                    return;
                }
            } while (!this.inner.compareAndSet(c03620iy, c03620iy3));
            interfaceC067613o.A9S(c03620iy3);
        } catch (Throwable th) {
            C067013a.A01(th);
            this.upstream.dispose();
            this.inner.getAndSet(A00);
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

    /* JADX WARN: Removed duplicated region for block: B:23:0x0054 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x000d A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            r7 = this;
            int r0 = r7.getAndIncrement()
            if (r0 != 0) goto L22
            X.13t<? super R> r6 = r7.downstream
            X.12k r5 = r7.errors
            java.util.concurrent.atomic.AtomicReference<X.0iy<R>> r4 = r7.inner
            r3 = 1
        Ld:
            boolean r0 = r7.cancelled
            if (r0 != 0) goto L22
            java.lang.Object r0 = r5.get()
            if (r0 == 0) goto L23
            boolean r0 = r7.delayErrors
            if (r0 != 0) goto L23
            java.lang.Throwable r0 = r5.A00()
        L1f:
            r6.onError(r0)
        L22:
            return
        L23:
            boolean r2 = r7.done
            java.lang.Object r1 = r4.get()
            X.0iy r1 = (kotlin.C03620iy) r1
            boolean r0 = kotlin.AnonymousClass001.A1X(r1)
            if (r2 == 0) goto L3d
            if (r0 == 0) goto L3f
            java.lang.Throwable r0 = r5.A00()
            if (r0 != 0) goto L1f
            r6.onComplete()
            return
        L3d:
            if (r0 != 0) goto L4d
        L3f:
            R r0 = r1.item
            if (r0 == 0) goto L4d
            r0 = 0
            r4.compareAndSet(r1, r0)
            R r0 = r1.item
            r6.onNext(r0)
            goto Ld
        L4d:
            int r0 = -r3
            int r3 = r7.addAndGet(r0)
            if (r3 != 0) goto Ld
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03610ix.A01():void");
    }
}
