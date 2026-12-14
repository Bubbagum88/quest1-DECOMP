package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX WARN: Unexpected interfaces in signature: [io.reactivex.internal.disposables.ResettableConnectable] */
@io.reactivex.annotations.Experimental
/* renamed from: X.050, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass050<T> extends C09g<T> implements C13B<T> {
    public final InterfaceC068113u<T> A00;
    public final InterfaceC068113u<T> A01;
    public final AnonymousClass133<T> A02;
    public final AtomicReference<C03310iT<T>> A03;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
        this.A00.A9R(interfaceC068013t);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0036, code lost:
    
        if (r4.shouldConnect.compareAndSet(false, true) == false) goto L13;
     */
    @Override // kotlin.C09g
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0U(kotlin.C13Q<? super kotlin.InterfaceC067413f> r6) {
        /*
            r5 = this;
        L0:
            java.util.concurrent.atomic.AtomicReference<X.0iT<T>> r2 = r5.A03
            java.lang.Object r4 = r2.get()
            X.0iT r4 = (kotlin.C03310iT) r4
            if (r4 == 0) goto L14
            java.util.concurrent.atomic.AtomicReference<X.0iV[]> r0 = r4.observers
            java.lang.Object r1 = r0.get()
            X.0iV[] r0 = kotlin.C03310iT.A01
            if (r1 != r0) goto L25
        L14:
            X.0B6 r0 = new X.0B6
            r0.<init>()
            X.0iT r1 = new X.0iT
            r1.<init>(r0)
            boolean r0 = r2.compareAndSet(r4, r1)
            if (r0 == 0) goto L0
            r4 = r1
        L25:
            java.util.concurrent.atomic.AtomicBoolean r0 = r4.shouldConnect
            boolean r0 = r0.get()
            r3 = 1
            r2 = 0
            if (r0 != 0) goto L38
            java.util.concurrent.atomic.AtomicBoolean r0 = r4.shouldConnect
            boolean r1 = r0.compareAndSet(r2, r3)
            r0 = 1
            if (r1 != 0) goto L39
        L38:
            r0 = 0
        L39:
            r6.accept(r4)     // Catch: java.lang.Throwable -> L3d
            goto L4d
        L3d:
            r1 = move-exception
            if (r0 == 0) goto L45
            java.util.concurrent.atomic.AtomicBoolean r0 = r4.shouldConnect
            r0.compareAndSet(r3, r2)
        L45:
            kotlin.C067013a.A01(r1)
            java.lang.RuntimeException r0 = kotlin.C12e.A00(r1)
            throw r0
        L4d:
            if (r0 == 0) goto L54
            X.13u<T> r0 = r5.A01
            r0.A9R(r4)
        L54:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass050.A0U(X.13Q):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13u<TT;>;LX/13u<TT;>;Ljava/util/concurrent/atomic/AtomicReference<LX/0iT<TT;>;>;LX/133<TT;>;)V */
    public AnonymousClass050(InterfaceC068113u interfaceC068113u, InterfaceC068113u interfaceC068113u2, AnonymousClass133 anonymousClass133, AtomicReference atomicReference) {
        this.A00 = interfaceC068113u;
        this.A01 = interfaceC068113u2;
        this.A03 = atomicReference;
        this.A02 = anonymousClass133;
    }
}
