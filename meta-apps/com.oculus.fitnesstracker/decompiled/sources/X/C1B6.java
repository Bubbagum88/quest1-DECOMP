package X;

import com.facebook.hermes.intl.Constants;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1B6, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1B6 implements ListenableFuture {
    public static final C1BA A01;
    public static final Object A02;
    public volatile C1BC listeners;
    public volatile Object value;
    public volatile C1BB waiters;
    public static final boolean A00 = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", Constants.CASEFIRST_FALSE));
    public static final Logger A03 = C06920gn.A0b(C1B6.class);

    private void A02(C1BB node) {
        node.thread = null;
        while (true) {
            C1BB c1bb = this.waiters;
            if (c1bb != C1BB.A00) {
                C1BB c1bb2 = null;
                while (c1bb != null) {
                    C1BB c1bb3 = c1bb.next;
                    if (c1bb.thread != null) {
                        c1bb2 = c1bb;
                    } else if (c1bb2 != null) {
                        c1bb2.next = c1bb3;
                        if (c1bb2.thread == null) {
                            break;
                        }
                    } else if (!A01.A01(c1bb, c1bb3, this)) {
                        break;
                    }
                    c1bb = c1bb3;
                }
                return;
            }
            return;
        }
    }

    public static void A03(C1B6 future) {
        C1BC c1bc;
        C1BC c1bc2 = null;
        while (true) {
            C1BB c1bb = future.waiters;
            C1BA c1ba = A01;
            if (c1ba.A01(c1bb, C1BB.A00, future)) {
                while (c1bb != null) {
                    Thread thread = c1bb.thread;
                    if (thread != null) {
                        c1bb.thread = null;
                        LockSupport.unpark(thread);
                    }
                    c1bb = c1bb.next;
                }
                do {
                    c1bc = future.listeners;
                } while (!c1ba.A00(c1bc, C1BC.A03, future));
                while (true) {
                    C1BC c1bc3 = c1bc;
                    if (c1bc == null) {
                        break;
                    }
                    c1bc = c1bc.A00;
                    c1bc3.A00 = c1bc2;
                    c1bc2 = c1bc3;
                }
                while (true) {
                    C1BC c1bc4 = c1bc2;
                    if (c1bc2 == null) {
                        return;
                    }
                    c1bc2 = c1bc2.A00;
                    Runnable runnable = c1bc4.A01;
                    if (runnable instanceof C1B7) {
                        C1B7 c1b7 = (C1B7) runnable;
                        future = c1b7.A00;
                        if (future.value == c1b7 && c1ba.A02(future, c1b7, A00(c1b7.A01))) {
                            break;
                        }
                    } else {
                        A04(runnable, c1bc4.A02);
                    }
                }
            }
        }
    }

    static {
        C1BA c1ba;
        try {
            c1ba = new C1B9(AtomicReferenceFieldUpdater.newUpdater(C1BB.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C1BB.class, C1BB.class, "next"), AtomicReferenceFieldUpdater.newUpdater(C1B6.class, C1BB.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(C1B6.class, C1BC.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(C1B6.class, Object.class, ConfigStorageCache.PARAM_VALUE_JSON_KEY));
            th = null;
        } catch (Throwable th) {
            th = th;
            c1ba = new C1BA() { // from class: X.1B8
            };
        }
        A01 = c1ba;
        if (th != null) {
            A03.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
        A02 = AnonymousClass001.A0F();
    }

    public static Object A00(ListenableFuture future) {
        Object obj;
        if (future instanceof C1B6) {
            Object obj2 = ((C1B6) future).value;
            if (!(obj2 instanceof C1BD)) {
                return obj2;
            }
            C1BD c1bd = (C1BD) obj2;
            if (!c1bd.A01) {
                return obj2;
            }
            Throwable th = c1bd.A00;
            if (th != null) {
                return new C1BD(th, false);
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
                                C06920gn.A0e();
                            }
                            throw th2;
                        }
                    } catch (CancellationException e) {
                        if (isCancelled) {
                            return new C1BD(e, false);
                        }
                        th = new IllegalArgumentException(AnonymousClass000.A0O("get() threw CancellationException, despite reporting isCancelled() == false: ", future), e);
                        return new C1BE(th);
                    } catch (ExecutionException e2) {
                        th = e2.getCause();
                        return new C1BE(th);
                    } catch (Throwable th3) {
                        th = th3;
                        return new C1BE(th);
                    }
                }
                if (z) {
                    C06920gn.A0e();
                }
                return obj == null ? A02 : obj;
            }
        }
        return C1BD.A02;
    }

    public static Object A01(Object obj) {
        if (obj instanceof C1BD) {
            Throwable th = ((C1BD) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C1BE) {
            throw new ExecutionException(((C1BE) obj).A00);
        }
        if (obj == A02) {
            return null;
        }
        return obj;
    }

    public final void A05(ListenableFuture future) {
        C1BE c1be;
        Object obj = this.value;
        if (obj == null) {
            if (future.isDone()) {
                if (A01.A02(this, null, A00(future))) {
                    A03(this);
                    return;
                }
                return;
            }
            C1B7 c1b7 = new C1B7(this, future);
            C1BA c1ba = A01;
            if (c1ba.A02(this, null, c1b7)) {
                try {
                    future.addListener(c1b7, C1B4.INSTANCE);
                    return;
                } catch (Throwable th) {
                    try {
                        c1be = new C1BE(th);
                    } catch (Throwable unused) {
                        c1be = C1BE.A01;
                    }
                    c1ba.A02(this, c1b7, c1be);
                    return;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C1BD) {
            future.cancel(((C1BD) obj).A01);
        }
    }

    public final void A06(Object value) {
        if (value == null) {
            value = A02;
        }
        if (A01.A02(this, null, value)) {
            A03(this);
        }
    }

    public final void A07(Throwable throwable) {
        if (A01.A02(this, null, new C1BE(throwable))) {
            A03(this);
        }
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable listener, Executor executor) {
        C1BC c1bc = this.listeners;
        C1BC c1bc2 = C1BC.A03;
        if (c1bc != c1bc2) {
            C1BC c1bc3 = new C1BC(listener, executor);
            do {
                c1bc3.A00 = c1bc;
                if (A01.A00(c1bc, c1bc3, this)) {
                    return;
                } else {
                    c1bc = this.listeners;
                }
            } while (c1bc != c1bc2);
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
            boolean r1 = X.AnonymousClass000.A1U(r4)
            boolean r0 = r4 instanceof X.C1B7
            r1 = r1 | r0
            if (r1 == 0) goto L58
            boolean r0 = X.C1B6.A00
            if (r0 == 0) goto L4b
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.1BD r3 = new X.1BD
            r3.<init>(r0, r7)
        L1c:
            r1 = 0
            r2 = r6
        L1e:
            X.1BA r0 = X.C1B6.A01
            boolean r0 = r0.A02(r2, r4, r3)
            if (r0 == 0) goto L44
            A03(r2)
            boolean r0 = r4 instanceof X.C1B7
            if (r0 == 0) goto L57
            X.1B7 r4 = (X.C1B7) r4
            com.google.common.util.concurrent.ListenableFuture r2 = r4.A01
            boolean r0 = r2 instanceof X.C1B6
            if (r0 == 0) goto L53
            X.1B6 r2 = (X.C1B6) r2
            java.lang.Object r4 = r2.value
            boolean r1 = X.AnonymousClass000.A1U(r4)
            boolean r0 = r4 instanceof X.C1B7
            r1 = r1 | r0
            if (r1 == 0) goto L57
            r1 = 1
            goto L1e
        L44:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof X.C1B7
            if (r0 != 0) goto L1e
            return r1
        L4b:
            if (r7 == 0) goto L50
            X.1BD r3 = X.C1BD.A03
            goto L1c
        L50:
            X.1BD r3 = X.C1BD.A02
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
        throw new UnsupportedOperationException("Method not decompiled: X.C1B6.cancel(boolean):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x00e4, code lost:
    
        if (r2 > 1000) goto L47;
     */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object get(long r19, java.util.concurrent.TimeUnit r21) {
        /*
            Method dump skipped, instructions count: 332
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1B6.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return this.value instanceof C1BD;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return (!(r0 instanceof C1B7)) & AnonymousClass000.A1T(this.value);
    }

    public static void A04(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = A03;
            Level level = Level.SEVERE;
            StringBuilder A0h = AnonymousClass000.A0h("RuntimeException while executing runnable ");
            A0h.append(runnable);
            logger.log(level, C06910gm.A0j(executor, " with executor ", A0h), (Throwable) e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0089  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r5 = this;
            java.lang.StringBuilder r3 = X.AnonymousClass000.A0e()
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
            java.lang.String r0 = X.AnonymousClass000.A0P(r2, r3)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8c
            java.lang.Object r1 = r5.value     // Catch: java.lang.RuntimeException -> L66
            boolean r0 = r1 instanceof X.C1B7     // Catch: java.lang.RuntimeException -> L66
            if (r0 == 0) goto L47
            java.lang.String r0 = "setFuture=["
            java.lang.StringBuilder r4 = X.AnonymousClass000.A0h(r0)     // Catch: java.lang.RuntimeException -> L66
            X.1B7 r1 = (X.C1B7) r1     // Catch: java.lang.RuntimeException -> L66
            com.google.common.util.concurrent.ListenableFuture r0 = r1.A01     // Catch: java.lang.RuntimeException -> L66
            if (r0 != r5) goto L40
            java.lang.String r0 = "this future"
        L3c:
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L66
            goto L45
        L40:
            java.lang.String r0 = java.lang.String.valueOf(r0)     // Catch: java.lang.RuntimeException -> L66
            goto L3c
        L45:
            r0 = r2
            goto L5f
        L47:
            boolean r0 = r5 instanceof java.util.concurrent.ScheduledFuture     // Catch: java.lang.RuntimeException -> L66
            if (r0 == 0) goto L64
            java.lang.String r0 = "remaining delay=["
            java.lang.StringBuilder r4 = X.AnonymousClass000.A0h(r0)     // Catch: java.lang.RuntimeException -> L66
            r1 = r5
            java.util.concurrent.ScheduledFuture r1 = (java.util.concurrent.ScheduledFuture) r1     // Catch: java.lang.RuntimeException -> L66
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.RuntimeException -> L66
            long r0 = r1.getDelay(r0)     // Catch: java.lang.RuntimeException -> L66
            r4.append(r0)     // Catch: java.lang.RuntimeException -> L66
            java.lang.String r0 = " ms]"
        L5f:
            java.lang.String r1 = X.AnonymousClass000.A0P(r0, r4)     // Catch: java.lang.RuntimeException -> L66
            goto L75
        L64:
            r1 = 0
            goto L75
        L66:
            r4 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0h(r0)
            java.lang.Class r0 = r4.getClass()
            java.lang.String r1 = X.AnonymousClass000.A0M(r0, r1)
        L75:
            if (r1 == 0) goto L83
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L83
            java.lang.String r0 = "PENDING, info=["
            X.C06910gm.A1K(r0, r1, r2, r3)
            goto L1d
        L83:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L8c
            java.lang.String r0 = "PENDING"
            goto L1a
        L8c:
            r4 = 0
        L8d:
            java.lang.Object r1 = r5.get()     // Catch: java.lang.InterruptedException -> L94 java.lang.Throwable -> Lb0
            if (r4 == 0) goto L99
            goto L96
        L94:
            r4 = 1
            goto L8d
        L96:
            X.C06920gn.A0e()     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
        L99:
            java.lang.String r0 = "SUCCESS, result=["
            r3.append(r0)     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            if (r1 != r5) goto La1
            goto La6
        La1:
            java.lang.String r0 = java.lang.String.valueOf(r1)     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            goto La8
        La6:
            java.lang.String r0 = "this future"
        La8:
            r3.append(r0)     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            r3.append(r2)     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
            goto L1d
        Lb0:
            r0 = move-exception
            if (r4 == 0) goto Lb6
            X.C06920gn.A0e()     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
        Lb6:
            throw r0     // Catch: java.lang.RuntimeException -> Lb7 java.util.concurrent.CancellationException -> Lc8 java.util.concurrent.ExecutionException -> Lcc
        Lb7:
            r1 = move-exception
            java.lang.String r0 = "UNKNOWN, cause=["
            r3.append(r0)
            java.lang.Class r0 = r1.getClass()
            r3.append(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: X.C1B6.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public final Object get() {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1T(obj) & (!(obj instanceof C1B7)))) {
                C1BB c1bb = this.waiters;
                C1BB c1bb2 = C1BB.A00;
                if (c1bb != c1bb2) {
                    C1BB c1bb3 = new C1BB();
                    do {
                        C1BA c1ba = A01;
                        if (c1ba instanceof C1B8) {
                            c1bb3.next = c1bb;
                        } else {
                            ((C1B9) c1ba).A02.lazySet(c1bb3, c1bb);
                        }
                        if (!c1ba.A01(c1bb, c1bb3, this)) {
                            c1bb = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    A02(c1bb3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1T(obj) & (!(obj instanceof C1B7))));
                        }
                    } while (c1bb != c1bb2);
                }
                obj = this.value;
            }
            return A01(obj);
        }
        throw new InterruptedException();
    }
}
