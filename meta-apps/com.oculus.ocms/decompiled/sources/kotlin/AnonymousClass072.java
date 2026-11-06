package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Platform;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.ForOverride;
import com.google.j2objc.annotations.ReflectionSupport;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import java.lang.reflect.Field;
import java.security.AccessController;
import java.security.PrivilegedActionException;
import java.security.PrivilegedExceptionAction;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;
import sun.misc.Unsafe;

@ReflectionSupport(ReflectionSupport.Level.FULL)
@GwtCompatible(emulated = true)
/* renamed from: X.072, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass072<V> extends C0Ax<V> {
    public static final AbstractC04010iW ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;

    @NullableDecl
    public volatile C03980iS listeners;

    @NullableDecl
    public volatile Object value;

    @NullableDecl
    public volatile C03950iP waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = AnonymousClass000.A0m(AnonymousClass072.class);

    public static void complete(AnonymousClass072<?> anonymousClass072) {
        C03980iS c03980iS = null;
        while (true) {
            anonymousClass072.releaseWaiters();
            anonymousClass072.afterDone();
            C03980iS c03980iSClearListeners = anonymousClass072.clearListeners(c03980iS);
            while (c03980iSClearListeners != null) {
                c03980iS = c03980iSClearListeners.A00;
                Runnable runnable = c03980iSClearListeners.A01;
                if (runnable instanceof RunnableC03970iR) {
                    RunnableC03970iR runnableC03970iR = (RunnableC03970iR) runnable;
                    anonymousClass072 = runnableC03970iR.A00;
                    if (anonymousClass072.value == runnableC03970iR) {
                        if (ATOMIC_HELPER.A04(anonymousClass072, runnableC03970iR, getFutureValue(runnableC03970iR.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, c03980iSClearListeners.A02);
                }
                c03980iSClearListeners = c03980iS;
            }
            return;
        }
    }

    private void removeWaiter(C03950iP c03950iP) {
        c03950iP.thread = null;
        while (true) {
            C03950iP c03950iP2 = this.waiters;
            if (c03950iP2 != C03950iP.A00) {
                C03950iP c03950iP3 = null;
                while (c03950iP2 != null) {
                    C03950iP c03950iP4 = c03950iP2.next;
                    if (c03950iP2.thread != null) {
                        c03950iP3 = c03950iP2;
                    } else if (c03950iP3 != null) {
                        c03950iP3.next = c03950iP4;
                        if (c03950iP3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c03950iP2, c03950iP4, this)) {
                        break;
                    }
                    c03950iP2 = c03950iP4;
                }
                return;
            }
            return;
        }
    }

    @Beta
    @ForOverride
    public void afterDone() {
    }

    public void interruptTask() {
    }

    static {
        AbstractC04010iW abstractC04010iW;
        Throwable th = null;
        try {
            abstractC04010iW = new AbstractC04010iW() { // from class: X.0Ql
                public static final long A00;
                public static final long A01;
                public static final long A02;
                public static final long A03;
                public static final long A04;
                public static final Unsafe A05;

                @Override // kotlin.AbstractC04010iW
                public final void A00(C03950iP c03950iP, C03950iP c03950iP2) {
                    A05.putObject(c03950iP, A03, c03950iP2);
                }

                @Override // kotlin.AbstractC04010iW
                public final void A01(C03950iP c03950iP, Thread thread) {
                    A05.putObject(c03950iP, A04, thread);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/072<*>;LX/0iS;LX/0iS;)Z */
                @Override // kotlin.AbstractC04010iW
                public final boolean A02(C03980iS c03980iS, C03980iS c03980iS2, AnonymousClass072 anonymousClass072) {
                    return A05.compareAndSwapObject(anonymousClass072, A00, c03980iS, c03980iS2);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/072<*>;LX/0iP;LX/0iP;)Z */
                @Override // kotlin.AbstractC04010iW
                public final boolean A03(C03950iP c03950iP, C03950iP c03950iP2, AnonymousClass072 anonymousClass072) {
                    return A05.compareAndSwapObject(anonymousClass072, A02, c03950iP, c03950iP2);
                }

                @Override // kotlin.AbstractC04010iW
                public final boolean A04(AnonymousClass072<?> anonymousClass072, Object obj, Object obj2) {
                    return A05.compareAndSwapObject(anonymousClass072, A01, obj, obj2);
                }

                static {
                    Unsafe unsafe;
                    try {
                        try {
                            unsafe = Unsafe.getUnsafe();
                        } catch (SecurityException unused) {
                            unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction<Unsafe>() { // from class: X.0iQ
                                /* JADX WARN: Type inference failed for: r0v4, types: [java.lang.Object, sun.misc.Unsafe] */
                                @Override // java.security.PrivilegedExceptionAction
                                public final /* bridge */ /* synthetic */ Unsafe run() throws Exception {
                                    for (Field field : Unsafe.class.getDeclaredFields()) {
                                        field.setAccessible(true);
                                        Object obj = field.get(null);
                                        if (Unsafe.class.isInstance(obj)) {
                                            return Unsafe.class.cast(obj);
                                        }
                                    }
                                    throw new NoSuchFieldError("the Unsafe");
                                }
                            });
                        }
                        try {
                            A02 = unsafe.objectFieldOffset(AnonymousClass072.class.getDeclaredField("waiters"));
                            A00 = unsafe.objectFieldOffset(AnonymousClass072.class.getDeclaredField("listeners"));
                            A01 = unsafe.objectFieldOffset(AnonymousClass072.class.getDeclaredField("value"));
                            A04 = unsafe.objectFieldOffset(C03950iP.class.getDeclaredField("thread"));
                            A03 = unsafe.objectFieldOffset(C03950iP.class.getDeclaredField("next"));
                            A05 = unsafe;
                        } catch (Exception e) {
                            if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                                throw new RuntimeException(e);
                            }
                            throw e;
                        }
                    } catch (PrivilegedActionException e2) {
                        throw new RuntimeException("Could not initialize intrinsics", e2.getCause());
                    }
                }
            };
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater = AtomicReferenceFieldUpdater.newUpdater(C03950iP.class, Thread.class, "thread");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater2 = AtomicReferenceFieldUpdater.newUpdater(C03950iP.class, C03950iP.class, "next");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater3 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass072.class, C03950iP.class, "waiters");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater4 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass072.class, C03980iS.class, "listeners");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater5 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass072.class, Object.class, "value");
                abstractC04010iW = new AbstractC04010iW(atomicReferenceFieldUpdaterNewUpdater, atomicReferenceFieldUpdaterNewUpdater2, atomicReferenceFieldUpdaterNewUpdater3, atomicReferenceFieldUpdaterNewUpdater4, atomicReferenceFieldUpdaterNewUpdater5) { // from class: X.0Qn
                    public final AtomicReferenceFieldUpdater<AnonymousClass072, C03980iS> A00;
                    public final AtomicReferenceFieldUpdater<AnonymousClass072, Object> A01;
                    public final AtomicReferenceFieldUpdater<C03950iP, C03950iP> A02;
                    public final AtomicReferenceFieldUpdater<C03950iP, Thread> A03;
                    public final AtomicReferenceFieldUpdater<AnonymousClass072, C03950iP> A04;

                    @Override // kotlin.AbstractC04010iW
                    public final void A00(C03950iP c03950iP, C03950iP c03950iP2) {
                        this.A02.lazySet(c03950iP, c03950iP2);
                    }

                    @Override // kotlin.AbstractC04010iW
                    public final void A01(C03950iP c03950iP, Thread thread) {
                        this.A03.lazySet(c03950iP, thread);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/072<*>;LX/0iS;LX/0iS;)Z */
                    @Override // kotlin.AbstractC04010iW
                    public final boolean A02(C03980iS c03980iS, C03980iS c03980iS2, AnonymousClass072 anonymousClass072) {
                        return this.A00.compareAndSet(anonymousClass072, c03980iS, c03980iS2);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/072<*>;LX/0iP;LX/0iP;)Z */
                    @Override // kotlin.AbstractC04010iW
                    public final boolean A03(C03950iP c03950iP, C03950iP c03950iP2, AnonymousClass072 anonymousClass072) {
                        return this.A04.compareAndSet(anonymousClass072, c03950iP, c03950iP2);
                    }

                    @Override // kotlin.AbstractC04010iW
                    public final boolean A04(AnonymousClass072<?> anonymousClass072, Object obj, Object obj2) {
                        return this.A01.compareAndSet(anonymousClass072, obj, obj2);
                    }

                    {
                        this.A03 = atomicReferenceFieldUpdaterNewUpdater;
                        this.A02 = atomicReferenceFieldUpdaterNewUpdater2;
                        this.A04 = atomicReferenceFieldUpdaterNewUpdater3;
                        this.A00 = atomicReferenceFieldUpdaterNewUpdater4;
                        this.A01 = atomicReferenceFieldUpdaterNewUpdater5;
                    }
                };
            } catch (Throwable th3) {
                th = th3;
                abstractC04010iW = new AbstractC04010iW() { // from class: X.0Qm
                    /* JADX WARN: Incorrect types in method signature: (LX/072<*>;LX/0iS;LX/0iS;)Z */
                    @Override // kotlin.AbstractC04010iW
                    public final boolean A02(C03980iS c03980iS, C03980iS c03980iS2, AnonymousClass072 anonymousClass072) {
                        boolean z;
                        synchronized (anonymousClass072) {
                            if (anonymousClass072.listeners == c03980iS) {
                                anonymousClass072.listeners = c03980iS2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/072<*>;LX/0iP;LX/0iP;)Z */
                    @Override // kotlin.AbstractC04010iW
                    public final boolean A03(C03950iP c03950iP, C03950iP c03950iP2, AnonymousClass072 anonymousClass072) {
                        boolean z;
                        synchronized (anonymousClass072) {
                            if (anonymousClass072.waiters == c03950iP) {
                                anonymousClass072.waiters = c03950iP2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // kotlin.AbstractC04010iW
                    public final boolean A04(AnonymousClass072<?> anonymousClass072, Object obj, Object obj2) {
                        boolean z;
                        synchronized (anonymousClass072) {
                            if (anonymousClass072.value == obj) {
                                anonymousClass072.value = obj2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // kotlin.AbstractC04010iW
                    public final void A00(C03950iP c03950iP, C03950iP c03950iP2) {
                        c03950iP.next = c03950iP2;
                    }

                    @Override // kotlin.AbstractC04010iW
                    public final void A01(C03950iP c03950iP, Thread thread) {
                        c03950iP.thread = thread;
                    }
                };
            }
        }
        ATOMIC_HELPER = abstractC04010iW;
        if (th != null) {
            Logger logger = log;
            Level level = Level.SEVERE;
            logger.log(level, "UnsafeAtomicHelper is broken!", th);
            logger.log(level, "SafeAtomicHelper is broken!", th);
        }
        NULL = new Object();
    }

    private void addDoneString(StringBuilder sb) {
        String str;
        try {
            Object objA00 = C0Qg.A00(this);
            sb.append("SUCCESS, result=[");
            sb.append(userObjectToString(objA00));
            sb.append("]");
        } catch (CancellationException unused) {
            str = "CANCELLED";
            sb.append(str);
        } catch (RuntimeException e) {
            sb.append("UNKNOWN, cause=[");
            sb.append(e.getClass());
            str = " thrown from get()]";
            sb.append(str);
        } catch (ExecutionException e2) {
            sb.append("FAILURE, cause=[");
            sb.append(e2.getCause());
            sb.append("]");
        }
    }

    public static CancellationException cancellationExceptionWithCause(@NullableDecl String str, @NullableDecl Throwable th) {
        CancellationException cancellationException = new CancellationException(str);
        cancellationException.initCause(th);
        return cancellationException;
    }

    private C03980iS clearListeners(C03980iS c03980iS) {
        C03980iS c03980iS2;
        do {
            c03980iS2 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c03980iS2, C03980iS.A03, this));
        while (true) {
            C03980iS c03980iS3 = c03980iS2;
            if (c03980iS2 == null) {
                return c03980iS;
            }
            c03980iS2 = c03980iS2.A00;
            c03980iS3.A00 = c03980iS;
            c03980iS = c03980iS3;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private V getDoneValue(Object obj) throws ExecutionException {
        if (obj instanceof C0iV) {
            Throwable th = ((C0iV) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C03990iT) {
            throw new ExecutionException(((C03990iT) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture<?> listenableFuture) {
        if (listenableFuture instanceof AbstractC003503l) {
            Object obj = ((AnonymousClass072) listenableFuture).value;
            if (!(obj instanceof C0iV)) {
                return obj;
            }
            C0iV c0iV = (C0iV) obj;
            if (!c0iV.A01) {
                return obj;
            }
            Throwable th = c0iV.A00;
            return th != null ? new C0iV(th, false) : C0iV.A02;
        }
        try {
            Object objA00 = C0Qg.A00(listenableFuture);
            return objA00 == null ? NULL : objA00;
        } catch (CancellationException e) {
            return new C0iV(e, false);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C03990iT(th);
        } catch (Throwable th2) {
            th = th2;
            return new C03990iT(th);
        }
    }

    private void releaseWaiters() {
        C03950iP c03950iP;
        do {
            c03950iP = this.waiters;
        } while (!ATOMIC_HELPER.A03(c03950iP, C03950iP.A00, this));
        while (c03950iP != null) {
            Thread thread = c03950iP.thread;
            if (thread != null) {
                c03950iP.thread = null;
                LockSupport.unpark(thread);
            }
            c03950iP = c03950iP.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        C03980iS c03980iS = this.listeners;
        C03980iS c03980iS2 = C03980iS.A03;
        if (c03980iS != c03980iS2) {
            C03980iS c03980iS3 = new C03980iS(runnable, executor);
            do {
                c03980iS3.A00 = c03980iS;
                if (ATOMIC_HELPER.A02(c03980iS, c03980iS3, this)) {
                    return;
                } else {
                    c03980iS = this.listeners;
                }
            } while (c03980iS != c03980iS2);
        }
        executeListener(runnable, executor);
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0057, code lost:
    
        return true;
     */
    @Override // java.util.concurrent.Future
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean cancel(boolean r7) {
        /*
            r6 = this;
            java.lang.Object r4 = r6.value
            r5 = 1
            boolean r1 = kotlin.AnonymousClass000.A1J(r4)
            boolean r0 = r4 instanceof kotlin.RunnableC03970iR
            r1 = r1 | r0
            if (r1 == 0) goto L58
            boolean r0 = kotlin.AnonymousClass072.GENERATE_CANCELLATION_CAUSES
            if (r0 == 0) goto L4b
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.0iV r3 = new X.0iV
            r3.<init>(r0, r7)
        L1c:
            r1 = 0
            r2 = r6
        L1e:
            X.0iW r0 = kotlin.AnonymousClass072.ATOMIC_HELPER
            boolean r0 = r0.A04(r2, r4, r3)
            if (r0 == 0) goto L44
            complete(r2)
            boolean r0 = r4 instanceof kotlin.RunnableC03970iR
            if (r0 == 0) goto L57
            X.0iR r4 = (kotlin.RunnableC03970iR) r4
            com.google.common.util.concurrent.ListenableFuture<? extends V> r2 = r4.A01
            boolean r0 = r2 instanceof kotlin.AbstractC003503l
            if (r0 == 0) goto L53
            X.072 r2 = (kotlin.AnonymousClass072) r2
            java.lang.Object r4 = r2.value
            boolean r1 = kotlin.AnonymousClass000.A1J(r4)
            boolean r0 = r4 instanceof kotlin.RunnableC03970iR
            r1 = r1 | r0
            if (r1 == 0) goto L57
            r1 = 1
            goto L1e
        L44:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof kotlin.RunnableC03970iR
            if (r0 != 0) goto L1e
            return r1
        L4b:
            if (r7 == 0) goto L50
            X.0iV r3 = kotlin.C0iV.A03
            goto L1c
        L50:
            X.0iV r3 = kotlin.C0iV.A02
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass072.cancel(boolean):boolean");
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C0iV;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        Object obj = this.value;
        return AnonymousClass000.A1I(obj) & (obj instanceof RunnableC03970iR ? false : true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NullableDecl
    public String pendingToString() {
        StringBuilder sbA0Y;
        String str;
        Object obj = this.value;
        if (obj instanceof RunnableC03970iR) {
            sbA0Y = AnonymousClass000.A0Y("setFuture=[");
            sbA0Y.append(userObjectToString(((RunnableC03970iR) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            sbA0Y = AnonymousClass000.A0Y("remaining delay=[");
            sbA0Y.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass000.A0Q(str, sbA0Y);
    }

    @CanIgnoreReturnValue
    public boolean set(@NullableDecl V v) {
        if (v == null) {
            v = (V) NULL;
        }
        if (!ATOMIC_HELPER.A04(this, null, v)) {
            return false;
        }
        complete(this);
        return true;
    }

    @CanIgnoreReturnValue
    public boolean setException(Throwable th) {
        if (th == null) {
            throw null;
        }
        if (!ATOMIC_HELPER.A04(this, null, new C03990iT(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0045  */
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    @com.google.common.annotations.Beta
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean setFuture(com.google.common.util.concurrent.ListenableFuture<? extends V> r8) {
        /*
            r7 = this;
            if (r8 == 0) goto L4d
            java.lang.Object r1 = r7.value
            r6 = 0
            if (r1 != 0) goto L41
            boolean r0 = r8.isDone()
            r5 = 1
            r4 = 0
            if (r0 == 0) goto L1f
            java.lang.Object r1 = getFutureValue(r8)
            X.0iW r0 = kotlin.AnonymousClass072.ATOMIC_HELPER
            boolean r0 = r0.A04(r7, r4, r1)
            if (r0 == 0) goto L4c
            complete(r7)
            return r5
        L1f:
            X.0iR r3 = new X.0iR
            r3.<init>(r7, r8)
            X.0iW r2 = kotlin.AnonymousClass072.ATOMIC_HELPER
            boolean r0 = r2.A04(r7, r4, r3)
            if (r0 == 0) goto L3f
            X.0iB r0 = kotlin.EnumC03820iB.INSTANCE     // Catch: java.lang.Throwable -> L32
            r8.addListener(r3, r0)     // Catch: java.lang.Throwable -> L32
            return r5
        L32:
            r1 = move-exception
            X.0iT r0 = new X.0iT     // Catch: java.lang.Throwable -> L39
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L39
            goto L3b
        L39:
            X.0iT r0 = kotlin.C03990iT.A01
        L3b:
            r2.A04(r7, r3, r0)
            return r5
        L3f:
            java.lang.Object r1 = r7.value
        L41:
            boolean r0 = r1 instanceof kotlin.C0iV
            if (r0 == 0) goto L4c
            X.0iV r1 = (kotlin.C0iV) r1
            boolean r0 = r1.A01
            r8.cancel(r0)
        L4c:
            return r6
        L4d:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass072.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean");
    }

    public final Throwable trustedGetException() {
        return ((C03990iT) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C0iV) && ((C0iV) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            log.log(Level.SEVERE, AnonymousClass000.A0N(executor, " with executor ", AnonymousClass000.A0W(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00ac  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00cf  */
    @Override // java.util.concurrent.Future
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public V get(long r13, java.util.concurrent.TimeUnit r15) throws java.util.concurrent.ExecutionException, java.lang.InterruptedException, java.util.concurrent.TimeoutException {
        /*
            Method dump skipped, instructions count: 260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass072.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    public final void maybePropagateCancellationTo(@NullableDecl Future<?> future) {
        if (AnonymousClass000.A1I(future) && isCancelled()) {
            future.cancel(wasInterrupted());
        }
    }

    public String toString() {
        String strA0O;
        String str;
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(super.toString());
        sbA0U.append("[status=");
        if (!isCancelled()) {
            if (isDone()) {
                addDoneString(sbA0U);
            } else {
                try {
                    strA0O = pendingToString();
                } catch (RuntimeException e) {
                    strA0O = AnonymousClass000.A0O(e.getClass(), AnonymousClass000.A0Y("Exception thrown from implementation: "));
                }
                if (Platform.stringIsNullOrEmpty(strA0O)) {
                    str = isDone() ? "CANCELLED" : OCEntInviteToJoinInApplicationStatusEnum.PENDING;
                    addDoneString(sbA0U);
                } else {
                    AnonymousClass001.A00("PENDING, info=[", strA0O, "]", sbA0U);
                }
            }
            return AnonymousClass000.A0Q("]", sbA0U);
        }
        sbA0U.append(str);
        return AnonymousClass000.A0Q("]", sbA0U);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public V get() throws ExecutionException, InterruptedException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1I(obj) & AnonymousClass000.A1B(obj instanceof RunnableC03970iR ? 1 : 0))) {
                C03950iP c03950iP = this.waiters;
                C03950iP c03950iP2 = C03950iP.A00;
                if (c03950iP != c03950iP2) {
                    C03950iP c03950iP3 = new C03950iP();
                    do {
                        AbstractC04010iW abstractC04010iW = ATOMIC_HELPER;
                        abstractC04010iW.A00(c03950iP3, c03950iP);
                        if (!abstractC04010iW.A03(c03950iP, c03950iP3, this)) {
                            c03950iP = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c03950iP3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1I(obj) & AnonymousClass000.A1B(obj instanceof RunnableC03970iR ? 1 : 0)));
                        }
                    } while (c03950iP != c03950iP2);
                    obj = this.value;
                } else {
                    obj = this.value;
                }
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
