package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35711mi<V> implements ListenableFuture<V> {
    public static final AbstractC36091nK A00;
    public static final Object A02;
    public volatile C36241nZ listeners;
    public volatile Object value;
    public volatile C36171nS waiters;
    public static final boolean A01 = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger A03 = Logger.getLogger(AbstractC35711mi.class.getName());

    static {
        AbstractC36091nK c36061nH;
        try {
            c36061nH = new C35991nA(AtomicReferenceFieldUpdater.newUpdater(C36171nS.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C36171nS.class, C36171nS.class, "next"), AtomicReferenceFieldUpdater.newUpdater(AbstractC35711mi.class, C36171nS.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(AbstractC35711mi.class, C36241nZ.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(AbstractC35711mi.class, Object.class, "value"));
            th = null;
        } catch (Throwable th) {
            th = th;
            c36061nH = new C36061nH();
        }
        A00 = c36061nH;
        if (th != null) {
            A03.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
        A02 = new Object();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static V A00(Object obj) throws ExecutionException {
        if (obj instanceof C36231nY) {
            Throwable th = ((C36231nY) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C36291ne) {
            throw new ExecutionException(((C36291ne) obj).A00);
        }
        if (obj == A02) {
            return null;
        }
        return obj;
    }

    public static <V> V A01(Future<V> future) {
        V v;
        boolean z = false;
        while (true) {
            try {
                v = future.get();
                break;
            } catch (InterruptedException unused) {
                z = true;
            } catch (Throwable th) {
                if (z) {
                    AnonymousClass000.A14();
                }
                throw th;
            }
        }
        if (z) {
            AnonymousClass000.A14();
        }
        return v;
    }

    private void A02(C36171nS c36171nS) {
        c36171nS.thread = null;
        while (true) {
            C36171nS c36171nS2 = this.waiters;
            if (c36171nS2 != C36171nS.A00) {
                C36171nS c36171nS3 = null;
                while (c36171nS2 != null) {
                    C36171nS c36171nS4 = c36171nS2.next;
                    if (c36171nS2.thread != null) {
                        c36171nS3 = c36171nS2;
                    } else if (c36171nS3 != null) {
                        c36171nS3.next = c36171nS4;
                        if (c36171nS3.thread == null) {
                            break;
                        }
                    } else if (!A00.A01(c36171nS2, c36171nS4, this)) {
                        break;
                    }
                    c36171nS2 = c36171nS4;
                }
                return;
            }
            return;
        }
    }

    public static void A03(AbstractC35711mi<?> abstractC35711mi) {
        C36171nS c36171nS;
        AbstractC36091nK abstractC36091nK;
        C36241nZ c36241nZ;
        C36241nZ c36241nZ2 = null;
        do {
            c36171nS = abstractC35711mi.waiters;
            abstractC36091nK = A00;
        } while (!abstractC36091nK.A01(c36171nS, C36171nS.A00, abstractC35711mi));
        while (c36171nS != null) {
            Thread thread = c36171nS.thread;
            if (thread != null) {
                c36171nS.thread = null;
                LockSupport.unpark(thread);
            }
            c36171nS = c36171nS.next;
        }
        do {
            c36241nZ = abstractC35711mi.listeners;
        } while (!abstractC36091nK.A00(c36241nZ, C36241nZ.A03, abstractC35711mi));
        while (true) {
            C36241nZ c36241nZ3 = c36241nZ;
            if (c36241nZ == null) {
                break;
            }
            c36241nZ = c36241nZ.A00;
            c36241nZ3.A00 = c36241nZ2;
            c36241nZ2 = c36241nZ3;
        }
        while (true) {
            C36241nZ c36241nZ4 = c36241nZ2;
            if (c36241nZ2 == null) {
                return;
            }
            c36241nZ2 = c36241nZ2.A00;
            A04(c36241nZ4.A01, c36241nZ4.A02);
        }
    }

    public static void A04(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = A03;
            Level level = Level.SEVERE;
            StringBuilder sb = new StringBuilder("RuntimeException while executing runnable ");
            sb.append(runnable);
            sb.append(" with executor ");
            sb.append(executor);
            logger.log(level, sb.toString(), (Throwable) e);
        }
    }

    public final boolean A05(V v) {
        if (v == null) {
            v = (V) A02;
        }
        if (!A00.A02(this, null, v)) {
            return false;
        }
        A03(this);
        return true;
    }

    public final boolean A06(Throwable th) {
        C36291ne c36291ne = C36291ne.A01;
        th.getClass();
        if (!A00.A02(this, null, new C36291ne(th))) {
            return false;
        }
        A03(this);
        return true;
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        runnable.getClass();
        executor.getClass();
        C36241nZ c36241nZ = this.listeners;
        C36241nZ c36241nZ2 = C36241nZ.A03;
        if (c36241nZ != c36241nZ2) {
            C36241nZ c36241nZ3 = new C36241nZ(runnable, executor);
            do {
                c36241nZ3.A00 = c36241nZ;
                if (A00.A00(c36241nZ, c36241nZ3, this)) {
                    return;
                } else {
                    c36241nZ = this.listeners;
                }
            } while (c36241nZ != c36241nZ2);
        }
        A04(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    public final boolean cancel(boolean z) {
        C36231nY c36231nY;
        Object obj = this.value;
        if (obj == null) {
            if (A01) {
                C36231nY c36231nY2 = C36231nY.A01;
                c36231nY = new C36231nY(new CancellationException("Future.cancel() was called."));
            } else {
                c36231nY = z ? C36231nY.A02 : C36231nY.A01;
            }
            if (A00.A02(this, obj, c36231nY)) {
                A03(this);
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00a4  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00e8  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00f4  */
    @Override // java.util.concurrent.Future
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(long r20, java.util.concurrent.TimeUnit r22) throws java.lang.InterruptedException, java.util.concurrent.TimeoutException {
        /*
            Method dump skipped, instructions count: 276
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC35711mi.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    @Override // java.util.concurrent.Future
    public final boolean isCancelled() {
        return this.value instanceof C36231nY;
    }

    @Override // java.util.concurrent.Future
    public final boolean isDone() {
        return (this.value != null) & true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0089 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r7 = this;
            java.lang.StringBuilder r3 = X.AnonymousClass000.A0l()
            java.lang.String r0 = super.toString()
            r3.append(r0)
            java.lang.String r0 = "[status="
            r3.append(r0)
            boolean r0 = r7.isCancelled()
            java.lang.String r2 = "]"
            if (r0 == 0) goto L22
            java.lang.String r0 = "CANCELLED"
        L1a:
            r3.append(r0)
        L1d:
            java.lang.String r0 = X.AnonymousClass000.A0i(r2, r3)
            return r0
        L22:
            boolean r0 = r7.isDone()
            if (r0 != 0) goto L89
            r1 = r7
            boolean r0 = r7 instanceof X.C33601ix     // Catch: java.lang.RuntimeException -> L65
            if (r0 == 0) goto L4e
            X.1ix r1 = (X.C33601ix) r1     // Catch: java.lang.RuntimeException -> L65
            X.1iu r0 = r1.A00     // Catch: java.lang.RuntimeException -> L65
            java.lang.ref.WeakReference<X.1iv<T>> r0 = r0.A01     // Catch: java.lang.RuntimeException -> L65
            java.lang.Object r4 = r0.get()     // Catch: java.lang.RuntimeException -> L65
            X.1iv r4 = (X.C33581iv) r4     // Catch: java.lang.RuntimeException -> L65
            if (r4 != 0) goto L3e
            java.lang.String r1 = "Completer object has been garbage collected, future will fail soon"
            goto L6c
        L3e:
            java.lang.String r0 = "tag=["
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)     // Catch: java.lang.RuntimeException -> L65
            java.lang.Object r0 = r4.A02     // Catch: java.lang.RuntimeException -> L65
            r1.append(r0)     // Catch: java.lang.RuntimeException -> L65
            java.lang.String r1 = X.AnonymousClass002.A0s(r1)     // Catch: java.lang.RuntimeException -> L65
            goto L6c
        L4e:
            boolean r0 = r7 instanceof java.util.concurrent.ScheduledFuture     // Catch: java.lang.RuntimeException -> L65
            if (r0 == 0) goto L63
            java.lang.String r6 = "remaining delay=["
            java.util.concurrent.Delayed r1 = (java.util.concurrent.Delayed) r1     // Catch: java.lang.RuntimeException -> L65
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.RuntimeException -> L65
            long r4 = r1.getDelay(r0)     // Catch: java.lang.RuntimeException -> L65
            java.lang.String r0 = " ms]"
            java.lang.String r1 = X.AbstractC10410d4.A0M(r6, r0, r4)     // Catch: java.lang.RuntimeException -> L65
            goto L6c
        L63:
            r1 = 0
            goto L6c
        L65:
            r1 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.String r1 = X.AnonymousClass003.A0b(r0, r1)
        L6c:
            if (r1 == 0) goto L80
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L80
            java.lang.String r0 = "PENDING, info=["
            r3.append(r0)
            r3.append(r1)
            r3.append(r2)
            goto L1d
        L80:
            boolean r0 = r7.isDone()
            if (r0 != 0) goto L89
            java.lang.String r0 = "PENDING"
            goto L1a
        L89:
            java.lang.Object r1 = A01(r7)     // Catch: java.lang.RuntimeException -> La4 java.util.concurrent.CancellationException -> Lb5 java.util.concurrent.ExecutionException -> Lb9
            java.lang.String r0 = "SUCCESS, result=["
            r3.append(r0)     // Catch: java.lang.RuntimeException -> La4 java.util.concurrent.CancellationException -> Lb5 java.util.concurrent.ExecutionException -> Lb9
            if (r1 != r7) goto L95
            goto L9a
        L95:
            java.lang.String r0 = java.lang.String.valueOf(r1)     // Catch: java.lang.RuntimeException -> La4 java.util.concurrent.CancellationException -> Lb5 java.util.concurrent.ExecutionException -> Lb9
            goto L9c
        L9a:
            java.lang.String r0 = "this future"
        L9c:
            r3.append(r0)     // Catch: java.lang.RuntimeException -> La4 java.util.concurrent.CancellationException -> Lb5 java.util.concurrent.ExecutionException -> Lb9
            r3.append(r2)     // Catch: java.lang.RuntimeException -> La4 java.util.concurrent.CancellationException -> Lb5 java.util.concurrent.ExecutionException -> Lb9
            goto L1d
        La4:
            r1 = move-exception
            java.lang.String r0 = "UNKNOWN, cause=["
            r3.append(r0)
            java.lang.Class r0 = r1.getClass()
            r3.append(r0)
            java.lang.String r0 = " thrown from get()]"
            goto L1a
        Lb5:
            java.lang.String r0 = "CANCELLED"
            goto L1a
        Lb9:
            r1 = move-exception
            java.lang.String r0 = "FAILURE, cause=["
            r3.append(r0)
            java.lang.Throwable r0 = r1.getCause()
            r3.append(r0)
            r3.append(r2)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC35711mi.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public final V get() throws InterruptedException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (obj == null) {
                C36171nS c36171nS = this.waiters;
                C36171nS c36171nS2 = C36171nS.A00;
                if (c36171nS != c36171nS2) {
                    C36171nS c36171nS3 = new C36171nS();
                    do {
                        AbstractC36091nK abstractC36091nK = A00;
                        if (abstractC36091nK instanceof C36061nH) {
                            c36171nS3.next = c36171nS;
                        } else {
                            ((C35991nA) abstractC36091nK).A02.lazySet(c36171nS3, c36171nS);
                        }
                        if (!abstractC36091nK.A01(c36171nS, c36171nS3, this)) {
                            c36171nS = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    A02(c36171nS3);
                                    throw new InterruptedException();
                                }
                            } while (obj == null);
                        }
                    } while (c36171nS != c36171nS2);
                    obj = this.value;
                } else {
                    obj = this.value;
                }
            }
            return (V) A00(obj);
        }
        throw new InterruptedException();
    }
}
