package kotlin;

import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Zx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC05831Zx<V> implements ListenableFuture<V> {
    public static final C1a4 A01;
    public static final Object A02;

    @Nullable
    public volatile C1es listeners;

    @Nullable
    public volatile Object value;

    @Nullable
    public volatile C06421dv waiters;
    public static final boolean A00 = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger A03 = Logger.getLogger(AbstractC05831Zx.class.getName());

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v3 */
    public static <V> V A02(Future<V> future) throws ExecutionException {
        boolean z = false;
        V v = future;
        while (true) {
            try {
                v = (V) ((Future) v).get();
                break;
            } catch (InterruptedException unused) {
                z = true;
                v = v;
            } catch (Throwable th) {
                if (z) {
                    Thread.currentThread().interrupt();
                }
                throw th;
            }
        }
        if (z) {
            Thread.currentThread().interrupt();
        }
        return v;
    }

    private void A03(C06421dv c06421dv) {
        c06421dv.thread = null;
        while (true) {
            C06421dv c06421dv2 = this.waiters;
            if (c06421dv2 != C06421dv.A00) {
                C06421dv c06421dv3 = null;
                while (c06421dv2 != null) {
                    C06421dv c06421dv4 = c06421dv2.next;
                    if (c06421dv2.thread != null) {
                        c06421dv3 = c06421dv2;
                    } else if (c06421dv3 != null) {
                        c06421dv3.next = c06421dv4;
                        if (c06421dv3.thread == null) {
                            break;
                        }
                    } else if (!A01.A01(c06421dv2, c06421dv4, this)) {
                        break;
                    }
                    c06421dv2 = c06421dv4;
                }
                return;
            }
            return;
        }
    }

    public static void A04(AbstractC05831Zx<?> abstractC05831Zx) {
        C1es c1es;
        C1es c1es2 = null;
        while (true) {
            C06421dv c06421dv = abstractC05831Zx.waiters;
            C1a4 c1a4 = A01;
            if (c1a4.A01(c06421dv, C06421dv.A00, abstractC05831Zx)) {
                while (c06421dv != null) {
                    Thread thread = c06421dv.thread;
                    if (thread != null) {
                        c06421dv.thread = null;
                        LockSupport.unpark(thread);
                    }
                    c06421dv = c06421dv.next;
                }
                do {
                    c1es = abstractC05831Zx.listeners;
                } while (!c1a4.A00(c1es, C1es.A03, abstractC05831Zx));
                while (true) {
                    C1es c1es3 = c1es;
                    if (c1es == null) {
                        break;
                    }
                    c1es = c1es.A00;
                    c1es3.A00 = c1es2;
                    c1es2 = c1es3;
                }
                while (true) {
                    C1es c1es4 = c1es2;
                    if (c1es2 == null) {
                        return;
                    }
                    c1es2 = c1es2.A00;
                    Runnable runnable = c1es4.A01;
                    if (runnable instanceof C1a0) {
                        C1a0 c1a0 = (C1a0) runnable;
                        abstractC05831Zx = c1a0.A00;
                        if (abstractC05831Zx.value != c1a0 || !c1a4.A02(abstractC05831Zx, c1a0, A00(c1a0.A01))) {
                        }
                    } else {
                        A05(runnable, c1es4.A02);
                    }
                }
            }
        }
    }

    static {
        C1a4 c1a3;
        try {
            c1a3 = new C1a3(AtomicReferenceFieldUpdater.newUpdater(C06421dv.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C06421dv.class, C06421dv.class, "next"), AtomicReferenceFieldUpdater.newUpdater(AbstractC05831Zx.class, C06421dv.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(AbstractC05831Zx.class, C1es.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(AbstractC05831Zx.class, Object.class, "value"));
            th = null;
        } catch (Throwable th) {
            th = th;
            c1a3 = new C1a4() { // from class: X.1a2
            };
        }
        A01 = c1a3;
        if (th != null) {
            A03.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
        A02 = C04790l0.A0i();
    }

    public static Object A00(ListenableFuture<?> listenableFuture) {
        if (listenableFuture instanceof AbstractC05831Zx) {
            Object obj = ((AbstractC05831Zx) listenableFuture).value;
            if (!(obj instanceof C1hp)) {
                return obj;
            }
            C1hp c1hp = (C1hp) obj;
            if (!c1hp.A01) {
                return obj;
            }
            Throwable th = c1hp.A00;
            if (th != null) {
                return new C1hp(th, false);
            }
        } else {
            boolean zIsCancelled = listenableFuture.isCancelled();
            if (!((!A00) & zIsCancelled)) {
                try {
                    Object objA02 = A02(listenableFuture);
                    return objA02 == null ? A02 : objA02;
                } catch (CancellationException e) {
                    if (zIsCancelled) {
                        return new C1hp(e, false);
                    }
                    th = new IllegalArgumentException(AnonymousClass000.A0P("get() threw CancellationException, despite reporting isCancelled() == false: ", listenableFuture), e);
                    return new C1kK(th);
                } catch (ExecutionException e2) {
                    th = e2.getCause();
                    return new C1kK(th);
                } catch (Throwable th2) {
                    th = th2;
                    return new C1kK(th);
                }
            }
        }
        return C1hp.A02;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static V A01(Object obj) throws ExecutionException {
        if (obj instanceof C1hp) {
            Throwable th = ((C1hp) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C1kK) {
            throw new ExecutionException(((C1kK) obj).A00);
        }
        if (obj == A02) {
            return null;
        }
        return obj;
    }

    /* JADX WARN: Incorrect return type in method signature: (Lcom/google/common/util/concurrent/ListenableFuture<+TV;>;)Z */
    public final void A06(ListenableFuture listenableFuture) {
        C1kK c1kK;
        if (listenableFuture == null) {
            throw null;
        }
        Object obj = this.value;
        if (obj == null) {
            if (listenableFuture.isDone()) {
                if (A01.A02(this, null, A00(listenableFuture))) {
                    A04(this);
                    return;
                }
                return;
            }
            C1a0 c1a0 = new C1a0(this, listenableFuture);
            C1a4 c1a4 = A01;
            if (c1a4.A02(this, null, c1a0)) {
                try {
                    listenableFuture.addListener(c1a0, C1a5.INSTANCE);
                    return;
                } catch (Throwable th) {
                    try {
                        c1kK = new C1kK(th);
                    } catch (Throwable unused) {
                        c1kK = C1kK.A01;
                    }
                    c1a4.A02(this, c1a0, c1kK);
                    return;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C1hp) {
            listenableFuture.cancel(((C1hp) obj).A01);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TV;)Z */
    public final void A07(@Nullable Object obj) {
        if (obj == null) {
            obj = A02;
        }
        if (A01.A02(this, null, obj)) {
            A04(this);
        }
    }

    public final void A08(Throwable th) {
        if (th == null) {
            throw null;
        }
        if (A01.A02(this, null, new C1kK(th))) {
            A04(this);
        }
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        if (runnable == null || executor == null) {
            throw null;
        }
        C1es c1es = this.listeners;
        C1es c1es2 = C1es.A03;
        if (c1es != c1es2) {
            C1es c1es3 = new C1es(runnable, executor);
            do {
                c1es3.A00 = c1es;
                if (A01.A00(c1es, c1es3, this)) {
                    return;
                } else {
                    c1es = this.listeners;
                }
            } while (c1es != c1es2);
        }
        A05(runnable, executor);
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0056, code lost:
    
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
            boolean r1 = kotlin.AnonymousClass000.A1J(r4)
            boolean r0 = r4 instanceof kotlin.C1a0
            r1 = r1 | r0
            if (r1 == 0) goto L57
            boolean r0 = kotlin.AbstractC05831Zx.A00
            if (r0 == 0) goto L4b
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.1hp r3 = new X.1hp
            r3.<init>(r0, r7)
        L1c:
            r1 = 0
            r2 = r6
        L1e:
            X.1a4 r0 = kotlin.AbstractC05831Zx.A01
            boolean r0 = r0.A02(r2, r4, r3)
            if (r0 == 0) goto L44
            A04(r2)
            boolean r0 = r4 instanceof kotlin.C1a0
            if (r0 == 0) goto L56
            X.1a0 r4 = (kotlin.C1a0) r4
            com.google.common.util.concurrent.ListenableFuture<? extends V> r2 = r4.A01
            boolean r0 = r2 instanceof kotlin.AbstractC05831Zx
            if (r0 == 0) goto L53
            X.1Zx r2 = (kotlin.AbstractC05831Zx) r2
            java.lang.Object r4 = r2.value
            boolean r1 = kotlin.AnonymousClass000.A1J(r4)
            boolean r0 = r4 instanceof kotlin.C1a0
            r1 = r1 | r0
            if (r1 == 0) goto L56
            r1 = 1
            goto L1e
        L44:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof kotlin.C1a0
            if (r0 != 0) goto L1e
            return r1
        L4b:
            if (r7 == 0) goto L50
            X.1hp r3 = kotlin.C1hp.A03
            goto L1c
        L50:
            X.1hp r3 = kotlin.C1hp.A02
            goto L1c
        L53:
            r2.cancel(r7)
        L56:
            return r5
        L57:
            r5 = 0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC05831Zx.cancel(boolean):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00d4  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00ef  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0122  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x012e  */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(long r19, java.util.concurrent.TimeUnit r21) throws java.util.concurrent.ExecutionException, java.lang.InterruptedException, java.util.concurrent.TimeoutException {
        /*
            Method dump skipped, instructions count: 334
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC05831Zx.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return this.value instanceof C1hp;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        Object obj = this.value;
        return AnonymousClass000.A1I(obj) & (obj instanceof C1a0 ? false : true);
    }

    public static void A05(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            A03.log(Level.SEVERE, AnonymousClass000.A0N(executor, " with executor ", AnonymousClass000.A0W(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x008c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r5 = this;
            java.lang.StringBuilder r3 = kotlin.AnonymousClass000.A0U()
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
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r2, r3)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8c
            java.lang.Object r1 = r5.value     // Catch: java.lang.RuntimeException -> L64
            boolean r0 = r1 instanceof kotlin.C1a0     // Catch: java.lang.RuntimeException -> L64
            if (r0 == 0) goto L47
            java.lang.String r0 = "setFuture=["
            java.lang.StringBuilder r4 = kotlin.AnonymousClass000.A0Y(r0)     // Catch: java.lang.RuntimeException -> L64
            X.1a0 r1 = (kotlin.C1a0) r1     // Catch: java.lang.RuntimeException -> L64
            com.google.common.util.concurrent.ListenableFuture<? extends V> r0 = r1.A01     // Catch: java.lang.RuntimeException -> L64
            if (r0 != r5) goto L40
            java.lang.String r0 = "this future"
        L3c:
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L64
            goto L45
        L40:
            java.lang.String r0 = java.lang.String.valueOf(r0)     // Catch: java.lang.RuntimeException -> L64
            goto L3c
        L45:
            r0 = r2
            goto L5f
        L47:
            boolean r0 = r5 instanceof java.util.concurrent.ScheduledFuture     // Catch: java.lang.RuntimeException -> L64
            if (r0 == 0) goto L74
            java.lang.String r0 = "remaining delay=["
            java.lang.StringBuilder r4 = kotlin.AnonymousClass000.A0Y(r0)     // Catch: java.lang.RuntimeException -> L64
            r1 = r5
            java.util.concurrent.ScheduledFuture r1 = (java.util.concurrent.ScheduledFuture) r1     // Catch: java.lang.RuntimeException -> L64
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.RuntimeException -> L64
            long r0 = r1.getDelay(r0)     // Catch: java.lang.RuntimeException -> L64
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L64
            java.lang.String r0 = " ms]"
        L5f:
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r0, r4)     // Catch: java.lang.RuntimeException -> L64
            goto L75
        L64:
            r4 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0Y(r0)
            java.lang.Class r0 = r4.getClass()
            java.lang.String r1 = kotlin.AnonymousClass000.A0O(r0, r1)
            goto L75
        L74:
            r1 = 0
        L75:
            if (r1 == 0) goto L83
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L83
            java.lang.String r0 = "PENDING, info=["
            kotlin.C04780kz.A1R(r0, r1, r2, r3)
            goto L1d
        L83:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8c
            java.lang.String r0 = "PENDING"
            goto L1a
        L8c:
            java.lang.Object r1 = A02(r5)     // Catch: java.lang.RuntimeException -> La6 java.util.concurrent.CancellationException -> Lb7 java.util.concurrent.ExecutionException -> Lbb
            java.lang.String r0 = "SUCCESS, result=["
            r3.append(r0)     // Catch: java.lang.RuntimeException -> La6 java.util.concurrent.CancellationException -> Lb7 java.util.concurrent.ExecutionException -> Lbb
            if (r1 != r5) goto L9a
            java.lang.String r0 = "this future"
            goto L9e
        L9a:
            java.lang.String r0 = java.lang.String.valueOf(r1)     // Catch: java.lang.RuntimeException -> La6 java.util.concurrent.CancellationException -> Lb7 java.util.concurrent.ExecutionException -> Lbb
        L9e:
            r3.append(r0)     // Catch: java.lang.RuntimeException -> La6 java.util.concurrent.CancellationException -> Lb7 java.util.concurrent.ExecutionException -> Lbb
            r3.append(r2)     // Catch: java.lang.RuntimeException -> La6 java.util.concurrent.CancellationException -> Lb7 java.util.concurrent.ExecutionException -> Lbb
            goto L1d
        La6:
            r1 = move-exception
            java.lang.String r0 = "UNKNOWN, cause=["
            r3.append(r0)
            java.lang.Class r0 = r1.getClass()
            r3.append(r0)
            java.lang.String r0 = " thrown from get()]"
            goto L1a
        Lb7:
            java.lang.String r0 = "CANCELLED"
            goto L1a
        Lbb:
            r1 = move-exception
            java.lang.String r0 = "FAILURE, cause=["
            r3.append(r0)
            java.lang.Throwable r0 = r1.getCause()
            r3.append(r0)
            r3.append(r2)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC05831Zx.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public final V get() throws ExecutionException, InterruptedException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1I(obj) & AnonymousClass000.A1B(obj instanceof C1a0 ? 1 : 0))) {
                C06421dv c06421dv = this.waiters;
                C06421dv c06421dv2 = C06421dv.A00;
                if (c06421dv != c06421dv2) {
                    C06421dv c06421dv3 = new C06421dv();
                    do {
                        C1a4 c1a4 = A01;
                        if (c1a4 instanceof C1a2) {
                            c06421dv3.next = c06421dv;
                        } else {
                            ((C1a3) c1a4).A02.lazySet(c06421dv3, c06421dv);
                        }
                        if (!c1a4.A01(c06421dv, c06421dv3, this)) {
                            c06421dv = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    A03(c06421dv3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1I(obj) & AnonymousClass000.A1B(obj instanceof C1a0 ? 1 : 0)));
                        }
                    } while (c06421dv != c06421dv2);
                    obj = this.value;
                } else {
                    obj = this.value;
                }
            }
            return (V) A01(obj);
        }
        throw new InterruptedException();
    }
}
