package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.lang.reflect.Field;
import java.security.AccessController;
import java.security.PrivilegedActionException;
import java.security.PrivilegedExceptionAction;
import java.util.Locale;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;
import sun.misc.Unsafe;

/* renamed from: X.0TJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TJ extends C0Vt {
    public static final C00B ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;
    public volatile C00N listeners;
    public volatile Object value;
    public volatile C00U waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = AnonymousClass003.A0b(C0TJ.class);

    public static void complete(C0TJ c0tj) {
        C00N c00n = null;
        while (true) {
            c0tj.releaseWaiters();
            c0tj.afterDone();
            C00N clearListeners = c0tj.clearListeners(c00n);
            while (clearListeners != null) {
                c00n = clearListeners.A00;
                Runnable runnable = clearListeners.A01;
                if (runnable instanceof C00S) {
                    C00S c00s = (C00S) runnable;
                    c0tj = c00s.A00;
                    if (c0tj.value == c00s) {
                        if (ATOMIC_HELPER.A04(c0tj, c00s, getFutureValue(c00s.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, clearListeners.A02);
                }
                clearListeners = c00n;
            }
            return;
        }
    }

    private void removeWaiter(C00U c00u) {
        c00u.thread = null;
        while (true) {
            C00U c00u2 = this.waiters;
            if (c00u2 != C00U.A00) {
                C00U c00u3 = null;
                while (c00u2 != null) {
                    C00U c00u4 = c00u2.next;
                    if (c00u2.thread != null) {
                        c00u3 = c00u2;
                    } else if (c00u3 != null) {
                        c00u3.next = c00u4;
                        if (c00u3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c00u2, c00u4, this)) {
                        break;
                    }
                    c00u2 = c00u4;
                }
                return;
            }
            return;
        }
    }

    public void afterDone() {
    }

    public void interruptTask() {
    }

    static {
        C00B c00b;
        Throwable th = null;
        try {
            c00b = new C00B() { // from class: X.0dR
                public static final long A00;
                public static final long A01;
                public static final long A02;
                public static final long A03;
                public static final long A04;
                public static final Unsafe A05;

                @Override // X.C00B
                public final void A00(C00U c00u, C00U c00u2) {
                    A05.putObject(c00u, A03, c00u2);
                }

                @Override // X.C00B
                public final void A01(C00U c00u, Thread thread) {
                    A05.putObject(c00u, A04, thread);
                }

                @Override // X.C00B
                public final boolean A02(C00N c00n, C00N c00n2, C0TJ c0tj) {
                    return A05.compareAndSwapObject(c0tj, A00, c00n, c00n2);
                }

                @Override // X.C00B
                public final boolean A03(C00U c00u, C00U c00u2, C0TJ c0tj) {
                    return A05.compareAndSwapObject(c0tj, A02, c00u, c00u2);
                }

                @Override // X.C00B
                public final boolean A04(C0TJ c0tj, Object obj, Object obj2) {
                    return A05.compareAndSwapObject(c0tj, A01, obj, obj2);
                }

                static {
                    Unsafe unsafe;
                    try {
                        try {
                            unsafe = Unsafe.getUnsafe();
                        } catch (SecurityException unused) {
                            unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction() { // from class: X.00T
                                @Override // java.security.PrivilegedExceptionAction
                                public final /* bridge */ /* synthetic */ Object run() {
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
                            A02 = unsafe.objectFieldOffset(C0TJ.class.getDeclaredField("waiters"));
                            A00 = unsafe.objectFieldOffset(C0TJ.class.getDeclaredField("listeners"));
                            A01 = unsafe.objectFieldOffset(C0TJ.class.getDeclaredField("value"));
                            A04 = unsafe.objectFieldOffset(C00U.class.getDeclaredField("thread"));
                            A03 = unsafe.objectFieldOffset(C00U.class.getDeclaredField("next"));
                            A05 = unsafe;
                        } catch (Exception e) {
                            if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                                throw new RuntimeException(e);
                            }
                            throw e;
                        }
                    } catch (PrivilegedActionException e2) {
                        throw AnonymousClass002.A0o("Could not initialize intrinsics", e2.getCause());
                    }
                }
            };
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                final AtomicReferenceFieldUpdater newUpdater = AtomicReferenceFieldUpdater.newUpdater(C00U.class, Thread.class, "thread");
                final AtomicReferenceFieldUpdater newUpdater2 = AtomicReferenceFieldUpdater.newUpdater(C00U.class, C00U.class, "next");
                final AtomicReferenceFieldUpdater newUpdater3 = AtomicReferenceFieldUpdater.newUpdater(C0TJ.class, C00U.class, "waiters");
                final AtomicReferenceFieldUpdater newUpdater4 = AtomicReferenceFieldUpdater.newUpdater(C0TJ.class, C00N.class, "listeners");
                final AtomicReferenceFieldUpdater newUpdater5 = AtomicReferenceFieldUpdater.newUpdater(C0TJ.class, Object.class, "value");
                c00b = new C00B(newUpdater, newUpdater2, newUpdater3, newUpdater4, newUpdater5) { // from class: X.0dT
                    public final AtomicReferenceFieldUpdater A00;
                    public final AtomicReferenceFieldUpdater A01;
                    public final AtomicReferenceFieldUpdater A02;
                    public final AtomicReferenceFieldUpdater A03;
                    public final AtomicReferenceFieldUpdater A04;

                    @Override // X.C00B
                    public final void A00(C00U c00u, C00U c00u2) {
                        this.A02.lazySet(c00u, c00u2);
                    }

                    @Override // X.C00B
                    public final void A01(C00U c00u, Thread thread) {
                        this.A03.lazySet(c00u, thread);
                    }

                    @Override // X.C00B
                    public final boolean A02(C00N c00n, C00N c00n2, C0TJ c0tj) {
                        return this.A00.compareAndSet(c0tj, c00n, c00n2);
                    }

                    @Override // X.C00B
                    public final boolean A03(C00U c00u, C00U c00u2, C0TJ c0tj) {
                        return this.A04.compareAndSet(c0tj, c00u, c00u2);
                    }

                    @Override // X.C00B
                    public final boolean A04(C0TJ c0tj, Object obj, Object obj2) {
                        return this.A01.compareAndSet(c0tj, obj, obj2);
                    }

                    {
                        this.A03 = newUpdater;
                        this.A02 = newUpdater2;
                        this.A04 = newUpdater3;
                        this.A00 = newUpdater4;
                        this.A01 = newUpdater5;
                    }
                };
            } catch (Throwable th3) {
                th = th3;
                c00b = new C00B() { // from class: X.0dS
                    @Override // X.C00B
                    public final boolean A02(C00N c00n, C00N c00n2, C0TJ c0tj) {
                        boolean z;
                        synchronized (c0tj) {
                            if (c0tj.listeners == c00n) {
                                c0tj.listeners = c00n2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.C00B
                    public final boolean A03(C00U c00u, C00U c00u2, C0TJ c0tj) {
                        boolean z;
                        synchronized (c0tj) {
                            if (c0tj.waiters == c00u) {
                                c0tj.waiters = c00u2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.C00B
                    public final boolean A04(C0TJ c0tj, Object obj, Object obj2) {
                        boolean z;
                        synchronized (c0tj) {
                            if (c0tj.value == obj) {
                                c0tj.value = obj2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.C00B
                    public final void A00(C00U c00u, C00U c00u2) {
                        c00u.next = c00u2;
                    }

                    @Override // X.C00B
                    public final void A01(C00U c00u, Thread thread) {
                        c00u.thread = thread;
                    }
                };
            }
        }
        ATOMIC_HELPER = c00b;
        if (th != null) {
            Logger logger = log;
            Level level = Level.SEVERE;
            logger.log(level, "UnsafeAtomicHelper is broken!", th);
            logger.log(level, "SafeAtomicHelper is broken!", th);
        }
        NULL = AnonymousClass002.A0j();
    }

    private void addDoneString(StringBuilder sb) {
        String str;
        try {
            Object A00 = C0dL.A00(this);
            sb.append("SUCCESS, result=[");
            sb.append(userObjectToString(A00));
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

    public static CancellationException cancellationExceptionWithCause(String str, Throwable th) {
        CancellationException cancellationException = new CancellationException(str);
        cancellationException.initCause(th);
        return cancellationException;
    }

    private C00N clearListeners(C00N c00n) {
        C00N c00n2;
        do {
            c00n2 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c00n2, C00N.A03, this));
        while (true) {
            C00N c00n3 = c00n2;
            if (c00n2 == null) {
                return c00n;
            }
            c00n2 = c00n2.A00;
            c00n3.A00 = c00n;
            c00n = c00n3;
        }
    }

    private Object getDoneValue(Object obj) {
        if (obj instanceof C00C) {
            Throwable th = ((C00C) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C00M) {
            throw new ExecutionException(((C00M) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture listenableFuture) {
        if (listenableFuture instanceof C0JG) {
            Object obj = ((C0TJ) listenableFuture).value;
            if (!(obj instanceof C00C)) {
                return obj;
            }
            C00C c00c = (C00C) obj;
            if (!c00c.A01) {
                return obj;
            }
            Throwable th = c00c.A00;
            return th != null ? new C00C(false, th) : C00C.A02;
        }
        try {
            Object A00 = C0dL.A00(listenableFuture);
            return A00 == null ? NULL : A00;
        } catch (CancellationException e) {
            return new C00C(false, e);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C00M(th);
        } catch (Throwable th2) {
            th = th2;
            return new C00M(th);
        }
    }

    private void releaseWaiters() {
        C00U c00u;
        do {
            c00u = this.waiters;
        } while (!ATOMIC_HELPER.A03(c00u, C00U.A00, this));
        while (c00u != null) {
            Thread thread = c00u.thread;
            if (thread != null) {
                c00u.thread = null;
                LockSupport.unpark(thread);
            }
            c00u = c00u.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        C00N c00n = this.listeners;
        C00N c00n2 = C00N.A03;
        if (c00n != c00n2) {
            C00N c00n3 = new C00N(runnable, executor);
            do {
                c00n3.A00 = c00n;
                if (ATOMIC_HELPER.A02(c00n, c00n3, this)) {
                    return;
                } else {
                    c00n = this.listeners;
                }
            } while (c00n != c00n2);
        }
        executeListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    public boolean cancel(boolean z) {
        Object obj = this.value;
        if (!AnonymousClass001.A1Y(obj) && !(obj instanceof C00S)) {
            return false;
        }
        C00C c00c = GENERATE_CANCELLATION_CAUSES ? new C00C(z, new CancellationException("Future.cancel() was called.")) : z ? C00C.A03 : C00C.A02;
        boolean z2 = false;
        C0TJ c0tj = this;
        while (true) {
            if (ATOMIC_HELPER.A04(c0tj, obj, c00c)) {
                complete(c0tj);
                if (!(obj instanceof C00S)) {
                    break;
                }
                ListenableFuture listenableFuture = ((C00S) obj).A01;
                if (!(listenableFuture instanceof C0JG)) {
                    listenableFuture.cancel(z);
                    break;
                }
                c0tj = (C0TJ) listenableFuture;
                obj = c0tj.value;
                if (!AnonymousClass001.A1Y(obj) && !(obj instanceof C00S)) {
                    break;
                }
                z2 = true;
            } else {
                obj = c0tj.value;
                if (!(obj instanceof C00S)) {
                    return z2;
                }
            }
        }
        return true;
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C00C;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        Object obj = this.value;
        return AnonymousClass000.A1X(obj) & (obj instanceof C00S ? false : true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public String pendingToString() {
        StringBuilder A0o;
        String str;
        Object obj = this.value;
        if (obj instanceof C00S) {
            A0o = AnonymousClass000.A0o("setFuture=[");
            A0o.append(userObjectToString(((C00S) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            A0o = AnonymousClass000.A0o("remaining delay=[");
            A0o.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass000.A0k(str, A0o);
    }

    public boolean set(Object obj) {
        if (obj == null) {
            obj = NULL;
        }
        if (!ATOMIC_HELPER.A04(this, null, obj)) {
            return false;
        }
        complete(this);
        return true;
    }

    public boolean setException(Throwable th) {
        if (th == null) {
            throw null;
        }
        if (!ATOMIC_HELPER.A04(this, null, new C00M(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    public boolean setFuture(ListenableFuture listenableFuture) {
        C00M c00m;
        if (listenableFuture == null) {
            throw null;
        }
        Object obj = this.value;
        if (obj == null) {
            if (listenableFuture.isDone()) {
                if (ATOMIC_HELPER.A04(this, null, getFutureValue(listenableFuture))) {
                    complete(this);
                    return true;
                }
                return false;
            }
            C00S c00s = new C00S(this, listenableFuture);
            C00B c00b = ATOMIC_HELPER;
            if (c00b.A04(this, null, c00s)) {
                try {
                    listenableFuture.addListener(c00s, EnumC00180Hv.A01);
                    return true;
                } catch (Throwable th) {
                    try {
                        c00m = new C00M(th);
                    } catch (Throwable unused) {
                        c00m = C00M.A01;
                    }
                    c00b.A04(this, c00s, c00m);
                    return true;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C00C) {
            listenableFuture.cancel(((C00C) obj).A01);
        }
        return false;
    }

    public final Throwable trustedGetException() {
        return ((C00M) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C00C) && ((C00C) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = log;
            Level level = Level.SEVERE;
            StringBuilder A0m = AnonymousClass000.A0m(runnable, "RuntimeException while executing runnable ");
            A0m.append(" with executor ");
            logger.log(level, AnonymousClass000.A0j(executor, A0m), (Throwable) e);
        }
    }

    @Override // java.util.concurrent.Future
    public Object get(long j, TimeUnit timeUnit) {
        Object obj;
        long nanos = timeUnit.toNanos(j);
        if (Thread.interrupted()) {
            throw new InterruptedException();
        }
        Object obj2 = this.value;
        if (AnonymousClass000.A1X(obj2) && AnonymousClass000.A1T(obj2 instanceof C00S ? 1 : 0)) {
            return getDoneValue(obj2);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            C00U c00u = this.waiters;
            C00U c00u2 = C00U.A00;
            if (c00u != c00u2) {
                C00U c00u3 = new C00U();
                do {
                    C00B c00b = ATOMIC_HELPER;
                    c00b.A00(c00u3, c00u);
                    if (c00b.A03(c00u, c00u3, this)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (!Thread.interrupted()) {
                                obj = this.value;
                                if (AnonymousClass000.A1X(obj) && AnonymousClass000.A1T(obj instanceof C00S ? 1 : 0)) {
                                    break;
                                }
                                nanos = nanoTime - System.nanoTime();
                            } else {
                                removeWaiter(c00u3);
                                throw new InterruptedException();
                            }
                        } while (nanos >= 1000);
                        removeWaiter(c00u3);
                    } else {
                        c00u = this.waiters;
                    }
                } while (c00u != c00u2);
            }
            obj = this.value;
            return getDoneValue(obj);
        }
        while (nanos > 0) {
            obj = this.value;
            if (AnonymousClass000.A1X(obj) && AnonymousClass000.A1T(obj instanceof C00S ? 1 : 0)) {
                return getDoneValue(obj);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String obj3 = toString();
        if (isDone()) {
            StringBuilder A0n = AnonymousClass000.A0n("Waited ");
            A0n.append(j);
            A0n.append(" ");
            A0n.append(timeUnit.toString().toLowerCase(Locale.ROOT));
            throw new TimeoutException(AnonymousClass000.A0k(" but future completed as timeout expired", A0n));
        }
        StringBuilder A0n2 = AnonymousClass000.A0n("Waited ");
        A0n2.append(j);
        A0n2.append(" ");
        A0n2.append(timeUnit.toString().toLowerCase(Locale.ROOT));
        A0n2.append(" for ");
        throw new TimeoutException(AnonymousClass000.A0k(obj3, A0n2));
    }

    public final void maybePropagateCancellationTo(Future future) {
        if (AnonymousClass000.A1X(future) && isCancelled()) {
            future.cancel(wasInterrupted());
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0043, code lost:
    
        if (r2.isEmpty() != false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r5 = this;
            java.lang.StringBuilder r4 = X.AnonymousClass001.A0z()
            java.lang.String r0 = super.toString()
            r4.append(r0)
            java.lang.String r0 = "[status="
            r4.append(r0)
            boolean r0 = r5.isCancelled()
            java.lang.String r3 = "]"
            if (r0 == 0) goto L22
            java.lang.String r0 = "CANCELLED"
        L1a:
            r4.append(r0)
        L1d:
            java.lang.String r0 = X.AnonymousClass000.A0k(r3, r4)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L57
            java.lang.String r2 = r5.pendingToString()     // Catch: java.lang.RuntimeException -> L2d
            goto L3c
        L2d:
            r2 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)
            java.lang.Class r0 = r2.getClass()
            java.lang.String r2 = X.AnonymousClass000.A0j(r0, r1)
        L3c:
            if (r2 == 0) goto L45
            boolean r1 = r2.isEmpty()
            r0 = 0
            if (r1 == 0) goto L46
        L45:
            r0 = 1
        L46:
            if (r0 != 0) goto L4e
            java.lang.String r0 = "PENDING, info=["
            X.AnonymousClass004.A01(r0, r2, r3, r4)
            goto L1d
        L4e:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L57
            java.lang.String r0 = "PENDING"
            goto L1a
        L57:
            r5.addDoneString(r4)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0TJ.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public Object get() {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1X(obj) & AnonymousClass000.A1T(obj instanceof C00S ? 1 : 0))) {
                C00U c00u = this.waiters;
                C00U c00u2 = C00U.A00;
                if (c00u != c00u2) {
                    C00U c00u3 = new C00U();
                    do {
                        C00B c00b = ATOMIC_HELPER;
                        c00b.A00(c00u3, c00u);
                        if (!c00b.A03(c00u, c00u3, this)) {
                            c00u = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c00u3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1X(obj) & AnonymousClass000.A1T(obj instanceof C00S ? 1 : 0)));
                        }
                    } while (c00u != c00u2);
                }
                obj = this.value;
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
