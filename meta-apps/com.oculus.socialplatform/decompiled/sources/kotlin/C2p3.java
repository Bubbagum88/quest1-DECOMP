package kotlin;

import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2p3, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2p3<V> implements ListenableFuture<V> {
    public static final C2p7 A01;
    public static final Object A02;

    @Nullable
    public volatile C2p9 listeners;

    @Nullable
    public volatile Object value;

    @Nullable
    public volatile C2p8 waiters;
    public static final boolean A00 = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger A03 = Logger.getLogger(C2p3.class.getName());

    private void A02(C2p8 node) {
        node.thread = null;
        while (true) {
            C2p8 c2p8 = this.waiters;
            if (c2p8 != C2p8.A00) {
                C2p8 c2p82 = null;
                while (c2p8 != null) {
                    C2p8 c2p83 = c2p8.next;
                    if (c2p8.thread != null) {
                        c2p82 = c2p8;
                    } else if (c2p82 != null) {
                        c2p82.next = c2p83;
                        if (c2p82.thread == null) {
                            break;
                        }
                    } else if (!A01.A01(c2p8, c2p83, this)) {
                        break;
                    }
                    c2p8 = c2p83;
                }
                return;
            }
            return;
        }
    }

    public static void A03(C2p3<?> c2p3) {
        C2p9 c2p9;
        C2p9 c2p92 = null;
        while (true) {
            C2p8 c2p8 = c2p3.waiters;
            C2p7 c2p7 = A01;
            if (c2p7.A01(c2p8, C2p8.A00, c2p3)) {
                while (c2p8 != null) {
                    Thread thread = c2p8.thread;
                    if (thread != null) {
                        c2p8.thread = null;
                        LockSupport.unpark(thread);
                    }
                    c2p8 = c2p8.next;
                }
                do {
                    c2p9 = c2p3.listeners;
                } while (!c2p7.A00(c2p9, C2p9.A03, c2p3));
                while (true) {
                    C2p9 c2p93 = c2p9;
                    if (c2p9 == null) {
                        break;
                    }
                    c2p9 = c2p9.A00;
                    c2p93.A00 = c2p92;
                    c2p92 = c2p93;
                }
                while (true) {
                    C2p9 c2p94 = c2p92;
                    if (c2p92 == null) {
                        return;
                    }
                    c2p92 = c2p92.A00;
                    Runnable runnable = c2p94.A01;
                    if (runnable instanceof C2p4) {
                        C2p4 c2p4 = (C2p4) runnable;
                        c2p3 = c2p4.A00;
                        if (c2p3.value == c2p4 && c2p7.A02(c2p3, c2p4, A00(c2p4.A01))) {
                            break;
                        }
                    } else {
                        A04(runnable, c2p94.A02);
                    }
                }
            }
        }
    }

    static {
        C2p7 c2p7;
        try {
            c2p7 = new C2p6(AtomicReferenceFieldUpdater.newUpdater(C2p8.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C2p8.class, C2p8.class, "next"), AtomicReferenceFieldUpdater.newUpdater(C2p3.class, C2p8.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(C2p3.class, C2p9.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(C2p3.class, Object.class, "value"));
            th = null;
        } catch (Throwable th) {
            th = th;
            c2p7 = new C2p7() { // from class: X.2p5
            };
        }
        A01 = c2p7;
        if (th != null) {
            A03.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
        A02 = C1Gd.A0e();
    }

    public static Object A00(ListenableFuture<?> future) {
        Object obj;
        if (future instanceof C2p3) {
            Object obj2 = ((C2p3) future).value;
            if (!(obj2 instanceof C2pA)) {
                return obj2;
            }
            C2pA c2pA = (C2pA) obj2;
            if (!c2pA.A01) {
                return obj2;
            }
            Throwable th = c2pA.A00;
            if (th != null) {
                return new C2pA(false, th);
            }
        } else {
            boolean isCancelled = future.isCancelled();
            if (!((!A00) & isCancelled)) {
                boolean z = false;
                while (true) {
                    try {
                        try {
                            obj = future.get();
                            break;
                        } catch (InterruptedException unused) {
                            z = true;
                        } catch (Throwable th2) {
                            if (z) {
                                AnonymousClass001.A13();
                            }
                            throw th2;
                        }
                    } catch (CancellationException e) {
                        if (isCancelled) {
                            return new C2pA(false, e);
                        }
                        th = new IllegalArgumentException(AnonymousClass001.A0Y("get() threw CancellationException, despite reporting isCancelled() == false: ", future), e);
                        return new C2pB(th);
                    } catch (ExecutionException e2) {
                        th = e2.getCause();
                        return new C2pB(th);
                    } catch (Throwable th3) {
                        th = th3;
                        return new C2pB(th);
                    }
                }
                if (z) {
                    AnonymousClass001.A13();
                }
                return obj == null ? A02 : obj;
            }
        }
        return C2pA.A02;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static V A01(Object obj) throws ExecutionException {
        if (obj instanceof C2pA) {
            Throwable th = ((C2pA) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C2pB) {
            throw new ExecutionException(((C2pB) obj).A00);
        }
        if (obj == A02) {
            return null;
        }
        return obj;
    }

    /* JADX WARN: Incorrect return type in method signature: (Lcom/google/common/util/concurrent/ListenableFuture<+TV;>;)Z */
    public final void A05(ListenableFuture future) {
        C2pB c2pB;
        Object obj = this.value;
        if (obj == null) {
            if (future.isDone()) {
                if (A01.A02(this, null, A00(future))) {
                    A03(this);
                    return;
                }
                return;
            }
            C2p4 c2p4 = new C2p4(this, future);
            C2p7 c2p7 = A01;
            if (c2p7.A02(this, null, c2p4)) {
                try {
                    future.addListener(c2p4, C2c5.INSTANCE);
                    return;
                } catch (Throwable th) {
                    try {
                        c2pB = new C2pB(th);
                    } catch (Throwable unused) {
                        c2pB = C2pB.A01;
                    }
                    c2p7.A02(this, c2p4, c2pB);
                    return;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C2pA) {
            future.cancel(((C2pA) obj).A01);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TV;)Z */
    public final void A06(@Nullable Object value) {
        if (value == null) {
            value = A02;
        }
        if (A01.A02(this, null, value)) {
            A03(this);
        }
    }

    public final void A07(Throwable throwable) {
        if (A01.A02(this, null, new C2pB(throwable))) {
            A03(this);
        }
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable listener, Executor executor) {
        C2p9 c2p9 = this.listeners;
        C2p9 c2p92 = C2p9.A03;
        if (c2p9 != c2p92) {
            C2p9 c2p93 = new C2p9(listener, executor);
            do {
                c2p93.A00 = c2p9;
                if (A01.A00(c2p9, c2p93, this)) {
                    return;
                } else {
                    c2p9 = this.listeners;
                }
            } while (c2p9 != c2p92);
        }
        A04(listener, executor);
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0057, code lost:
    
        return true;
     */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean cancel(boolean r7) {
        /*
            r6 = this;
            java.lang.Object r4 = r6.value
            r5 = 1
            boolean r1 = kotlin.AnonymousClass001.A1X(r4)
            boolean r0 = r4 instanceof kotlin.C2p4
            r1 = r1 | r0
            if (r1 == 0) goto L58
            boolean r0 = kotlin.C2p3.A00
            if (r0 == 0) goto L4b
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.2pA r3 = new X.2pA
            r3.<init>(r7, r0)
        L1c:
            r1 = 0
            r2 = r6
        L1e:
            X.2p7 r0 = kotlin.C2p3.A01
            boolean r0 = r0.A02(r2, r4, r3)
            if (r0 == 0) goto L44
            A03(r2)
            boolean r0 = r4 instanceof kotlin.C2p4
            if (r0 == 0) goto L57
            X.2p4 r4 = (kotlin.C2p4) r4
            com.google.common.util.concurrent.ListenableFuture<? extends V> r2 = r4.A01
            boolean r0 = r2 instanceof kotlin.C2p3
            if (r0 == 0) goto L53
            X.2p3 r2 = (kotlin.C2p3) r2
            java.lang.Object r4 = r2.value
            boolean r1 = kotlin.AnonymousClass001.A1X(r4)
            boolean r0 = r4 instanceof kotlin.C2p4
            r1 = r1 | r0
            if (r1 == 0) goto L57
            r1 = 1
            goto L1e
        L44:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof kotlin.C2p4
            if (r0 != 0) goto L1e
            return r1
        L4b:
            if (r7 == 0) goto L50
            X.2pA r3 = kotlin.C2pA.A03
            goto L1c
        L50:
            X.2pA r3 = kotlin.C2pA.A02
            goto L1c
        L53:
            r2.cancel(r7)
            return r5
        L57:
            return r5
        L58:
            r5 = 0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2p3.cancel(boolean):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x00e7, code lost:
    
        if (r2 > 1000) goto L47;
     */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(long r19, java.util.concurrent.TimeUnit r21) throws java.lang.InterruptedException, java.util.concurrent.TimeoutException, java.util.concurrent.ExecutionException {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2p3.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return this.value instanceof C2pA;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return (!(r0 instanceof C2p4)) & AnonymousClass001.A1W(this.value);
    }

    public static void A04(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            A03.log(Level.SEVERE, AnonymousClass001.A0V(executor, " with executor ", AnonymousClass001.A0h(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:49:0x008c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r5 = this;
            java.lang.StringBuilder r3 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = super.toString()
            r3.append(r0)
            java.lang.String r0 = "[status="
            r3.append(r0)
            boolean r0 = r5.isCancelled()
            java.lang.String r2 = "]"
            if (r0 == 0) goto L22
            java.lang.String r0 = "CANCELLED"
        L1a:
            r3.append(r0)
        L1d:
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r2, r3)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8f
            java.lang.Object r1 = r5.value     // Catch: java.lang.RuntimeException -> L69
            boolean r0 = r1 instanceof kotlin.C2p4     // Catch: java.lang.RuntimeException -> L69
            if (r0 == 0) goto L49
            java.lang.String r0 = "setFuture=["
            java.lang.StringBuilder r4 = kotlin.AnonymousClass001.A0j(r0)     // Catch: java.lang.RuntimeException -> L69
            X.2p4 r1 = (kotlin.C2p4) r1     // Catch: java.lang.RuntimeException -> L69
            com.google.common.util.concurrent.ListenableFuture<? extends V> r0 = r1.A01     // Catch: java.lang.RuntimeException -> L69
            if (r0 != r5) goto L42
            java.lang.String r0 = "this future"
        L3e:
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L69
            goto L47
        L42:
            java.lang.String r0 = java.lang.String.valueOf(r0)     // Catch: java.lang.RuntimeException -> L69
            goto L3e
        L47:
            r0 = r2
            goto L62
        L49:
            boolean r0 = r5 instanceof java.util.concurrent.ScheduledFuture     // Catch: java.lang.RuntimeException -> L69
            if (r0 == 0) goto L67
            java.lang.String r0 = "remaining delay=["
            java.lang.StringBuilder r4 = kotlin.AnonymousClass001.A0j(r0)     // Catch: java.lang.RuntimeException -> L69
            r1 = r5
            java.util.concurrent.ScheduledFuture r1 = (java.util.concurrent.ScheduledFuture) r1     // Catch: java.lang.RuntimeException -> L69
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.RuntimeException -> L69
            long r0 = r1.getDelay(r0)     // Catch: java.lang.RuntimeException -> L69
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L69
            java.lang.String r0 = " ms]"
        L62:
            java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r0, r4)     // Catch: java.lang.RuntimeException -> L69
            goto L78
        L67:
            r1 = 0
            goto L78
        L69:
            r4 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)
            java.lang.Class r0 = r4.getClass()
            java.lang.String r1 = kotlin.AnonymousClass001.A0W(r0, r1)
        L78:
            if (r1 == 0) goto L86
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L86
            java.lang.String r0 = "PENDING, info=["
            kotlin.AnonymousClass001.A1E(r0, r1, r2, r3)
            goto L1d
        L86:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8f
            java.lang.String r0 = "PENDING"
            goto L1a
        L8f:
            r4 = 0
        L90:
            java.lang.Object r1 = r5.get()     // Catch: java.lang.InterruptedException -> L97 java.lang.Throwable -> Lb4
            if (r4 == 0) goto L9c
            goto L99
        L97:
            r4 = 1
            goto L90
        L99:
            kotlin.AnonymousClass001.A13()     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
        L9c:
            java.lang.String r0 = "SUCCESS, result=["
            r3.append(r0)     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            if (r1 != r5) goto La4
            goto La9
        La4:
            java.lang.String r0 = java.lang.String.valueOf(r1)     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            goto Lac
        La9:
            java.lang.String r0 = "this future"
        Lac:
            r3.append(r0)     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            r3.append(r2)     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            goto L1d
        Lb4:
            r0 = move-exception
            if (r4 == 0) goto Lba
            kotlin.AnonymousClass001.A13()     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
        Lba:
            throw r0     // Catch: java.lang.RuntimeException -> Lbb java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
        Lbb:
            r1 = move-exception
            java.lang.String r0 = "UNKNOWN, cause=["
            r3.append(r0)
            kotlin.C1Gf.A0a(r1, r3)
            java.lang.String r0 = " thrown from get()]"
            goto L1a
        Lc8:
            java.lang.String r0 = "CANCELLED"
            goto L1a
        Lcc:
            r1 = move-exception
            java.lang.String r0 = "FAILURE, cause=["
            r3.append(r0)
            java.lang.Throwable r0 = r1.getCause()
            r3.append(r0)
            r3.append(r2)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2p3.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public final V get() throws InterruptedException, ExecutionException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass001.A1W(obj) & (!(obj instanceof C2p4)))) {
                C2p8 c2p8 = this.waiters;
                C2p8 c2p82 = C2p8.A00;
                if (c2p8 != c2p82) {
                    C2p8 c2p83 = new C2p8();
                    do {
                        C2p7 c2p7 = A01;
                        if (c2p7 instanceof C2p5) {
                            c2p83.next = c2p8;
                        } else {
                            ((C2p6) c2p7).A02.lazySet(c2p83, c2p8);
                        }
                        if (!c2p7.A01(c2p8, c2p83, this)) {
                            c2p8 = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    A02(c2p83);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass001.A1W(obj) & (!(obj instanceof C2p4))));
                        }
                    } while (c2p8 != c2p82);
                }
                obj = this.value;
            }
            return (V) A01(obj);
        }
        throw new InterruptedException();
    }
}
