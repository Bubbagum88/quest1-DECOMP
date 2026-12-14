package X;

import com.facebook.hermes.intl.Constants;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.deviceconfigclient.ConfigStorageCache;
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

/* renamed from: X.045, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass045 extends C07K {
    public static final C0Y5 ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;
    public volatile C0Y1 listeners;
    public volatile Object value;
    public volatile C0Xy waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", Constants.CASEFIRST_FALSE));
    public static final Logger log = Logger.getLogger(AnonymousClass045.class.getName());

    public static void complete(AnonymousClass045 anonymousClass045) {
        C0Y1 c0y1 = null;
        while (true) {
            anonymousClass045.releaseWaiters();
            anonymousClass045.afterDone();
            C0Y1 clearListeners = anonymousClass045.clearListeners(c0y1);
            while (clearListeners != null) {
                c0y1 = clearListeners.A00;
                Runnable runnable = clearListeners.A01;
                if (runnable instanceof C0Y0) {
                    C0Y0 c0y0 = (C0Y0) runnable;
                    anonymousClass045 = c0y0.A00;
                    if (anonymousClass045.value == c0y0) {
                        if (ATOMIC_HELPER.A04(anonymousClass045, c0y0, getFutureValue(c0y0.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, clearListeners.A02);
                }
                clearListeners = c0y1;
            }
            return;
        }
    }

    private void removeWaiter(C0Xy c0Xy) {
        c0Xy.thread = null;
        while (true) {
            C0Xy c0Xy2 = this.waiters;
            if (c0Xy2 != C0Xy.A00) {
                C0Xy c0Xy3 = null;
                while (c0Xy2 != null) {
                    C0Xy c0Xy4 = c0Xy2.next;
                    if (c0Xy2.thread != null) {
                        c0Xy3 = c0Xy2;
                    } else if (c0Xy3 != null) {
                        c0Xy3.next = c0Xy4;
                        if (c0Xy3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c0Xy2, c0Xy4, this)) {
                        break;
                    }
                    c0Xy2 = c0Xy4;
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
        C0Y5 c0y5;
        Throwable th = null;
        try {
            c0y5 = new C0Y5() { // from class: X.0Hh
                public static final long A00;
                public static final long A01;
                public static final long A02;
                public static final long A03;
                public static final long A04;
                public static final Unsafe A05;

                @Override // X.C0Y5
                public final void A00(C0Xy c0Xy, C0Xy c0Xy2) {
                    A05.putObject(c0Xy, A03, c0Xy2);
                }

                @Override // X.C0Y5
                public final void A01(C0Xy c0Xy, Thread thread) {
                    A05.putObject(c0Xy, A04, thread);
                }

                @Override // X.C0Y5
                public final boolean A02(C0Y1 c0y1, C0Y1 c0y12, AnonymousClass045 anonymousClass045) {
                    return A05.compareAndSwapObject(anonymousClass045, A00, c0y1, c0y12);
                }

                @Override // X.C0Y5
                public final boolean A03(C0Xy c0Xy, C0Xy c0Xy2, AnonymousClass045 anonymousClass045) {
                    return A05.compareAndSwapObject(anonymousClass045, A02, c0Xy, c0Xy2);
                }

                @Override // X.C0Y5
                public final boolean A04(AnonymousClass045 anonymousClass045, Object obj, Object obj2) {
                    return A05.compareAndSwapObject(anonymousClass045, A01, obj, obj2);
                }

                static {
                    Unsafe unsafe;
                    try {
                        try {
                            unsafe = Unsafe.getUnsafe();
                        } catch (SecurityException unused) {
                            unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction() { // from class: X.0Xz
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
                            A02 = unsafe.objectFieldOffset(AnonymousClass045.class.getDeclaredField("waiters"));
                            A00 = unsafe.objectFieldOffset(AnonymousClass045.class.getDeclaredField("listeners"));
                            A01 = unsafe.objectFieldOffset(AnonymousClass045.class.getDeclaredField(ConfigStorageCache.PARAM_VALUE_JSON_KEY));
                            A04 = unsafe.objectFieldOffset(C0Xy.class.getDeclaredField("thread"));
                            A03 = unsafe.objectFieldOffset(C0Xy.class.getDeclaredField("next"));
                            A05 = unsafe;
                        } catch (Exception e) {
                            if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                                throw new RuntimeException(e);
                            }
                            throw e;
                        }
                    } catch (PrivilegedActionException e2) {
                        throw AnonymousClass001.A0J("Could not initialize intrinsics", e2.getCause());
                    }
                }
            };
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                final AtomicReferenceFieldUpdater newUpdater = AtomicReferenceFieldUpdater.newUpdater(C0Xy.class, Thread.class, "thread");
                final AtomicReferenceFieldUpdater newUpdater2 = AtomicReferenceFieldUpdater.newUpdater(C0Xy.class, C0Xy.class, "next");
                final AtomicReferenceFieldUpdater newUpdater3 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass045.class, C0Xy.class, "waiters");
                final AtomicReferenceFieldUpdater newUpdater4 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass045.class, C0Y1.class, "listeners");
                final AtomicReferenceFieldUpdater newUpdater5 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass045.class, Object.class, ConfigStorageCache.PARAM_VALUE_JSON_KEY);
                c0y5 = new C0Y5(newUpdater, newUpdater2, newUpdater3, newUpdater4, newUpdater5) { // from class: X.0Hj
                    public final AtomicReferenceFieldUpdater A00;
                    public final AtomicReferenceFieldUpdater A01;
                    public final AtomicReferenceFieldUpdater A02;
                    public final AtomicReferenceFieldUpdater A03;
                    public final AtomicReferenceFieldUpdater A04;

                    @Override // X.C0Y5
                    public final void A00(C0Xy c0Xy, C0Xy c0Xy2) {
                        this.A02.lazySet(c0Xy, c0Xy2);
                    }

                    @Override // X.C0Y5
                    public final void A01(C0Xy c0Xy, Thread thread) {
                        this.A03.lazySet(c0Xy, thread);
                    }

                    @Override // X.C0Y5
                    public final boolean A02(C0Y1 c0y1, C0Y1 c0y12, AnonymousClass045 anonymousClass045) {
                        return this.A00.compareAndSet(anonymousClass045, c0y1, c0y12);
                    }

                    @Override // X.C0Y5
                    public final boolean A03(C0Xy c0Xy, C0Xy c0Xy2, AnonymousClass045 anonymousClass045) {
                        return this.A04.compareAndSet(anonymousClass045, c0Xy, c0Xy2);
                    }

                    @Override // X.C0Y5
                    public final boolean A04(AnonymousClass045 anonymousClass045, Object obj, Object obj2) {
                        return this.A01.compareAndSet(anonymousClass045, obj, obj2);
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
                c0y5 = new C0Y5() { // from class: X.0Hi
                    @Override // X.C0Y5
                    public final boolean A02(C0Y1 c0y1, C0Y1 c0y12, AnonymousClass045 anonymousClass045) {
                        boolean z;
                        synchronized (anonymousClass045) {
                            if (anonymousClass045.listeners == c0y1) {
                                anonymousClass045.listeners = c0y12;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.C0Y5
                    public final boolean A03(C0Xy c0Xy, C0Xy c0Xy2, AnonymousClass045 anonymousClass045) {
                        boolean z;
                        synchronized (anonymousClass045) {
                            if (anonymousClass045.waiters == c0Xy) {
                                anonymousClass045.waiters = c0Xy2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.C0Y5
                    public final boolean A04(AnonymousClass045 anonymousClass045, Object obj, Object obj2) {
                        boolean z;
                        synchronized (anonymousClass045) {
                            if (anonymousClass045.value == obj) {
                                anonymousClass045.value = obj2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // X.C0Y5
                    public final void A00(C0Xy c0Xy, C0Xy c0Xy2) {
                        c0Xy.next = c0Xy2;
                    }

                    @Override // X.C0Y5
                    public final void A01(C0Xy c0Xy, Thread thread) {
                        c0Xy.thread = thread;
                    }
                };
            }
        }
        ATOMIC_HELPER = c0y5;
        if (th != null) {
            Logger logger = log;
            Level level = Level.SEVERE;
            logger.log(level, "UnsafeAtomicHelper is broken!", th);
            logger.log(level, "SafeAtomicHelper is broken!", th);
        }
        NULL = AnonymousClass001.A0F();
    }

    private void addDoneString(StringBuilder sb) {
        String str;
        try {
            Object A00 = C0He.A00(this);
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

    private C0Y1 clearListeners(C0Y1 c0y1) {
        C0Y1 c0y12;
        do {
            c0y12 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c0y12, C0Y1.A03, this));
        while (true) {
            C0Y1 c0y13 = c0y12;
            if (c0y12 == null) {
                return c0y1;
            }
            c0y12 = c0y12.A00;
            c0y13.A00 = c0y1;
            c0y1 = c0y13;
        }
    }

    private Object getDoneValue(Object obj) {
        if (obj instanceof C0Y4) {
            Throwable th = ((C0Y4) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C0Y2) {
            throw new ExecutionException(((C0Y2) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture listenableFuture) {
        if (listenableFuture instanceof AbstractC001501v) {
            Object obj = ((AnonymousClass045) listenableFuture).value;
            if (!(obj instanceof C0Y4)) {
                return obj;
            }
            C0Y4 c0y4 = (C0Y4) obj;
            if (!c0y4.A01) {
                return obj;
            }
            Throwable th = c0y4.A00;
            return th != null ? new C0Y4(th, false) : C0Y4.A02;
        }
        try {
            Object A00 = C0He.A00(listenableFuture);
            return A00 == null ? NULL : A00;
        } catch (CancellationException e) {
            return new C0Y4(e, false);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C0Y2(th);
        } catch (Throwable th2) {
            th = th2;
            return new C0Y2(th);
        }
    }

    private void releaseWaiters() {
        C0Xy c0Xy;
        do {
            c0Xy = this.waiters;
        } while (!ATOMIC_HELPER.A03(c0Xy, C0Xy.A00, this));
        while (c0Xy != null) {
            Thread thread = c0Xy.thread;
            if (thread != null) {
                c0Xy.thread = null;
                LockSupport.unpark(thread);
            }
            c0Xy = c0Xy.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        C0Y1 c0y1 = this.listeners;
        C0Y1 c0y12 = C0Y1.A03;
        if (c0y1 != c0y12) {
            C0Y1 c0y13 = new C0Y1(runnable, executor);
            do {
                c0y13.A00 = c0y1;
                if (ATOMIC_HELPER.A02(c0y1, c0y13, this)) {
                    return;
                } else {
                    c0y1 = this.listeners;
                }
            } while (c0y1 != c0y12);
        }
        executeListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    public boolean cancel(boolean z) {
        Object obj = this.value;
        if (!AnonymousClass000.A1U(obj) && !(obj instanceof C0Y0)) {
            return false;
        }
        C0Y4 c0y4 = GENERATE_CANCELLATION_CAUSES ? new C0Y4(new CancellationException("Future.cancel() was called."), z) : z ? C0Y4.A03 : C0Y4.A02;
        boolean z2 = false;
        AnonymousClass045 anonymousClass045 = this;
        while (true) {
            if (ATOMIC_HELPER.A04(anonymousClass045, obj, c0y4)) {
                complete(anonymousClass045);
                if (!(obj instanceof C0Y0)) {
                    break;
                }
                ListenableFuture listenableFuture = ((C0Y0) obj).A01;
                if (!(listenableFuture instanceof AbstractC001501v)) {
                    listenableFuture.cancel(z);
                    break;
                }
                anonymousClass045 = (AnonymousClass045) listenableFuture;
                obj = anonymousClass045.value;
                if (!AnonymousClass000.A1U(obj) && !(obj instanceof C0Y0)) {
                    break;
                }
                z2 = true;
            } else {
                obj = anonymousClass045.value;
                if (!(obj instanceof C0Y0)) {
                    return z2;
                }
            }
        }
        return true;
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C0Y4;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        return (!(r0 instanceof C0Y0)) & AnonymousClass000.A1T(this.value);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public String pendingToString() {
        StringBuilder A0h;
        String str;
        Object obj = this.value;
        if (obj instanceof C0Y0) {
            A0h = AnonymousClass000.A0h("setFuture=[");
            A0h.append(userObjectToString(((C0Y0) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            A0h = AnonymousClass000.A0h("remaining delay=[");
            A0h.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass000.A0P(str, A0h);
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
        if (!ATOMIC_HELPER.A04(this, null, new C0Y2(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    public boolean setFuture(ListenableFuture listenableFuture) {
        C0Y2 c0y2;
        Object obj = this.value;
        if (obj == null) {
            if (listenableFuture.isDone()) {
                if (ATOMIC_HELPER.A04(this, null, getFutureValue(listenableFuture))) {
                    complete(this);
                    return true;
                }
                return false;
            }
            C0Y0 c0y0 = new C0Y0(this, listenableFuture);
            C0Y5 c0y5 = ATOMIC_HELPER;
            if (c0y5.A04(this, null, c0y0)) {
                try {
                    listenableFuture.addListener(c0y0, C0Xo.INSTANCE);
                    return true;
                } catch (Throwable th) {
                    try {
                        c0y2 = new C0Y2(th);
                    } catch (Throwable unused) {
                        c0y2 = C0Y2.A01;
                    }
                    c0y5.A04(this, c0y0, c0y2);
                    return true;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C0Y4) {
            listenableFuture.cancel(((C0Y4) obj).A01);
        }
        return false;
    }

    public final Throwable trustedGetException() {
        return ((C0Y2) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C0Y4) && ((C0Y4) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = log;
            Level level = Level.SEVERE;
            StringBuilder A0f = AnonymousClass000.A0f(runnable, "RuntimeException while executing runnable ");
            A0f.append(" with executor ");
            logger.log(level, AnonymousClass000.A0M(executor, A0f), (Throwable) e);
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
        if (AnonymousClass000.A1T(obj2) && (!(obj2 instanceof C0Y0))) {
            return getDoneValue(obj2);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            C0Xy c0Xy = this.waiters;
            C0Xy c0Xy2 = C0Xy.A00;
            if (c0Xy != c0Xy2) {
                C0Xy c0Xy3 = new C0Xy();
                do {
                    C0Y5 c0y5 = ATOMIC_HELPER;
                    c0y5.A00(c0Xy3, c0Xy);
                    if (c0y5.A03(c0Xy, c0Xy3, this)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (!Thread.interrupted()) {
                                obj = this.value;
                                if (AnonymousClass000.A1T(obj) && (!(obj instanceof C0Y0))) {
                                    break;
                                }
                                nanos = nanoTime - System.nanoTime();
                            } else {
                                removeWaiter(c0Xy3);
                                throw new InterruptedException();
                            }
                        } while (nanos >= 1000);
                        removeWaiter(c0Xy3);
                    } else {
                        c0Xy = this.waiters;
                    }
                } while (c0Xy != c0Xy2);
            }
            obj = this.value;
            return getDoneValue(obj);
        }
        while (nanos > 0) {
            obj = this.value;
            if (AnonymousClass000.A1T(obj) && (!(obj instanceof C0Y0))) {
                return getDoneValue(obj);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String obj3 = toString();
        if (isDone()) {
            StringBuilder A0g = AnonymousClass000.A0g("Waited ");
            A0g.append(j);
            A0g.append(" ");
            A0g.append(timeUnit.toString().toLowerCase(Locale.ROOT));
            throw new TimeoutException(AnonymousClass000.A0P(" but future completed as timeout expired", A0g));
        }
        StringBuilder A0g2 = AnonymousClass000.A0g("Waited ");
        A0g2.append(j);
        A0g2.append(" ");
        A0g2.append(timeUnit.toString().toLowerCase(Locale.ROOT));
        A0g2.append(" for ");
        throw new TimeoutException(AnonymousClass000.A0P(obj3, A0g2));
    }

    public final void maybePropagateCancellationTo(Future future) {
        if (AnonymousClass000.A1T(future) && isCancelled()) {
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
            java.lang.StringBuilder r4 = X.AnonymousClass000.A0e()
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
            java.lang.String r0 = X.AnonymousClass000.A0P(r3, r4)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L5d
            java.lang.String r2 = r5.pendingToString()     // Catch: java.lang.RuntimeException -> L2d
            goto L3c
        L2d:
            r2 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0h(r0)
            java.lang.Class r0 = r2.getClass()
            java.lang.String r2 = X.AnonymousClass000.A0M(r0, r1)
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
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass045.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    public Object get() {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass000.A1T(obj) & (!(obj instanceof C0Y0)))) {
                C0Xy c0Xy = this.waiters;
                C0Xy c0Xy2 = C0Xy.A00;
                if (c0Xy != c0Xy2) {
                    C0Xy c0Xy3 = new C0Xy();
                    do {
                        C0Y5 c0y5 = ATOMIC_HELPER;
                        c0y5.A00(c0Xy3, c0Xy);
                        if (!c0y5.A03(c0Xy, c0Xy3, this)) {
                            c0Xy = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c0Xy3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass000.A1T(obj) & (!(obj instanceof C0Y0))));
                        }
                    } while (c0Xy != c0Xy2);
                }
                obj = this.value;
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
