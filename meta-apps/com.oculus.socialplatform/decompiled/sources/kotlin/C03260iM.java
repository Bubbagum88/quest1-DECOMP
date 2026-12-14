package kotlin;

import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03260iM<T, R> extends AtomicInteger implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final C03270iN<Object, Object> A00;
    public static final long serialVersionUID = -3491074160481096299L;
    public final int bufferSize;
    public volatile boolean cancelled;
    public volatile boolean done;
    public final InterfaceC068013t<? super R> downstream;
    public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> mapper;
    public volatile long unique;
    public InterfaceC067413f upstream;
    public final AtomicReference<C03270iN<T, R>> active = new AtomicReference<>();
    public final boolean delayErrors = false;
    public final C066012k errors = new C066012k();

    static {
        C03270iN<Object, Object> c03270iN = new C03270iN<>(null, 1, -1L);
        A00 = c03270iN;
        EnumC04080jn.dispose(c03270iN);
    }

    public C03260iM(InterfaceC068013t interfaceC068013t, C13M c13m, int i) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
        this.bufferSize = i;
    }

    private final void A00() {
        AtomicReference atomicReference;
        C03270iN<T, R> c03270iN = this.active.get();
        C03270iN<Object, Object> c03270iN2 = A00;
        if (c03270iN == c03270iN2 || (atomicReference = (AtomicReference) this.active.getAndSet(c03270iN2)) == c03270iN2 || atomicReference == null) {
            return;
        }
        EnumC04080jn.dispose(atomicReference);
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.cancelled) {
            return;
        }
        this.cancelled = true;
        this.upstream.dispose();
        A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.done) {
            return;
        }
        this.done = true;
        A01();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.done || !this.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!this.delayErrors) {
            A00();
        }
        this.done = true;
        A01();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        C03270iN<T, R> c03270iN;
        long j = this.unique + 1;
        this.unique = j;
        C03270iN<T, R> c03270iN2 = this.active.get();
        if (c03270iN2 != null) {
            EnumC04080jn.dispose(c03270iN2);
        }
        try {
            InterfaceC068113u<? extends R> apply = this.mapper.apply(t);
            C13F.A04(apply, "The ObservableSource returned is null");
            InterfaceC068113u<? extends R> interfaceC068113u = apply;
            C03270iN<T, R> c03270iN3 = new C03270iN<>(this, this.bufferSize, j);
            do {
                c03270iN = this.active.get();
                if (c03270iN == A00) {
                    return;
                }
            } while (!this.active.compareAndSet(c03270iN, c03270iN3));
            interfaceC068113u.A9R(c03270iN3);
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

    /* JADX WARN: Code restructure failed: missing block: B:13:0x002a, code lost:
    
        if (r0 != null) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x000e, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            r12 = this;
            int r0 = r12.getAndIncrement()
            if (r0 != 0) goto L2f
            X.13t<? super R> r7 = r12.downstream
            java.util.concurrent.atomic.AtomicReference<X.0iN<T, R>> r8 = r12.active
            boolean r6 = r12.delayErrors
            r5 = 1
            r9 = 1
        Le:
            boolean r0 = r12.cancelled
            if (r0 != 0) goto L2f
            boolean r0 = r12.done
            if (r0 == 0) goto L3e
            java.lang.Object r0 = r8.get()
            boolean r1 = kotlin.AnonymousClass001.A1X(r0)
            if (r6 == 0) goto L30
            if (r1 == 0) goto L3e
            X.12k r0 = r12.errors
            java.lang.Object r0 = r0.get()
            java.lang.Throwable r0 = (java.lang.Throwable) r0
            if (r0 == 0) goto L3a
        L2c:
            r7.onError(r0)
        L2f:
            return
        L30:
            X.12k r0 = r12.errors
            java.lang.Object r0 = r0.get()
            if (r0 != 0) goto L5d
            if (r1 == 0) goto L3e
        L3a:
            r7.onComplete()
            return
        L3e:
            java.lang.Object r4 = r8.get()
            X.0iN r4 = (kotlin.C03270iN) r4
            if (r4 == 0) goto Lb9
            X.139<R> r3 = r4.queue
            if (r3 == 0) goto Lb9
            boolean r0 = r4.done
            r2 = 0
            if (r0 == 0) goto L67
            boolean r1 = r3.isEmpty()
            if (r6 != 0) goto L64
            X.12k r0 = r12.errors
            java.lang.Object r0 = r0.get()
            if (r0 == 0) goto L64
        L5d:
            X.12k r0 = r12.errors
            java.lang.Throwable r0 = r0.A00()
            goto L2c
        L64:
            if (r1 == 0) goto L67
            goto La6
        L67:
            r11 = 0
        L68:
            boolean r0 = r12.cancelled
            if (r0 != 0) goto L2f
            java.lang.Object r0 = r8.get()
            if (r4 != r0) goto Le
            if (r6 != 0) goto L7d
            X.12k r0 = r12.errors
            java.lang.Object r0 = r0.get()
            if (r0 == 0) goto L7d
            goto L5d
        L7d:
            boolean r10 = r4.done
            java.lang.Object r1 = r3.poll()     // Catch: java.lang.Throwable -> L87
            r0 = 0
            if (r1 != 0) goto La2
            goto La1
        L87:
            r1 = move-exception
            kotlin.C067013a.A01(r1)
            X.12k r0 = r12.errors
            r0.A01(r1)
            r8.compareAndSet(r4, r2)
            if (r6 != 0) goto Lab
            r12.A00()
            X.13f r0 = r12.upstream
            r0.dispose()
            r12.done = r5
        L9f:
            r1 = r2
            r11 = 1
        La1:
            r0 = 1
        La2:
            if (r10 == 0) goto Laf
            if (r0 == 0) goto Lb5
        La6:
            r8.compareAndSet(r4, r2)
            goto Le
        Lab:
            kotlin.EnumC04080jn.dispose(r4)
            goto L9f
        Laf:
            if (r0 == 0) goto Lb5
            if (r11 == 0) goto Lb9
            goto Le
        Lb5:
            r7.onNext(r1)
            goto L68
        Lb9:
            int r0 = -r9
            int r9 = r12.addAndGet(r0)
            if (r9 != 0) goto Le
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03260iM.A01():void");
    }
}
