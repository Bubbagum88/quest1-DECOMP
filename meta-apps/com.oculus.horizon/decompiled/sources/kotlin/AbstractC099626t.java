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

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.26t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC099626t<V> implements ListenableFuture<V> {
    public static final C28L A01;
    public static final Object A02;

    @Nullable
    public volatile C103229t listeners;

    @Nullable
    public volatile Object value;

    @Nullable
    public volatile C28t waiters;
    public static final boolean A00 = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger A03 = Logger.getLogger(AbstractC099626t.class.getName());

    private void A02(C28t c28t) {
        c28t.thread = null;
        while (true) {
            C28t c28t2 = this.waiters;
            if (c28t2 != C28t.A00) {
                C28t c28t3 = null;
                while (c28t2 != null) {
                    C28t c28t4 = c28t2.next;
                    if (c28t2.thread != null) {
                        c28t3 = c28t2;
                    } else if (c28t3 != null) {
                        c28t3.next = c28t4;
                        if (c28t3.thread == null) {
                            break;
                        }
                    } else if (!A01.A01(c28t2, c28t4, this)) {
                        break;
                    }
                    c28t2 = c28t4;
                }
                return;
            }
            return;
        }
    }

    public static void A03(AbstractC099626t<?> abstractC099626t) {
        C103229t c103229t;
        C103229t c103229t2 = null;
        while (true) {
            C28t c28t = abstractC099626t.waiters;
            C28L c28l = A01;
            if (c28l.A01(c28t, C28t.A00, abstractC099626t)) {
                while (c28t != null) {
                    Thread thread = c28t.thread;
                    if (thread != null) {
                        c28t.thread = null;
                        LockSupport.unpark(thread);
                    }
                    c28t = c28t.next;
                }
                do {
                    c103229t = abstractC099626t.listeners;
                } while (!c28l.A00(c103229t, C103229t.A03, abstractC099626t));
                while (true) {
                    C103229t c103229t3 = c103229t;
                    if (c103229t == null) {
                        break;
                    }
                    c103229t = c103229t.A00;
                    c103229t3.A00 = c103229t2;
                    c103229t2 = c103229t3;
                }
                while (true) {
                    C103229t c103229t4 = c103229t2;
                    if (c103229t2 == null) {
                        return;
                    }
                    c103229t2 = c103229t2.A00;
                    Runnable runnable = c103229t4.A01;
                    if (runnable instanceof RunnableC101827x) {
                        RunnableC101827x runnableC101827x = (RunnableC101827x) runnable;
                        abstractC099626t = runnableC101827x.A00;
                        if (abstractC099626t.value != runnableC101827x || !c28l.A02(abstractC099626t, runnableC101827x, A00(runnableC101827x.A01))) {
                        }
                    } else {
                        A04(runnable, c103229t4.A02);
                    }
                }
            }
        }
    }

    static {
        C28L c28j;
        try {
            c28j = new C28J(AtomicReferenceFieldUpdater.newUpdater(C28t.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C28t.class, C28t.class, "next"), AtomicReferenceFieldUpdater.newUpdater(AbstractC099626t.class, C28t.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(AbstractC099626t.class, C103229t.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(AbstractC099626t.class, Object.class, "value"));
            th = null;
        } catch (Throwable th) {
            th = th;
            c28j = new C28L() { // from class: X.28K
            };
        }
        A01 = c28j;
        if (th != null) {
            A03.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
        A02 = AnonymousClass001.A00();
    }

    public static Object A00(ListenableFuture<?> listenableFuture) {
        Object obj;
        if (listenableFuture instanceof AbstractC099626t) {
            Object obj2 = ((AbstractC099626t) listenableFuture).value;
            if (!(obj2 instanceof C2A5)) {
                return obj2;
            }
            C2A5 c2a5 = (C2A5) obj2;
            if (!c2a5.A01) {
                return obj2;
            }
            Throwable th = c2a5.A00;
            if (th != null) {
                return new C2A5(th, false);
            }
        } else {
            boolean zIsCancelled = listenableFuture.isCancelled();
            if (!((!A00) & zIsCancelled)) {
                boolean z = false;
                while (true) {
                    try {
                        try {
                            obj = listenableFuture.get();
                            break;
                        } catch (InterruptedException unused) {
                            z = true;
                        } catch (Throwable th2) {
                            if (z) {
                                C08530qc.A0v();
                            }
                            throw th2;
                        }
                    } catch (CancellationException e) {
                        if (zIsCancelled) {
                            return new C2A5(e, false);
                        }
                        th = new IllegalArgumentException(AnonymousClass000.A0T("get() threw CancellationException, despite reporting isCancelled() == false: ", listenableFuture), e);
                        return new C2BB(th);
                    } catch (ExecutionException e2) {
                        th = e2.getCause();
                        return new C2BB(th);
                    } catch (Throwable th3) {
                        th = th3;
                        return new C2BB(th);
                    }
                }
                if (z) {
                    C08530qc.A0v();
                }
                return obj == null ? A02 : obj;
            }
        }
        return C2A5.A02;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static V A01(Object obj) throws ExecutionException {
        if (obj instanceof C2A5) {
            Throwable th = ((C2A5) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C2BB) {
            throw new ExecutionException(((C2BB) obj).A00);
        }
        if (obj == A02) {
            return null;
        }
        return obj;
    }

    /* JADX WARN: Incorrect return type in method signature: (Lcom/google/common/util/concurrent/ListenableFuture<+TV;>;)Z */
    public final void A05(ListenableFuture listenableFuture) {
        C2BB c2bb;
        if (listenableFuture == null) {
            throw null;
        }
        Object obj = this.value;
        if (obj == null) {
            if (listenableFuture.isDone()) {
                if (A01.A02(this, null, A00(listenableFuture))) {
                    A03(this);
                    return;
                }
                return;
            }
            RunnableC101827x runnableC101827x = new RunnableC101827x(this, listenableFuture);
            C28L c28l = A01;
            if (c28l.A02(this, null, runnableC101827x)) {
                try {
                    listenableFuture.addListener(runnableC101827x, C1tu.INSTANCE);
                    return;
                } catch (Throwable th) {
                    try {
                        c2bb = new C2BB(th);
                    } catch (Throwable unused) {
                        c2bb = C2BB.A01;
                    }
                    c28l.A02(this, runnableC101827x, c2bb);
                    return;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C2A5) {
            listenableFuture.cancel(((C2A5) obj).A01);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TV;)Z */
    public final void A06(@Nullable Object obj) {
        if (obj == null) {
            obj = A02;
        }
        if (A01.A02(this, null, obj)) {
            A03(this);
        }
    }

    public final void A07(Throwable th) {
        if (th == null) {
            throw null;
        }
        if (A01.A02(this, null, new C2BB(th))) {
            A03(this);
        }
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        if (runnable == null || executor == null) {
            throw null;
        }
        C103229t c103229t = this.listeners;
        C103229t c103229t2 = C103229t.A03;
        if (c103229t != c103229t2) {
            C103229t c103229t3 = new C103229t(runnable, executor);
            do {
                c103229t3.A00 = c103229t;
                if (A01.A00(c103229t, c103229t3, this)) {
                    return;
                } else {
                    c103229t = this.listeners;
                }
            } while (c103229t != c103229t2);
        }
        A04(runnable, executor);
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
            boolean r1 = kotlin.AnonymousClass000.A1W(r4)
            boolean r0 = r4 instanceof kotlin.RunnableC101827x
            r1 = r1 | r0
            if (r1 == 0) goto L57
            boolean r0 = kotlin.AbstractC099626t.A00
            if (r0 == 0) goto L4b
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.2A5 r3 = new X.2A5
            r3.<init>(r0, r7)
        L1c:
            r1 = 0
            r2 = r6
        L1e:
            X.28L r0 = kotlin.AbstractC099626t.A01
            boolean r0 = r0.A02(r2, r4, r3)
            if (r0 == 0) goto L44
            A03(r2)
            boolean r0 = r4 instanceof kotlin.RunnableC101827x
            if (r0 == 0) goto L56
            X.27x r4 = (kotlin.RunnableC101827x) r4
            com.google.common.util.concurrent.ListenableFuture<? extends V> r2 = r4.A01
            boolean r0 = r2 instanceof kotlin.AbstractC099626t
            if (r0 == 0) goto L53
            X.26t r2 = (kotlin.AbstractC099626t) r2
            java.lang.Object r4 = r2.value
            boolean r1 = kotlin.AnonymousClass000.A1W(r4)
            boolean r0 = r4 instanceof kotlin.RunnableC101827x
            r1 = r1 | r0
            if (r1 == 0) goto L56
            r1 = 1
            goto L1e
        L44:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof kotlin.RunnableC101827x
            if (r0 != 0) goto L1e
            return r1
        L4b:
            if (r7 == 0) goto L50
            X.2A5 r3 = kotlin.C2A5.A03
            goto L1c
        L50:
            X.2A5 r3 = kotlin.C2A5.A02
            goto L1c
        L53:
            r2.cancel(r7)
        L56:
            return r5
        L57:
            r5 = 0
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099626t.cancel(boolean):boolean");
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099626t.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return this.value instanceof C2A5;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        Object obj = this.value;
        return AnonymousClass000.A1V(obj) & (obj instanceof RunnableC101827x ? false : true);
    }

    public static void A04(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            A03.log(Level.SEVERE, AnonymousClass000.A0R(executor, " with executor ", AnonymousClass000.A0d(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x008c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r5 = this;
            java.lang.StringBuilder r3 = kotlin.AnonymousClass000.A0b()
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
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r2, r3)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8c
            java.lang.Object r1 = r5.value     // Catch: java.lang.RuntimeException -> L64
            boolean r0 = r1 instanceof kotlin.RunnableC101827x     // Catch: java.lang.RuntimeException -> L64
            if (r0 == 0) goto L47
            java.lang.String r0 = "setFuture=["
            java.lang.StringBuilder r4 = kotlin.AnonymousClass000.A0f(r0)     // Catch: java.lang.RuntimeException -> L64
            X.27x r1 = (kotlin.RunnableC101827x) r1     // Catch: java.lang.RuntimeException -> L64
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
            java.lang.StringBuilder r4 = kotlin.AnonymousClass000.A0f(r0)     // Catch: java.lang.RuntimeException -> L64
            r1 = r5
            java.util.concurrent.ScheduledFuture r1 = (java.util.concurrent.ScheduledFuture) r1     // Catch: java.lang.RuntimeException -> L64
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.RuntimeException -> L64
            long r0 = r1.getDelay(r0)     // Catch: java.lang.RuntimeException -> L64
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L64
            java.lang.String r0 = " ms]"
        L5f:
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r0, r4)     // Catch: java.lang.RuntimeException -> L64
            goto L75
        L64:
            r4 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0f(r0)
            java.lang.Class r0 = r4.getClass()
            java.lang.String r1 = kotlin.AnonymousClass000.A0S(r0, r1)
            goto L75
        L74:
            r1 = 0
        L75:
            if (r1 == 0) goto L83
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L83
            java.lang.String r0 = "PENDING, info=["
            kotlin.C08540qd.A1O(r0, r1, r2, r3)
            goto L1d
        L83:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8c
            java.lang.String r0 = "PENDING"
            goto L1a
        L8c:
            r4 = 0
        L8d:
            java.lang.Object r1 = r5.get()     // Catch: java.lang.InterruptedException -> L94 java.lang.Throwable -> Laf
            if (r4 == 0) goto L99
            goto L96
        L94:
            r4 = 1
            goto L8d
        L96:
            kotlin.C08530qc.A0v()     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
        L99:
            java.lang.String r0 = "SUCCESS, result=["
            r3.append(r0)     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
            if (r1 != r5) goto La3
            java.lang.String r0 = "this future"
            goto La7
        La3:
            java.lang.String r0 = java.lang.String.valueOf(r1)     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
        La7:
            r3.append(r0)     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
            r3.append(r2)     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
            goto L1d
        Laf:
            r0 = move-exception
            if (r4 == 0) goto Lb5
            kotlin.C08530qc.A0v()     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
        Lb5:
            throw r0     // Catch: java.lang.RuntimeException -> Lb6 java.util.concurrent.CancellationException -> Lc7 java.util.concurrent.ExecutionException -> Lcb
        Lb6:
            r1 = move-exception
            java.lang.String r0 = "UNKNOWN, cause=["
            r3.append(r0)
            java.lang.Class r0 = r1.getClass()
            r3.append(r0)
            java.lang.String r0 = " thrown from get()]"
            goto L1a
        Lc7:
            java.lang.String r0 = "CANCELLED"
            goto L1a
        Lcb:
            r1 = move-exception
            java.lang.String r0 = "FAILURE, cause=["
            r3.append(r0)
            java.lang.Throwable r0 = r1.getCause()
            r3.append(r0)
            r3.append(r2)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC099626t.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public final V get() throws ExecutionException, InterruptedException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1V(obj) & AnonymousClass000.A1N(obj instanceof RunnableC101827x ? 1 : 0))) {
                C28t c28t = this.waiters;
                C28t c28t2 = C28t.A00;
                if (c28t != c28t2) {
                    C28t c28t3 = new C28t();
                    do {
                        C28L c28l = A01;
                        if (c28l instanceof C28K) {
                            c28t3.next = c28t;
                        } else {
                            ((C28J) c28l).A02.lazySet(c28t3, c28t);
                        }
                        if (!c28l.A01(c28t, c28t3, this)) {
                            c28t = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    A02(c28t3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1V(obj) & AnonymousClass000.A1N(obj instanceof RunnableC101827x ? 1 : 0)));
                        }
                    } while (c28t != c28t2);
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
