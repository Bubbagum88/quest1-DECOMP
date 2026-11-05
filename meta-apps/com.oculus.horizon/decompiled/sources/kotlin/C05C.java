package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Platform;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.ForOverride;
import com.google.j2objc.annotations.ReflectionSupport;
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
/* renamed from: X.05C, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05C<V> extends AnonymousClass078<V> {
    public static final C0RE ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;

    @NullableDecl
    public volatile C0R1 listeners;

    @NullableDecl
    public volatile Object value;

    @NullableDecl
    public volatile C0Qs waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = Logger.getLogger(C05C.class.getName());

    public static void complete(C05C<?> c05c) {
        C0R1 c0r1 = null;
        while (true) {
            c05c.releaseWaiters();
            c05c.afterDone();
            C0R1 c0r1ClearListeners = c05c.clearListeners(c0r1);
            while (c0r1ClearListeners != null) {
                c0r1 = c0r1ClearListeners.A00;
                Runnable runnable = c0r1ClearListeners.A01;
                if (runnable instanceof C0R0) {
                    C0R0 c0r0 = (C0R0) runnable;
                    c05c = c0r0.A00;
                    if (c05c.value == c0r0) {
                        if (ATOMIC_HELPER.A04(c05c, c0r0, getFutureValue(c0r0.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, c0r1ClearListeners.A02);
                }
                c0r1ClearListeners = c0r1;
            }
            return;
        }
    }

    private void removeWaiter(C0Qs c0Qs) {
        c0Qs.thread = null;
        while (true) {
            C0Qs c0Qs2 = this.waiters;
            if (c0Qs2 != C0Qs.A00) {
                C0Qs c0Qs3 = null;
                while (c0Qs2 != null) {
                    C0Qs c0Qs4 = c0Qs2.next;
                    if (c0Qs2.thread != null) {
                        c0Qs3 = c0Qs2;
                    } else if (c0Qs3 != null) {
                        c0Qs3.next = c0Qs4;
                        if (c0Qs3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c0Qs2, c0Qs4, this)) {
                        break;
                    }
                    c0Qs2 = c0Qs4;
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
        C0RE c0re;
        Throwable th = null;
        try {
            c0re = new C0RE() { // from class: X.0Kx
                public static final long A00;
                public static final long A01;
                public static final long A02;
                public static final long A03;
                public static final long A04;
                public static final Unsafe A05;

                @Override // kotlin.C0RE
                public final void A00(C0Qs c0Qs, C0Qs c0Qs2) {
                    A05.putObject(c0Qs, A03, c0Qs2);
                }

                @Override // kotlin.C0RE
                public final void A01(C0Qs c0Qs, Thread thread) {
                    A05.putObject(c0Qs, A04, thread);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/05C<*>;LX/0R1;LX/0R1;)Z */
                @Override // kotlin.C0RE
                public final boolean A02(C0R1 c0r1, C0R1 c0r12, C05C c05c) {
                    return A05.compareAndSwapObject(c05c, A00, c0r1, c0r12);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/05C<*>;LX/0Qs;LX/0Qs;)Z */
                @Override // kotlin.C0RE
                public final boolean A03(C0Qs c0Qs, C0Qs c0Qs2, C05C c05c) {
                    return A05.compareAndSwapObject(c05c, A02, c0Qs, c0Qs2);
                }

                @Override // kotlin.C0RE
                public final boolean A04(C05C<?> c05c, Object obj, Object obj2) {
                    return A05.compareAndSwapObject(c05c, A01, obj, obj2);
                }

                static {
                    Unsafe unsafe;
                    try {
                        try {
                            unsafe = Unsafe.getUnsafe();
                        } catch (SecurityException unused) {
                            unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction<Unsafe>() { // from class: X.0Qz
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
                            A02 = unsafe.objectFieldOffset(C05C.class.getDeclaredField("waiters"));
                            A00 = unsafe.objectFieldOffset(C05C.class.getDeclaredField("listeners"));
                            A01 = unsafe.objectFieldOffset(C05C.class.getDeclaredField("value"));
                            A04 = unsafe.objectFieldOffset(C0Qs.class.getDeclaredField("thread"));
                            A03 = unsafe.objectFieldOffset(C0Qs.class.getDeclaredField("next"));
                            A05 = unsafe;
                        } catch (Exception e) {
                            if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                                throw new RuntimeException(e);
                            }
                            throw e;
                        }
                    } catch (PrivilegedActionException e2) {
                        throw AnonymousClass000.A0O("Could not initialize intrinsics", e2.getCause());
                    }
                }
            };
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater = AtomicReferenceFieldUpdater.newUpdater(C0Qs.class, Thread.class, "thread");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater2 = AtomicReferenceFieldUpdater.newUpdater(C0Qs.class, C0Qs.class, "next");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater3 = AtomicReferenceFieldUpdater.newUpdater(C05C.class, C0Qs.class, "waiters");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater4 = AtomicReferenceFieldUpdater.newUpdater(C05C.class, C0R1.class, "listeners");
                final AtomicReferenceFieldUpdater atomicReferenceFieldUpdaterNewUpdater5 = AtomicReferenceFieldUpdater.newUpdater(C05C.class, Object.class, "value");
                c0re = new C0RE(atomicReferenceFieldUpdaterNewUpdater, atomicReferenceFieldUpdaterNewUpdater2, atomicReferenceFieldUpdaterNewUpdater3, atomicReferenceFieldUpdaterNewUpdater4, atomicReferenceFieldUpdaterNewUpdater5) { // from class: X.0Kz
                    public final AtomicReferenceFieldUpdater<C05C, C0R1> A00;
                    public final AtomicReferenceFieldUpdater<C05C, Object> A01;
                    public final AtomicReferenceFieldUpdater<C0Qs, C0Qs> A02;
                    public final AtomicReferenceFieldUpdater<C0Qs, Thread> A03;
                    public final AtomicReferenceFieldUpdater<C05C, C0Qs> A04;

                    @Override // kotlin.C0RE
                    public final void A00(C0Qs c0Qs, C0Qs c0Qs2) {
                        this.A02.lazySet(c0Qs, c0Qs2);
                    }

                    @Override // kotlin.C0RE
                    public final void A01(C0Qs c0Qs, Thread thread) {
                        this.A03.lazySet(c0Qs, thread);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/05C<*>;LX/0R1;LX/0R1;)Z */
                    @Override // kotlin.C0RE
                    public final boolean A02(C0R1 c0r1, C0R1 c0r12, C05C c05c) {
                        return this.A00.compareAndSet(c05c, c0r1, c0r12);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/05C<*>;LX/0Qs;LX/0Qs;)Z */
                    @Override // kotlin.C0RE
                    public final boolean A03(C0Qs c0Qs, C0Qs c0Qs2, C05C c05c) {
                        return this.A04.compareAndSet(c05c, c0Qs, c0Qs2);
                    }

                    @Override // kotlin.C0RE
                    public final boolean A04(C05C<?> c05c, Object obj, Object obj2) {
                        return this.A01.compareAndSet(c05c, obj, obj2);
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
                c0re = new C0RE() { // from class: X.0Ky
                    /* JADX WARN: Incorrect types in method signature: (LX/05C<*>;LX/0R1;LX/0R1;)Z */
                    @Override // kotlin.C0RE
                    public final boolean A02(C0R1 c0r1, C0R1 c0r12, C05C c05c) {
                        boolean z;
                        synchronized (c05c) {
                            if (c05c.listeners == c0r1) {
                                c05c.listeners = c0r12;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/05C<*>;LX/0Qs;LX/0Qs;)Z */
                    @Override // kotlin.C0RE
                    public final boolean A03(C0Qs c0Qs, C0Qs c0Qs2, C05C c05c) {
                        boolean z;
                        synchronized (c05c) {
                            if (c05c.waiters == c0Qs) {
                                c05c.waiters = c0Qs2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // kotlin.C0RE
                    public final boolean A04(C05C<?> c05c, Object obj, Object obj2) {
                        boolean z;
                        synchronized (c05c) {
                            if (c05c.value == obj) {
                                c05c.value = obj2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // kotlin.C0RE
                    public final void A00(C0Qs c0Qs, C0Qs c0Qs2) {
                        c0Qs.next = c0Qs2;
                    }

                    @Override // kotlin.C0RE
                    public final void A01(C0Qs c0Qs, Thread thread) {
                        c0Qs.thread = thread;
                    }
                };
            }
        }
        ATOMIC_HELPER = c0re;
        if (th != null) {
            Logger logger = log;
            Level level = Level.SEVERE;
            logger.log(level, "UnsafeAtomicHelper is broken!", th);
            logger.log(level, "SafeAtomicHelper is broken!", th);
        }
        NULL = AnonymousClass001.A00();
    }

    private void addDoneString(StringBuilder sb) {
        String str;
        try {
            Object objA00 = C0Kr.A00(this);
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

    private C0R1 clearListeners(C0R1 c0r1) {
        C0R1 c0r12;
        do {
            c0r12 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c0r12, C0R1.A03, this));
        while (true) {
            C0R1 c0r13 = c0r12;
            if (c0r12 == null) {
                return c0r1;
            }
            c0r12 = c0r12.A00;
            c0r13.A00 = c0r1;
            c0r1 = c0r13;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private V getDoneValue(Object obj) throws ExecutionException {
        if (obj instanceof C0R9) {
            Throwable th = ((C0R9) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C0R2) {
            throw new ExecutionException(((C0R2) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture<?> listenableFuture) {
        if (listenableFuture instanceof C03K) {
            Object obj = ((C05C) listenableFuture).value;
            if (!(obj instanceof C0R9)) {
                return obj;
            }
            C0R9 c0r9 = (C0R9) obj;
            if (!c0r9.A01) {
                return obj;
            }
            Throwable th = c0r9.A00;
            return th != null ? new C0R9(th, false) : C0R9.A02;
        }
        try {
            Object objA00 = C0Kr.A00(listenableFuture);
            return objA00 == null ? NULL : objA00;
        } catch (CancellationException e) {
            return new C0R9(e, false);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C0R2(th);
        } catch (Throwable th2) {
            th = th2;
            return new C0R2(th);
        }
    }

    private void releaseWaiters() {
        C0Qs c0Qs;
        do {
            c0Qs = this.waiters;
        } while (!ATOMIC_HELPER.A03(c0Qs, C0Qs.A00, this));
        while (c0Qs != null) {
            Thread thread = c0Qs.thread;
            if (thread != null) {
                c0Qs.thread = null;
                LockSupport.unpark(thread);
            }
            c0Qs = c0Qs.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        C0R1 c0r1 = this.listeners;
        C0R1 c0r12 = C0R1.A03;
        if (c0r1 != c0r12) {
            C0R1 c0r13 = new C0R1(runnable, executor);
            do {
                c0r13.A00 = c0r1;
                if (ATOMIC_HELPER.A02(c0r1, c0r13, this)) {
                    return;
                } else {
                    c0r1 = this.listeners;
                }
            } while (c0r1 != c0r12);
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
            boolean r1 = kotlin.AnonymousClass000.A1W(r4)
            boolean r0 = r4 instanceof kotlin.C0R0
            r1 = r1 | r0
            if (r1 == 0) goto L58
            boolean r0 = kotlin.C05C.GENERATE_CANCELLATION_CAUSES
            if (r0 == 0) goto L4b
            java.lang.String r1 = "Future.cancel() was called."
            java.util.concurrent.CancellationException r0 = new java.util.concurrent.CancellationException
            r0.<init>(r1)
            X.0R9 r3 = new X.0R9
            r3.<init>(r0, r7)
        L1c:
            r1 = 0
            r2 = r6
        L1e:
            X.0RE r0 = kotlin.C05C.ATOMIC_HELPER
            boolean r0 = r0.A04(r2, r4, r3)
            if (r0 == 0) goto L44
            complete(r2)
            boolean r0 = r4 instanceof kotlin.C0R0
            if (r0 == 0) goto L57
            X.0R0 r4 = (kotlin.C0R0) r4
            com.google.common.util.concurrent.ListenableFuture<? extends V> r2 = r4.A01
            boolean r0 = r2 instanceof kotlin.C03K
            if (r0 == 0) goto L53
            X.05C r2 = (kotlin.C05C) r2
            java.lang.Object r4 = r2.value
            boolean r1 = kotlin.AnonymousClass000.A1W(r4)
            boolean r0 = r4 instanceof kotlin.C0R0
            r1 = r1 | r0
            if (r1 == 0) goto L57
            r1 = 1
            goto L1e
        L44:
            java.lang.Object r4 = r2.value
            boolean r0 = r4 instanceof kotlin.C0R0
            if (r0 != 0) goto L1e
            return r1
        L4b:
            if (r7 == 0) goto L50
            X.0R9 r3 = kotlin.C0R9.A03
            goto L1c
        L50:
            X.0R9 r3 = kotlin.C0R9.A02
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05C.cancel(boolean):boolean");
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C0R9;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        Object obj = this.value;
        return AnonymousClass000.A1V(obj) & (obj instanceof C0R0 ? false : true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NullableDecl
    public String pendingToString() {
        StringBuilder sbA0f;
        String str;
        Object obj = this.value;
        if (obj instanceof C0R0) {
            sbA0f = AnonymousClass000.A0f("setFuture=[");
            sbA0f.append(userObjectToString(((C0R0) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            sbA0f = AnonymousClass000.A0f("remaining delay=[");
            sbA0f.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass000.A0U(str, sbA0f);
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
        if (!ATOMIC_HELPER.A04(this, null, new C0R2(th))) {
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
            X.0RE r0 = kotlin.C05C.ATOMIC_HELPER
            boolean r0 = r0.A04(r7, r4, r1)
            if (r0 == 0) goto L4c
            complete(r7)
            return r5
        L1f:
            X.0R0 r3 = new X.0R0
            r3.<init>(r7, r8)
            X.0RE r2 = kotlin.C05C.ATOMIC_HELPER
            boolean r0 = r2.A04(r7, r4, r3)
            if (r0 == 0) goto L3f
            X.0KD r0 = kotlin.C0KD.INSTANCE     // Catch: java.lang.Throwable -> L32
            r8.addListener(r3, r0)     // Catch: java.lang.Throwable -> L32
            return r5
        L32:
            r1 = move-exception
            X.0R2 r0 = new X.0R2     // Catch: java.lang.Throwable -> L39
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L39
            goto L3b
        L39:
            X.0R2 r0 = kotlin.C0R2.A01
        L3b:
            r2.A04(r7, r3, r0)
            return r5
        L3f:
            java.lang.Object r1 = r7.value
        L41:
            boolean r0 = r1 instanceof kotlin.C0R9
            if (r0 == 0) goto L4c
            X.0R9 r1 = (kotlin.C0R9) r1
            boolean r0 = r1.A01
            r8.cancel(r0)
        L4c:
            return r6
        L4d:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05C.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean");
    }

    public final Throwable trustedGetException() {
        return ((C0R2) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C0R9) && ((C0R9) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            log.log(Level.SEVERE, AnonymousClass000.A0R(executor, " with executor ", AnonymousClass000.A0d(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05C.get(long, java.util.concurrent.TimeUnit):java.lang.Object");
    }

    public final void maybePropagateCancellationTo(@NullableDecl Future<?> future) {
        if (AnonymousClass000.A1V(future) && isCancelled()) {
            future.cancel(wasInterrupted());
        }
    }

    public String toString() {
        String strA0S;
        String str;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(super.toString());
        sbA0b.append("[status=");
        if (!isCancelled()) {
            if (isDone()) {
                addDoneString(sbA0b);
            } else {
                try {
                    strA0S = pendingToString();
                } catch (RuntimeException e) {
                    strA0S = AnonymousClass000.A0S(e.getClass(), AnonymousClass000.A0f("Exception thrown from implementation: "));
                }
                if (Platform.stringIsNullOrEmpty(strA0S)) {
                    str = isDone() ? "CANCELLED" : "PENDING";
                    addDoneString(sbA0b);
                } else {
                    AnonymousClass002.A00("PENDING, info=[", strA0S, "]", sbA0b);
                }
            }
            return AnonymousClass000.A0U("]", sbA0b);
        }
        sbA0b.append(str);
        return AnonymousClass000.A0U("]", sbA0b);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public V get() throws ExecutionException, InterruptedException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1V(obj) & AnonymousClass000.A1N(obj instanceof C0R0 ? 1 : 0))) {
                C0Qs c0Qs = this.waiters;
                C0Qs c0Qs2 = C0Qs.A00;
                if (c0Qs != c0Qs2) {
                    C0Qs c0Qs3 = new C0Qs();
                    do {
                        C0RE c0re = ATOMIC_HELPER;
                        c0re.A00(c0Qs3, c0Qs);
                        if (!c0re.A03(c0Qs, c0Qs3, this)) {
                            c0Qs = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c0Qs3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1V(obj) & AnonymousClass000.A1N(obj instanceof C0R0 ? 1 : 0)));
                        }
                    } while (c0Qs != c0Qs2);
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
