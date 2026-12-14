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

/* renamed from: X.02h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC003502h extends AbstractC006704l {
    public static final AnonymousClass007 ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;
    public volatile C000000b listeners;
    public volatile Object value;
    public volatile C000400f waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = Logger.getLogger(AbstractC003502h.class.getName());

    public static void complete(AbstractC003502h abstractC003502h) {
        C000000b c000000b = null;
        while (true) {
            abstractC003502h.releaseWaiters();
            abstractC003502h.afterDone();
            C000000b clearListeners = abstractC003502h.clearListeners(c000000b);
            while (clearListeners != null) {
                c000000b = clearListeners.A00;
                Runnable runnable = clearListeners.A01;
                if (runnable instanceof RunnableC000200d) {
                    RunnableC000200d runnableC000200d = (RunnableC000200d) runnable;
                    abstractC003502h = runnableC000200d.A00;
                    if (abstractC003502h.value == runnableC000200d) {
                        if (ATOMIC_HELPER.A04(abstractC003502h, runnableC000200d, getFutureValue(runnableC000200d.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, clearListeners.A02);
                }
                clearListeners = c000000b;
            }
            return;
        }
    }

    private void removeWaiter(C000400f c000400f) {
        c000400f.thread = null;
        while (true) {
            C000400f c000400f2 = this.waiters;
            if (c000400f2 != C000400f.A00) {
                C000400f c000400f3 = null;
                while (c000400f2 != null) {
                    C000400f c000400f4 = c000400f2.next;
                    if (c000400f2.thread != null) {
                        c000400f3 = c000400f2;
                    } else if (c000400f3 != null) {
                        c000400f3.next = c000400f4;
                        if (c000400f3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c000400f2, c000400f4, this)) {
                        break;
                    }
                    c000400f2 = c000400f4;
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
        AnonymousClass007 anonymousClass007;
        Throwable th = null;
        try {
            anonymousClass007 = new AnonymousClass007() { // from class: X.0Aw
                public static final long A00;
                public static final long A01;
                public static final long A02;
                public static final long A03;
                public static final long A04;
                public static final Unsafe A05;

                @Override // X.AnonymousClass007
                public final void A00(C000400f c000400f, C000400f c000400f2) {
                    A05.putObject(c000400f, A03, c000400f2);
                }

                @Override // X.AnonymousClass007
                public final void A01(C000400f c000400f, Thread thread) {
                    A05.putObject(c000400f, A04, thread);
                }

                @Override // X.AnonymousClass007
                public final boolean A02(C000000b c000000b, C000000b c000000b2, AbstractC003502h abstractC003502h) {
                    return A05.compareAndSwapObject(abstractC003502h, A00, c000000b, c000000b2);
                }

                @Override // X.AnonymousClass007
                public final boolean A03(C000400f c000400f, C000400f c000400f2, AbstractC003502h abstractC003502h) {
                    return A05.compareAndSwapObject(abstractC003502h, A02, c000400f, c000400f2);
                }

                @Override // X.AnonymousClass007
                public final boolean A04(AbstractC003502h abstractC003502h, Object obj, Object obj2) {
                    return A05.compareAndSwapObject(abstractC003502h, A01, obj, obj2);
                }

                static {
                    Unsafe unsafe;
                    try {
                        try {
                            unsafe = Unsafe.getUnsafe();
                        } catch (SecurityException unused) {
                            unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction() { // from class: X.00e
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
                            A02 = unsafe.objectFieldOffset(AbstractC003502h.class.getDeclaredField("waiters"));
                            A00 = unsafe.objectFieldOffset(AbstractC003502h.class.getDeclaredField("listeners"));
                            A01 = unsafe.objectFieldOffset(AbstractC003502h.class.getDeclaredField("value"));
                            A04 = unsafe.objectFieldOffset(C000400f.class.getDeclaredField("thread"));
                            A03 = unsafe.objectFieldOffset(C000400f.class.getDeclaredField("next"));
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
                final AtomicReferenceFieldUpdater newUpdater = AtomicReferenceFieldUpdater.newUpdater(C000400f.class, Thread.class, "thread");
                final AtomicReferenceFieldUpdater newUpdater2 = AtomicReferenceFieldUpdater.newUpdater(C000400f.class, C000400f.class, "next");
                final AtomicReferenceFieldUpdater newUpdater3 = AtomicReferenceFieldUpdater.newUpdater(AbstractC003502h.class, C000400f.class, "waiters");
                final AtomicReferenceFieldUpdater newUpdater4 = AtomicReferenceFieldUpdater.newUpdater(AbstractC003502h.class, C000000b.class, "listeners");
                final AtomicReferenceFieldUpdater newUpdater5 = AtomicReferenceFieldUpdater.newUpdater(AbstractC003502h.class, Object.class, "value");
                anonymousClass007 = new AnonymousClass007(newUpdater, newUpdater2, newUpdater3, newUpdater4, newUpdater5) { // from class: X.0B7
                    public final AtomicReferenceFieldUpdater A00;
                    public final AtomicReferenceFieldUpdater A01;
                    public final AtomicReferenceFieldUpdater A02;
                    public final AtomicReferenceFieldUpdater A03;
                    public final AtomicReferenceFieldUpdater A04;

                    @Override // X.AnonymousClass007
                    public final void A00(C000400f c000400f, C000400f c000400f2) {
                        this.A02.lazySet(c000400f, c000400f2);
                    }

                    @Override // X.AnonymousClass007
                    public final void A01(C000400f c000400f, Thread thread) {
                        this.A03.lazySet(c000400f, thread);
                    }

                    @Override // X.AnonymousClass007
                    public final boolean A02(C000000b c000000b, C000000b c000000b2, AbstractC003502h abstractC003502h) {
                        return this.A00.compareAndSet(abstractC003502h, c000000b, c000000b2);
                    }

                    @Override // X.AnonymousClass007
                    public final boolean A03(C000400f c000400f, C000400f c000400f2, AbstractC003502h abstractC003502h) {
                        return this.A04.compareAndSet(abstractC003502h, c000400f, c000400f2);
                    }

                    @Override // X.AnonymousClass007
                    public final boolean A04(AbstractC003502h abstractC003502h, Object obj, Object obj2) {
                        return this.A01.compareAndSet(abstractC003502h, obj, obj2);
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
                anonymousClass007 = new AnonymousClass007() { // from class: X.0B6
                    @Override // X.AnonymousClass007
                    public final boolean A02(C000000b c000000b, C000000b c000000b2, AbstractC003502h abstractC003502h) {
                        boolean z;
                        synchronized (abstractC003502h) {
                            if (abstractC003502h.listeners == c000000b) {
                                abstractC003502h.listeners = c000000b2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.AnonymousClass007
                    public final boolean A03(C000400f c000400f, C000400f c000400f2, AbstractC003502h abstractC003502h) {
                        boolean z;
                        synchronized (abstractC003502h) {
                            if (abstractC003502h.waiters == c000400f) {
                                abstractC003502h.waiters = c000400f2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.AnonymousClass007
                    public final boolean A04(AbstractC003502h abstractC003502h, Object obj, Object obj2) {
                        boolean z;
                        synchronized (abstractC003502h) {
                            if (abstractC003502h.value == obj) {
                                abstractC003502h.value = obj2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.AnonymousClass007
                    public final void A00(C000400f c000400f, C000400f c000400f2) {
                        c000400f.next = c000400f2;
                    }

                    @Override // X.AnonymousClass007
                    public final void A01(C000400f c000400f, Thread thread) {
                        c000400f.thread = thread;
                    }
                };
            }
        }
        ATOMIC_HELPER = anonymousClass007;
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
            Object A00 = C01410Ac.A00(this);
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

    private C000000b clearListeners(C000000b c000000b) {
        C000000b c000000b2;
        do {
            c000000b2 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c000000b2, C000000b.A03, this));
        while (true) {
            C000000b c000000b3 = c000000b2;
            if (c000000b2 == null) {
                return c000000b;
            }
            c000000b2 = c000000b2.A00;
            c000000b3.A00 = c000000b;
            c000000b = c000000b3;
        }
    }

    private Object getDoneValue(Object obj) {
        if (obj instanceof C00O) {
            Throwable th = ((C00O) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C00V) {
            throw new ExecutionException(((C00V) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture listenableFuture) {
        if (listenableFuture instanceof C01O) {
            Object obj = ((AbstractC003502h) listenableFuture).value;
            if (!(obj instanceof C00O)) {
                return obj;
            }
            C00O c00o = (C00O) obj;
            if (!c00o.A01) {
                return obj;
            }
            Throwable th = c00o.A00;
            return th != null ? new C00O(th, false) : C00O.A02;
        }
        try {
            Object A00 = C01410Ac.A00(listenableFuture);
            return A00 == null ? NULL : A00;
        } catch (CancellationException e) {
            return new C00O(e, false);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C00V(th);
        } catch (Throwable th2) {
            th = th2;
            return new C00V(th);
        }
    }

    private void releaseWaiters() {
        C000400f c000400f;
        do {
            c000400f = this.waiters;
        } while (!ATOMIC_HELPER.A03(c000400f, C000400f.A00, this));
        while (c000400f != null) {
            Thread thread = c000400f.thread;
            if (thread != null) {
                c000400f.thread = null;
                LockSupport.unpark(thread);
            }
            c000400f = c000400f.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        C000000b c000000b = this.listeners;
        C000000b c000000b2 = C000000b.A03;
        if (c000000b != c000000b2) {
            C000000b c000000b3 = new C000000b(runnable, executor);
            do {
                c000000b3.A00 = c000000b;
                if (ATOMIC_HELPER.A02(c000000b, c000000b3, this)) {
                    return;
                } else {
                    c000000b = this.listeners;
                }
            } while (c000000b != c000000b2);
        }
        executeListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    public boolean cancel(boolean z) {
        Object obj = this.value;
        if (!AnonymousClass000.A0m(obj) && !(obj instanceof RunnableC000200d)) {
            return false;
        }
        C00O c00o = GENERATE_CANCELLATION_CAUSES ? new C00O(new CancellationException("Future.cancel() was called."), z) : z ? C00O.A03 : C00O.A02;
        boolean z2 = false;
        while (true) {
            if (ATOMIC_HELPER.A04(this, obj, c00o)) {
                complete(this);
                if (!(obj instanceof RunnableC000200d)) {
                    break;
                }
                ListenableFuture listenableFuture = ((RunnableC000200d) obj).A01;
                if (!(listenableFuture instanceof C01O)) {
                    listenableFuture.cancel(z);
                    return true;
                }
                this = (AbstractC003502h) listenableFuture;
                obj = this.value;
                if (!AnonymousClass000.A0m(obj) && !(obj instanceof RunnableC000200d)) {
                    break;
                }
                z2 = true;
            } else {
                obj = this.value;
                if (!(obj instanceof RunnableC000200d)) {
                    return z2;
                }
            }
        }
        return true;
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C00O;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        return (!(r0 instanceof RunnableC000200d)) & AnonymousClass000.A0l(this.value);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public String pendingToString() {
        StringBuilder A0O;
        String str;
        Object obj = this.value;
        if (obj instanceof RunnableC000200d) {
            A0O = AnonymousClass000.A0O("setFuture=[");
            A0O.append(userObjectToString(((RunnableC000200d) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            A0O = AnonymousClass000.A0O("remaining delay=[");
            A0O.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass000.A0G(str, A0O);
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
        if (!ATOMIC_HELPER.A04(this, null, new C00V(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    public boolean setFuture(ListenableFuture listenableFuture) {
        C00V c00v;
        Object obj = this.value;
        if (obj == null) {
            if (listenableFuture.isDone()) {
                if (ATOMIC_HELPER.A04(this, null, getFutureValue(listenableFuture))) {
                    complete(this);
                    return true;
                }
                return false;
            }
            RunnableC000200d runnableC000200d = new RunnableC000200d(this, listenableFuture);
            AnonymousClass007 anonymousClass007 = ATOMIC_HELPER;
            if (anonymousClass007.A04(this, null, runnableC000200d)) {
                try {
                    listenableFuture.addListener(runnableC000200d, C01S.INSTANCE);
                    return true;
                } catch (Throwable th) {
                    try {
                        c00v = new C00V(th);
                    } catch (Throwable unused) {
                        c00v = C00V.A01;
                    }
                    anonymousClass007.A04(this, runnableC000200d, c00v);
                    return true;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C00O) {
            listenableFuture.cancel(((C00O) obj).A01);
        }
        return false;
    }

    public final Throwable trustedGetException() {
        return ((C00V) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C00O) && ((C00O) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            log.log(Level.SEVERE, AnonymousClass000.A0D(executor, " with executor ", AnonymousClass000.A0M(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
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
        if (AnonymousClass000.A0l(obj2) && (!(obj2 instanceof RunnableC000200d))) {
            return getDoneValue(obj2);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            C000400f c000400f = this.waiters;
            C000400f c000400f2 = C000400f.A00;
            if (c000400f != c000400f2) {
                C000400f c000400f3 = new C000400f();
                do {
                    AnonymousClass007 anonymousClass007 = ATOMIC_HELPER;
                    anonymousClass007.A00(c000400f3, c000400f);
                    if (anonymousClass007.A03(c000400f, c000400f3, this)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (!Thread.interrupted()) {
                                obj = this.value;
                                if (AnonymousClass000.A0l(obj) && (!(obj instanceof RunnableC000200d))) {
                                    break;
                                }
                                nanos = nanoTime - System.nanoTime();
                            } else {
                                removeWaiter(c000400f3);
                                throw new InterruptedException();
                            }
                        } while (nanos >= 1000);
                        removeWaiter(c000400f3);
                    } else {
                        c000400f = this.waiters;
                    }
                } while (c000400f != c000400f2);
            }
            obj = this.value;
            return getDoneValue(obj);
        }
        while (nanos > 0) {
            obj = this.value;
            if (AnonymousClass000.A0l(obj) && (!(obj instanceof RunnableC000200d))) {
                return getDoneValue(obj);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String abstractC003502h = toString();
        if (isDone()) {
            StringBuilder A0N = AnonymousClass000.A0N("Waited ");
            A0N.append(j);
            A0N.append(" ");
            A0N.append(timeUnit.toString().toLowerCase(Locale.ROOT));
            throw new TimeoutException(AnonymousClass000.A0G(" but future completed as timeout expired", A0N));
        }
        StringBuilder A0N2 = AnonymousClass000.A0N("Waited ");
        A0N2.append(j);
        A0N2.append(" ");
        A0N2.append(timeUnit.toString().toLowerCase(Locale.ROOT));
        A0N2.append(" for ");
        throw new TimeoutException(AnonymousClass000.A0G(abstractC003502h, A0N2));
    }

    public final void maybePropagateCancellationTo(Future future) {
        if (AnonymousClass000.A0l(future) && isCancelled()) {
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
            java.lang.StringBuilder r4 = X.AnonymousClass000.A0L()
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
            java.lang.String r0 = X.AnonymousClass000.A0G(r3, r4)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L5d
            java.lang.String r2 = r5.pendingToString()     // Catch: java.lang.RuntimeException -> L2d
            goto L3c
        L2d:
            r2 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0O(r0)
            java.lang.Class r0 = r2.getClass()
            java.lang.String r2 = X.AnonymousClass000.A0E(r0, r1)
        L3c:
            if (r2 == 0) goto L45
            boolean r1 = r2.isEmpty()
            r0 = 0
            if (r1 == 0) goto L46
        L45:
            r0 = 1
        L46:
            if (r0 != 0) goto L54
            java.lang.String r0 = "PENDING, info=["
            r4.append(r0)
            r4.append(r2)
            r4.append(r3)
            goto L1d
        L54:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L5d
            java.lang.String r0 = "PENDING"
            goto L1a
        L5d:
            r5.addDoneString(r4)
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC003502h.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public Object get() {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A0l(obj) & (!(obj instanceof RunnableC000200d)))) {
                C000400f c000400f = this.waiters;
                C000400f c000400f2 = C000400f.A00;
                if (c000400f != c000400f2) {
                    C000400f c000400f3 = new C000400f();
                    do {
                        AnonymousClass007 anonymousClass007 = ATOMIC_HELPER;
                        anonymousClass007.A00(c000400f3, c000400f);
                        if (!anonymousClass007.A03(c000400f, c000400f3, this)) {
                            c000400f = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c000400f3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A0l(obj) & (!(obj instanceof RunnableC000200d))));
                        }
                    } while (c000400f != c000400f2);
                }
                obj = this.value;
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
