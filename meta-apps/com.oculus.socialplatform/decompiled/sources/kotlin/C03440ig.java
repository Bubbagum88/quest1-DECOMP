package kotlin;

import java.util.Queue;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ig, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03440ig<T, U> extends AtomicInteger implements InterfaceC067413f, InterfaceC068013t<T> {
    public static final C03450ih<?, ?>[] A00 = new C03450ih[0];
    public static final C03450ih<?, ?>[] A01 = new C03450ih[0];
    public static final long serialVersionUID = -2117620485640801370L;
    public final int bufferSize;
    public volatile boolean cancelled;
    public volatile boolean done;
    public final InterfaceC068013t<? super U> downstream;
    public long lastId;
    public int lastIndex;
    public final C13M<? super T, ? extends InterfaceC068113u<? extends U>> mapper;
    public volatile InterfaceC03900jR<U> queue;
    public Queue<InterfaceC068113u<? extends U>> sources;
    public long uniqueId;
    public InterfaceC067413f upstream;
    public int wip;
    public final C066012k errors = new C066012k();
    public final boolean delayErrors = false;
    public final int maxConcurrency = Integer.MAX_VALUE;
    public final AtomicReference<C03450ih<?, ?>[]> observers = new AtomicReference<>(A00);

    public C03440ig(InterfaceC068013t interfaceC068013t, C13M c13m, int i) {
        this.downstream = interfaceC068013t;
        this.mapper = c13m;
        this.bufferSize = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0023, code lost:
    
        if (decrementAndGet() == 0) goto L26;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v13 */
    /* JADX WARN: Type inference failed for: r2v14 */
    /* JADX WARN: Type inference failed for: r2v3, types: [X.139] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00(kotlin.InterfaceC068113u<? extends U> r7) {
        /*
            r6 = this;
        L0:
            boolean r0 = r7 instanceof java.util.concurrent.Callable
            if (r0 == 0) goto L8b
            java.util.concurrent.Callable r7 = (java.util.concurrent.Callable) r7
            r3 = 1
            java.lang.Object r4 = r7.call()     // Catch: java.lang.Throwable -> L50
            if (r4 == 0) goto L5c
            int r1 = r6.get()
            r0 = 0
            if (r1 != 0) goto L26
            boolean r0 = r6.compareAndSet(r0, r3)
            if (r0 == 0) goto L26
            X.13t<? super U> r0 = r6.downstream
            r0.onNext(r4)
            int r0 = r6.decrementAndGet()
            if (r0 != 0) goto L6d
            goto L5c
        L26:
            X.0jR<U> r2 = r6.queue
            if (r2 != 0) goto L3a
            int r1 = r6.maxConcurrency
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r1 != r0) goto L4a
            int r0 = r6.bufferSize
            X.09t r2 = new X.09t
            r2.<init>(r0)
        L38:
            r6.queue = r2
        L3a:
            boolean r0 = r2.offer(r4)
            if (r0 != 0) goto L66
            java.lang.String r0 = "Scalar queue full?!"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            r6.onError(r0)
            goto L5c
        L4a:
            X.09w r2 = new X.09w
            r2.<init>(r1)
            goto L38
        L50:
            r1 = move-exception
            kotlin.C067013a.A01(r1)
            X.12k r0 = r6.errors
            r0.A01(r1)
            r6.A04()
        L5c:
            int r1 = r6.maxConcurrency
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r1 == r0) goto L6c
            r1 = 0
            monitor-enter(r6)
            goto L71
        L66:
            int r0 = r6.getAndIncrement()
            if (r0 == 0) goto L6d
        L6c:
            return
        L6d:
            A02(r6)
            goto L5c
        L71:
            java.util.Queue<X.13u<? extends U>> r0 = r6.sources     // Catch: java.lang.Throwable -> L88
            java.lang.Object r7 = r0.poll()     // Catch: java.lang.Throwable -> L88
            X.13u r7 = (kotlin.InterfaceC068113u) r7     // Catch: java.lang.Throwable -> L88
            if (r7 != 0) goto L81
            int r0 = r6.wip     // Catch: java.lang.Throwable -> L88
            int r0 = r0 - r3
            r6.wip = r0     // Catch: java.lang.Throwable -> L88
            r1 = 1
        L81:
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L88
            if (r1 == 0) goto L0
            r6.A04()
            return
        L88:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L88
            throw r0
        L8b:
            long r2 = r6.uniqueId
            r0 = 1
            long r0 = r0 + r2
            r6.uniqueId = r0
            X.0ih r5 = new X.0ih
            r5.<init>(r6, r2)
        L97:
            java.util.concurrent.atomic.AtomicReference<X.0ih<?, ?>[]> r0 = r6.observers
            java.lang.Object r4 = r0.get()
            X.0ih[] r4 = (kotlin.C03450ih[]) r4
            X.0ih<?, ?>[] r0 = kotlin.C03440ig.A01
            r3 = 0
            if (r4 != r0) goto La8
            kotlin.EnumC04080jn.dispose(r5)
            return
        La8:
            int r2 = r4.length
            int r0 = r2 + 1
            X.0ih[] r1 = new kotlin.C03450ih[r0]
            java.lang.System.arraycopy(r4, r3, r1, r3, r2)
            r1[r2] = r5
            java.util.concurrent.atomic.AtomicReference<X.0ih<?, ?>[]> r0 = r6.observers
            boolean r0 = r0.compareAndSet(r4, r1)
            if (r0 == 0) goto L97
            r7.A9R(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03440ig.A00(X.13u):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final void A01(C03450ih<T, U> c03450ih) {
        C03450ih<?, ?>[] c03450ihArr;
        C03450ih<?, ?>[] c03450ihArr2;
        do {
            c03450ihArr = this.observers.get();
            int length = c03450ihArr.length;
            if (length == 0) {
                return;
            }
            int i = 0;
            while (c03450ihArr[i] != c03450ih) {
                i++;
                if (i >= length) {
                    return;
                }
            }
            if (i < 0) {
                return;
            }
            if (length == 1) {
                c03450ihArr2 = A00;
            } else {
                c03450ihArr2 = new C03450ih[length - 1];
                System.arraycopy(c03450ihArr, 0, c03450ihArr2, 0, i);
                AnonymousClass001.A14(i, length, c03450ihArr, c03450ihArr2);
            }
        } while (!this.observers.compareAndSet(c03450ihArr, c03450ihArr2));
    }

    /* JADX WARN: Code restructure failed: missing block: B:76:0x0004, code lost:
    
        continue;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:105:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x010f A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0004 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A02(kotlin.C03440ig r13) {
        /*
            Method dump skipped, instructions count: 283
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03440ig.A02(X.0ig):void");
    }

    private final boolean A03() {
        if (!this.cancelled) {
            Throwable th = this.errors.get();
            if (this.delayErrors || th == null) {
                return false;
            }
            A05();
            Throwable A002 = this.errors.A00();
            if (A002 != C12e.A00) {
                this.downstream.onError(A002);
            }
        }
        return true;
    }

    public final boolean A05() {
        C03450ih<?, ?>[] andSet;
        this.upstream.dispose();
        C03450ih<?, ?>[] c03450ihArr = this.observers.get();
        C03450ih<?, ?>[] c03450ihArr2 = A01;
        if (c03450ihArr == c03450ihArr2 || (andSet = this.observers.getAndSet(c03450ihArr2)) == c03450ihArr2) {
            return false;
        }
        for (C03450ih<?, ?> c03450ih : andSet) {
            EnumC04080jn.dispose(c03450ih);
        }
        return true;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        Throwable A002;
        if (this.cancelled) {
            return;
        }
        this.cancelled = true;
        if (!A05() || (A002 = this.errors.A00()) == null || A002 == C12e.A00) {
            return;
        }
        C12U.A07(A002);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.done) {
            return;
        }
        this.done = true;
        A04();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.done || !this.errors.A01(th)) {
            C12U.A07(th);
        } else {
            this.done = true;
            A04();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.done) {
            return;
        }
        try {
            InterfaceC068113u<? extends U> A002 = C13F.A00(this.mapper, t);
            if (this.maxConcurrency != Integer.MAX_VALUE) {
                synchronized (this) {
                    int i = this.wip;
                    if (i == this.maxConcurrency) {
                        this.sources.offer(A002);
                        return;
                    }
                    this.wip = i + 1;
                }
            }
            A00(A002);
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

    public final void A04() {
        if (getAndIncrement() == 0) {
            A02(this);
        }
    }
}
