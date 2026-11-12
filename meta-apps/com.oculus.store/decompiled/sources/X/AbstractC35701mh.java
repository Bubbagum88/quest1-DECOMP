package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Delayed;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1mh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35701mh<V> extends AbstractC231516b implements ListenableFuture<V> {
    public static final AbstractC35891n0 ATOMIC_HELPER;
    public static final boolean GENERATE_CANCELLATION_CAUSES;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;
    public static final C36161nR log;
    public volatile C36141nP listeners;
    public volatile Object value;
    public volatile C36181nT waiters;

    static {
        boolean z;
        AbstractC35891n0 c35901n1;
        try {
            z = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
        } catch (SecurityException unused) {
            z = false;
        }
        GENERATE_CANCELLATION_CAUSES = z;
        log = new C36161nR(AbstractC35701mh.class);
        Throwable e = null;
        try {
            c35901n1 = new C35841mv();
            e = null;
        } catch (Error | Exception e2) {
            e = e2;
            try {
                c35901n1 = new C35771mo(AtomicReferenceFieldUpdater.newUpdater(C36181nT.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C36181nT.class, C36181nT.class, "next"), AtomicReferenceFieldUpdater.newUpdater(AbstractC35701mh.class, C36181nT.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(AbstractC35701mh.class, C36141nP.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(AbstractC35701mh.class, Object.class, "value"));
            } catch (Error | Exception e3) {
                e = e3;
                c35901n1 = new C35901n1();
            }
        }
        ATOMIC_HELPER = c35901n1;
        if (e != null) {
            C36161nR c36161nR = log;
            Logger loggerA00 = c36161nR.A00();
            Level level = Level.SEVERE;
            loggerA00.log(level, "UnsafeAtomicHelper is broken!", e);
            c36161nR.A00().log(level, "AtomicReferenceFieldUpdaterAtomicHelper is broken!", e);
        }
        NULL = new Object();
    }

    private void addDoneString(StringBuilder builder) {
        String str;
        try {
            Object uninterruptibly = getUninterruptibly(this);
            builder.append("SUCCESS, result=[");
            appendResultObject(builder, uninterruptibly);
            builder.append("]");
        } catch (CancellationException unused) {
            str = "CANCELLED";
            builder.append(str);
        } catch (ExecutionException e) {
            builder.append("FAILURE, cause=[");
            builder.append(e.getCause());
            builder.append("]");
        } catch (Exception e2) {
            builder.append("UNKNOWN, cause=[");
            builder.append(e2.getClass());
            str = " thrown from get()]";
            builder.append(str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void addPendingString(java.lang.StringBuilder r5) {
        /*
            r4 = this;
            int r3 = r5.length()
            java.lang.String r0 = "PENDING"
            r5.append(r0)
            java.lang.Object r1 = r4.value
            boolean r0 = r1 instanceof X.RunnableC35931n4
            java.lang.String r2 = "]"
            if (r0 == 0) goto L31
            java.lang.String r0 = ", setFuture=["
            r5.append(r0)
            X.1n4 r1 = (X.RunnableC35931n4) r1
            com.google.common.util.concurrent.ListenableFuture<? extends V> r0 = r1.A01
            r4.appendUserObject(r5, r0)
        L1d:
            r5.append(r2)
        L20:
            boolean r0 = r4.isDone()
            if (r0 == 0) goto L30
            int r0 = r5.length()
            r5.delete(r3, r0)
            r4.addDoneString(r5)
        L30:
            return
        L31:
            java.lang.String r1 = r4.pendingToString()     // Catch: java.lang.Throwable -> L3e
            if (r1 == 0) goto L20
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L3e
            if (r0 == 0) goto L45
            goto L20
        L3e:
            r1 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.String r1 = X.AnonymousClass003.A0b(r0, r1)
        L45:
            java.lang.String r0 = ", info=["
            r5.append(r0)
            r5.append(r1)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC35701mh.addPendingString(java.lang.StringBuilder):void");
    }

    private void appendResultObject(StringBuilder builder, Object o) {
        String hexString;
        if (o == null) {
            hexString = "null";
        } else if (o == this) {
            hexString = "this future";
        } else {
            AnonymousClass001.A18(o.getClass(), builder);
            builder.append("@");
            hexString = Integer.toHexString(System.identityHashCode(o));
        }
        builder.append(hexString);
    }

    private void appendUserObject(StringBuilder builder, Object o) {
        try {
            if (o == this) {
                builder.append("this future");
            } else {
                builder.append(o);
            }
        } catch (Exception | StackOverflowError e) {
            builder.append("Exception thrown from implementation: ");
            builder.append(e.getClass());
        }
    }

    public static CancellationException cancellationExceptionWithCause(String message, Throwable cause) {
        CancellationException cancellationException = new CancellationException(message);
        cancellationException.initCause(cause);
        return cancellationException;
    }

    private C36141nP clearListeners(C36141nP onto) {
        C36141nP c36141nPA00 = ATOMIC_HELPER.A00(this, C36141nP.A03);
        while (true) {
            C36141nP c36141nP = c36141nPA00;
            if (c36141nPA00 == null) {
                return onto;
            }
            c36141nPA00 = c36141nPA00.A00;
            c36141nP.A00 = onto;
            onto = c36141nP;
        }
    }

    public static void complete(AbstractC35701mh<?> abstractC35701mh, boolean z) {
        C36141nP c36141nP = null;
        while (true) {
            abstractC35701mh.releaseWaiters();
            if (z) {
                abstractC35701mh.interruptTask();
                z = false;
            }
            abstractC35701mh.afterDone();
            C36141nP c36141nPClearListeners = abstractC35701mh.clearListeners(c36141nP);
            while (c36141nPClearListeners != null) {
                c36141nP = c36141nPClearListeners.A00;
                Runnable runnable = c36141nPClearListeners.A01;
                runnable.getClass();
                if (runnable instanceof RunnableC35931n4) {
                    RunnableC35931n4 runnableC35931n4 = (RunnableC35931n4) runnable;
                    abstractC35701mh = runnableC35931n4.A00;
                    if (abstractC35701mh.value == runnableC35931n4) {
                        if (ATOMIC_HELPER.A06(abstractC35701mh, runnableC35931n4, getFutureValue(runnableC35931n4.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    Executor executor = c36141nPClearListeners.A02;
                    executor.getClass();
                    executeListener(runnable, executor);
                }
                c36141nPClearListeners = c36141nP;
            }
            return;
        }
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (Exception e) {
            Logger loggerA00 = log.A00();
            Level level = Level.SEVERE;
            StringBuilder sb = new StringBuilder("RuntimeException while executing runnable ");
            sb.append(runnable);
            sb.append(" with executor ");
            sb.append(executor);
            loggerA00.log(level, sb.toString(), (Throwable) e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private V getDoneValue(Object obj) throws ExecutionException {
        if (obj instanceof C36131nO) {
            Throwable th = ((C36131nO) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C36211nW) {
            throw new ExecutionException(((C36211nW) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static Object getFutureValue(ListenableFuture<?> future) {
        Throwable cause;
        Object c36131nO;
        if (future instanceof C16M) {
            c36131nO = ((AbstractC35701mh) future).value;
            if (c36131nO instanceof C36131nO) {
                C36131nO c36131nO2 = (C36131nO) c36131nO;
                if (c36131nO2.A01) {
                    Throwable th = c36131nO2.A00;
                    if (th != null) {
                        c36131nO = new C36131nO(th, false);
                    }
                }
            }
            c36131nO.getClass();
            return c36131nO;
        }
        if (!(future instanceof AbstractC231516b) || (cause = ((AbstractC231516b) future).tryInternalFastPathGetFailure()) == null) {
            boolean zIsCancelled = future.isCancelled();
            if (!((!GENERATE_CANCELLATION_CAUSES) & zIsCancelled)) {
                try {
                    Object uninterruptibly = getUninterruptibly(future);
                    if (!zIsCancelled) {
                        return uninterruptibly == null ? NULL : uninterruptibly;
                    }
                    C36131nO c36131nO3 = C36131nO.A02;
                    StringBuilder sb = new StringBuilder("get() did not throw CancellationException, despite reporting isCancelled() == true: ");
                    sb.append(future);
                    return new C36131nO(new IllegalArgumentException(sb.toString()), false);
                } catch (Error | Exception e) {
                    return new C36211nW(e);
                } catch (CancellationException e2) {
                    if (zIsCancelled) {
                        return new C36131nO(e2, false);
                    }
                    C36211nW c36211nW = C36211nW.A01;
                    StringBuilder sb2 = new StringBuilder("get() threw CancellationException, despite reporting isCancelled() == false: ");
                    sb2.append(future);
                    return new C36211nW(new IllegalArgumentException(sb2.toString(), e2));
                } catch (ExecutionException e3) {
                    if (zIsCancelled) {
                        C36131nO c36131nO4 = C36131nO.A02;
                        StringBuilder sb3 = new StringBuilder("get() did not throw CancellationException, despite reporting isCancelled() == true: ");
                        sb3.append(future);
                        return new C36131nO(new IllegalArgumentException(sb3.toString(), e3), false);
                    }
                    C36211nW c36211nW2 = C36211nW.A01;
                    cause = e3.getCause();
                }
            }
        }
        return new C36211nW(cause);
        c36131nO = C36131nO.A02;
        c36131nO.getClass();
        return c36131nO;
    }

    public static <V> V getUninterruptibly(Future<V> future) {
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

    private void releaseWaiters() {
        for (C36181nT c36181nTA01 = ATOMIC_HELPER.A01(this, C36181nT.A00); c36181nTA01 != null; c36181nTA01 = c36181nTA01.next) {
            Thread thread = c36181nTA01.thread;
            if (thread != null) {
                c36181nTA01.thread = null;
                LockSupport.unpark(thread);
            }
        }
    }

    private void removeWaiter(C36181nT node) {
        node.thread = null;
        while (true) {
            C36181nT c36181nT = this.waiters;
            if (c36181nT != C36181nT.A00) {
                C36181nT c36181nT2 = null;
                while (c36181nT != null) {
                    C36181nT c36181nT3 = c36181nT.next;
                    if (c36181nT.thread != null) {
                        c36181nT2 = c36181nT;
                    } else if (c36181nT2 != null) {
                        c36181nT2.next = c36181nT3;
                        if (c36181nT2.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A05(c36181nT, c36181nT3, this)) {
                        break;
                    }
                    c36181nT = c36181nT3;
                }
                return;
            }
            return;
        }
    }

    public void addListener(Runnable listener, Executor executor) {
        C36141nP c36141nP;
        C36141nP c36141nP2;
        Preconditions.checkNotNull(listener, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        if (!isDone() && (c36141nP = this.listeners) != (c36141nP2 = C36141nP.A03)) {
            C36141nP c36141nP3 = new C36141nP(listener, executor);
            do {
                c36141nP3.A00 = c36141nP;
                if (ATOMIC_HELPER.A04(c36141nP, c36141nP3, this)) {
                    return;
                } else {
                    c36141nP = this.listeners;
                }
            } while (c36141nP != c36141nP2);
        }
        executeListener(listener, executor);
    }

    public void afterDone() {
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x005c, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean cancel(boolean r7) {
        /*
            r6 = this;
            java.lang.Object r4 = r6.value
            r5 = 1
            r2 = 0
            boolean r1 = X.AnonymousClass002.A1U(r4)
            boolean r0 = r4 instanceof X.RunnableC35931n4
            r1 = r1 | r0
            if (r1 == 0) goto L5d
            boolean r0 = X.AbstractC35701mh.GENERATE_CANCELLATION_CAUSES
            if (r0 == 0) goto L4e
            X.1nO r0 = X.C36131nO.A02
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.1nO r3 = new X.1nO
            r3.<init>(r0, r7)
        L1f:
            r1 = 0
            r2 = r6
        L21:
            X.1n0 r0 = X.AbstractC35701mh.ATOMIC_HELPER
            boolean r0 = r0.A06(r2, r4, r3)
            if (r0 == 0) goto L47
            complete(r2, r7)
            boolean r0 = r4 instanceof X.RunnableC35931n4
            if (r0 == 0) goto L5c
            X.1n4 r4 = (X.RunnableC35931n4) r4
            com.google.common.util.concurrent.ListenableFuture<? extends V> r2 = r4.A01
            boolean r0 = r2 instanceof X.C16M
            if (r0 == 0) goto L59
            X.1mh r2 = (X.AbstractC35701mh) r2
            java.lang.Object r4 = r2.value
            boolean r1 = X.AnonymousClass002.A1U(r4)
            boolean r0 = r4 instanceof X.RunnableC35931n4
            r1 = r1 | r0
            if (r1 == 0) goto L5c
            r1 = 1
            goto L21
        L47:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof X.RunnableC35931n4
            if (r0 != 0) goto L21
            return r1
        L4e:
            if (r7 == 0) goto L56
            X.1nO r3 = X.C36131nO.A03
        L52:
            r3.getClass()
            goto L1f
        L56:
            X.1nO r3 = X.C36131nO.A02
            goto L52
        L59:
            r2.cancel(r7)
        L5c:
            return r5
        L5d:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC35701mh.cancel(boolean):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00da  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0103  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x010f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public V get(long r18, java.util.concurrent.TimeUnit r20) throws java.lang.InterruptedException, java.util.concurrent.TimeoutException {
        /*
            Method dump skipped, instructions count: 303
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC35701mh.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    public void interruptTask() {
    }

    public boolean isCancelled() {
        return this.value instanceof C36131nO;
    }

    public boolean isDone() {
        return (!(r0 instanceof RunnableC35931n4)) & (this.value != null);
    }

    public final void maybePropagateCancellationTo(Future<?> related) {
        if ((related != null) && isCancelled()) {
            related.cancel(wasInterrupted());
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public String pendingToString() {
        if (this instanceof ScheduledFuture) {
            return AbstractC10410d4.A0M("remaining delay=[", " ms]", ((Delayed) this).getDelay(TimeUnit.MILLISECONDS));
        }
        return null;
    }

    public boolean set(V v) {
        if (v == null) {
            v = (V) NULL;
        }
        if (!ATOMIC_HELPER.A06(this, null, v)) {
            return false;
        }
        complete(this, false);
        return true;
    }

    public boolean setException(Throwable throwable) {
        C36211nW c36211nW = C36211nW.A01;
        throwable.getClass();
        if (!ATOMIC_HELPER.A06(this, null, new C36211nW(throwable))) {
            return false;
        }
        complete(this, false);
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0046  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean setFuture(com.google.common.util.concurrent.ListenableFuture<? extends V> r8) {
        /*
            r7 = this;
            r8.getClass()
            java.lang.Object r1 = r7.value
            r6 = 0
            if (r1 != 0) goto L42
            boolean r0 = r8.isDone()
            r5 = 1
            r4 = 0
            if (r0 == 0) goto L20
            java.lang.Object r1 = getFutureValue(r8)
            X.1n0 r0 = X.AbstractC35701mh.ATOMIC_HELPER
            boolean r0 = r0.A06(r7, r4, r1)
            if (r0 == 0) goto L4d
            complete(r7, r6)
            return r5
        L20:
            X.1n4 r3 = new X.1n4
            r3.<init>(r7, r8)
            X.1n0 r2 = X.AbstractC35701mh.ATOMIC_HELPER
            boolean r0 = r2.A06(r7, r4, r3)
            if (r0 == 0) goto L40
            X.1CV r0 = X.C1CV.A01     // Catch: java.lang.Throwable -> L33
            r8.addListener(r3, r0)     // Catch: java.lang.Throwable -> L33
            return r5
        L33:
            r1 = move-exception
            X.1nW r0 = new X.1nW     // Catch: java.lang.Throwable -> L3a
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L3a
            goto L3c
        L3a:
            X.1nW r0 = X.C36211nW.A01
        L3c:
            r2.A06(r7, r3, r0)
            return r5
        L40:
            java.lang.Object r1 = r7.value
        L42:
            boolean r0 = r1 instanceof X.C36131nO
            if (r0 == 0) goto L4d
            X.1nO r1 = (X.C36131nO) r1
            boolean r0 = r1.A01
            r8.cancel(r0)
        L4d:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC35701mh.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean");
    }

    public String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        Class<?> cls = getClass();
        String name = cls.getName();
        if (name.startsWith("com.google.common.util.concurrent.")) {
            sbA0l.append(cls.getSimpleName());
        } else {
            sbA0l.append(name);
        }
        sbA0l.append('@');
        AnonymousClass002.A1C(sbA0l, this);
        sbA0l.append("[status=");
        if (isCancelled()) {
            sbA0l.append("CANCELLED");
        } else if (isDone()) {
            addDoneString(sbA0l);
        } else {
            addPendingString(sbA0l);
        }
        return AnonymousClass002.A0s(sbA0l);
    }

    @Override // X.AbstractC231516b
    public final Throwable tryInternalFastPathGetFailure() {
        if (!(this instanceof C16M)) {
            return null;
        }
        Object obj = this.value;
        if (obj instanceof C36211nW) {
            return ((C36211nW) obj).A00;
        }
        return null;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C36131nO) && ((C36131nO) obj).A01;
    }

    public V get() throws InterruptedException {
        boolean z;
        if (!Thread.interrupted()) {
            Object obj = this.value;
            boolean z2 = false;
            if (obj != null) {
                z2 = true;
            }
            if (!(z2 & (!(obj instanceof RunnableC35931n4)))) {
                C36181nT c36181nT = this.waiters;
                C36181nT c36181nT2 = C36181nT.A00;
                if (c36181nT != c36181nT2) {
                    C36181nT c36181nT3 = new C36181nT();
                    do {
                        AbstractC35891n0 abstractC35891n0 = ATOMIC_HELPER;
                        abstractC35891n0.A02(c36181nT3, c36181nT);
                        if (!abstractC35891n0.A05(c36181nT, c36181nT3, this)) {
                            c36181nT = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                    z = false;
                                    if (obj != null) {
                                        z = true;
                                    }
                                } else {
                                    removeWaiter(c36181nT3);
                                    throw new InterruptedException();
                                }
                            } while (!(z & (!(obj instanceof RunnableC35931n4))));
                        }
                    } while (c36181nT != c36181nT2);
                    obj = this.value;
                    obj.getClass();
                } else {
                    obj = this.value;
                    obj.getClass();
                }
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
