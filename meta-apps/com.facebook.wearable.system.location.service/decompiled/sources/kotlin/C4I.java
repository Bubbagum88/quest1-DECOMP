package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.ForOverride;
import com.google.j2objc.annotations.ReflectionSupport;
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
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@ReflectionSupport(ReflectionSupport.Level.FULL)
@GwtCompatible(emulated = true)
/* renamed from: X.4I, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4I<V> extends C5L<V> {
    public static final C4J ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;

    @NullableDecl
    public volatile C00213i listeners;

    @NullableDecl
    public volatile Object value;

    @NullableDecl
    public volatile C0K waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = AnonymousClass00.A0H(C4I.class);

    public static void complete(C4I<?> c4i) {
        C00213i c00213i = null;
        while (true) {
            c4i.releaseWaiters();
            c4i.afterDone();
            C00213i clearListeners = c4i.clearListeners(c00213i);
            while (clearListeners != null) {
                c00213i = clearListeners.A00;
                Runnable runnable = clearListeners.A01;
                if (runnable instanceof C0p) {
                    C0p c0p = (C0p) runnable;
                    c4i = c0p.A00;
                    if (c4i.value == c0p) {
                        if (ATOMIC_HELPER.A04(c4i, c0p, getFutureValue(c0p.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, clearListeners.A02);
                }
                clearListeners = c00213i;
            }
            return;
        }
    }

    private void removeWaiter(C0K c0k) {
        c0k.thread = null;
        while (true) {
            C0K c0k2 = this.waiters;
            if (c0k2 != C0K.A00) {
                C0K c0k3 = null;
                while (c0k2 != null) {
                    C0K c0k4 = c0k2.next;
                    if (c0k2.thread != null) {
                        c0k3 = c0k2;
                    } else if (c0k3 != null) {
                        c0k3.next = c0k4;
                        if (c0k3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c0k2, c0k4, this)) {
                        break;
                    }
                    c0k2 = c0k4;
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
        C4J a2;
        Throwable th = null;
        try {
            a2 = new A1();
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                a2 = new A3(AtomicReferenceFieldUpdater.newUpdater(C0K.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(C0K.class, C0K.class, "next"), AtomicReferenceFieldUpdater.newUpdater(C4I.class, C0K.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(C4I.class, C00213i.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(C4I.class, Object.class, "value"));
            } catch (Throwable th3) {
                th = th3;
                a2 = new A2();
            }
        }
        ATOMIC_HELPER = a2;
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
            Object A00 = A0.A00(this);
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

    public static CancellationException cancellationExceptionWithCause(@NullableDecl String str, @NullableDecl Throwable th) {
        CancellationException cancellationException = new CancellationException(str);
        cancellationException.initCause(th);
        return cancellationException;
    }

    private C00213i clearListeners(C00213i c00213i) {
        C00213i c00213i2;
        do {
            c00213i2 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c00213i2, C00213i.A03, this));
        while (true) {
            C00213i c00213i3 = c00213i2;
            if (c00213i2 == null) {
                return c00213i;
            }
            c00213i2 = c00213i2.A00;
            c00213i3.A00 = c00213i;
            c00213i = c00213i3;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private V getDoneValue(Object obj) throws ExecutionException {
        if (obj instanceof C4C) {
            Throwable th = ((C4C) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C00223j) {
            throw new ExecutionException(((C00223j) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture<?> listenableFuture) {
        if (listenableFuture instanceof AbstractC00203h) {
            Object obj = ((C4I) listenableFuture).value;
            if (!(obj instanceof C4C)) {
                return obj;
            }
            C4C c4c = (C4C) obj;
            if (!c4c.A01) {
                return obj;
            }
            Throwable th = c4c.A00;
            return th != null ? new C4C(th, false) : C4C.A02;
        }
        try {
            Object A00 = A0.A00(listenableFuture);
            return A00 == null ? NULL : A00;
        } catch (CancellationException e) {
            return new C4C(e, false);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C00223j(th);
        } catch (Throwable th2) {
            th = th2;
            return new C00223j(th);
        }
    }

    private void releaseWaiters() {
        C0K c0k;
        do {
            c0k = this.waiters;
        } while (!ATOMIC_HELPER.A03(c0k, C0K.A00, this));
        while (c0k != null) {
            Thread thread = c0k.thread;
            if (thread != null) {
                c0k.thread = null;
                LockSupport.unpark(thread);
            }
            c0k = c0k.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        if (runnable == null) {
            throw new NullPointerException(String.valueOf("Runnable was null."));
        }
        if (executor == null) {
            throw new NullPointerException(String.valueOf("Executor was null."));
        }
        C00213i c00213i = this.listeners;
        C00213i c00213i2 = C00213i.A03;
        if (c00213i != c00213i2) {
            C00213i c00213i3 = new C00213i(runnable, executor);
            do {
                c00213i3.A00 = c00213i;
                if (ATOMIC_HELPER.A02(c00213i, c00213i3, this)) {
                    return;
                } else {
                    c00213i = this.listeners;
                }
            } while (c00213i != c00213i2);
        }
        executeListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public boolean cancel(boolean z) {
        Object obj = this.value;
        if (!(obj == null) && !(obj instanceof C0p)) {
            return false;
        }
        C4C c4c = GENERATE_CANCELLATION_CAUSES ? new C4C(new CancellationException("Future.cancel() was called."), z) : z ? C4C.A03 : C4C.A02;
        boolean z2 = false;
        while (true) {
            if (ATOMIC_HELPER.A04(this, obj, c4c)) {
                complete(this);
                if (!(obj instanceof C0p)) {
                    break;
                }
                ListenableFuture<? extends V> listenableFuture = ((C0p) obj).A01;
                if (!(listenableFuture instanceof AbstractC00203h)) {
                    listenableFuture.cancel(z);
                    break;
                }
                this = (C4I) listenableFuture;
                obj = this.value;
                if (!(obj == null) && !(obj instanceof C0p)) {
                    break;
                }
                z2 = true;
            } else {
                obj = this.value;
                if (!(obj instanceof C0p)) {
                    return z2;
                }
            }
        }
        return true;
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C4C;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        Object obj = this.value;
        return AnonymousClass00.A0K(obj) & (obj instanceof C0p ? false : true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NullableDecl
    public String pendingToString() {
        StringBuilder A0C;
        String str;
        Object obj = this.value;
        if (obj instanceof C0p) {
            A0C = AnonymousClass00.A0C("setFuture=[");
            A0C.append(userObjectToString(((C0p) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            A0C = AnonymousClass00.A0C("remaining delay=[");
            A0C.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass00.A08(str, A0C);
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
        if (!ATOMIC_HELPER.A04(this, null, new C00223j(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    @CanIgnoreReturnValue
    @Beta
    public boolean setFuture(ListenableFuture<? extends V> listenableFuture) {
        C00223j c00223j;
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
            C0p c0p = new C0p(this, listenableFuture);
            C4J c4j = ATOMIC_HELPER;
            if (c4j.A04(this, null, c0p)) {
                try {
                    listenableFuture.addListener(c0p, Gd.INSTANCE);
                    return true;
                } catch (Throwable th) {
                    try {
                        c00223j = new C00223j(th);
                    } catch (Throwable unused) {
                        c00223j = C00223j.A01;
                    }
                    c4j.A04(this, c0p, c00223j);
                    return true;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C4C) {
            listenableFuture.cancel(((C4C) obj).A01);
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0047, code lost:
    
        if (r2.isEmpty() != false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r5 = this;
            java.lang.StringBuilder r4 = new java.lang.StringBuilder
            r4.<init>()
            java.lang.String r0 = super.toString()
            r4.append(r0)
            java.lang.String r0 = "[status="
            r4.append(r0)
            boolean r0 = r5.isCancelled()
            java.lang.String r3 = "]"
            if (r0 == 0) goto L23
            java.lang.String r0 = "CANCELLED"
        L1b:
            r4.append(r0)
        L1e:
            java.lang.String r0 = kotlin.AnonymousClass00.A08(r3, r4)
            return r0
        L23:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L61
            java.lang.String r2 = r5.pendingToString()     // Catch: java.lang.RuntimeException -> L2e
            goto L40
        L2e:
            r2 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0C(r0)
            java.lang.Class r0 = r2.getClass()
            r1.append(r0)
            java.lang.String r2 = r1.toString()
        L40:
            if (r2 == 0) goto L49
            boolean r1 = r2.isEmpty()
            r0 = 0
            if (r1 == 0) goto L4a
        L49:
            r0 = 1
        L4a:
            if (r0 != 0) goto L58
            java.lang.String r0 = "PENDING, info=["
            r4.append(r0)
            r4.append(r2)
            r4.append(r3)
            goto L1e
        L58:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L61
            java.lang.String r0 = "PENDING"
            goto L1b
        L61:
            r5.addDoneString(r4)
            goto L1e
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4I.toString():java.lang.String");
    }

    public final Throwable trustedGetException() {
        return ((C00223j) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C4C) && ((C4C) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = log;
            Level level = Level.SEVERE;
            StringBuilder A0C = AnonymousClass00.A0C("RuntimeException while executing runnable ");
            A0C.append(runnable);
            logger.log(level, AnonymousClass00.A06(executor, " with executor ", A0C), (Throwable) e);
        }
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public V get(long j, TimeUnit timeUnit) throws InterruptedException, TimeoutException, ExecutionException {
        Object obj;
        long nanos = timeUnit.toNanos(j);
        if (Thread.interrupted()) {
            throw new InterruptedException();
        }
        Object obj2 = this.value;
        if (AnonymousClass00.A0K(obj2) && (obj2 instanceof C0p ? false : true)) {
            return getDoneValue(obj2);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            C0K c0k = this.waiters;
            C0K c0k2 = C0K.A00;
            if (c0k != c0k2) {
                C0K c0k3 = new C0K();
                do {
                    C4J c4j = ATOMIC_HELPER;
                    c4j.A00(c0k3, c0k);
                    if (c4j.A03(c0k, c0k3, this)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (!Thread.interrupted()) {
                                obj = this.value;
                                if (AnonymousClass00.A0K(obj) && (obj instanceof C0p ? false : true)) {
                                    break;
                                }
                                nanos = nanoTime - System.nanoTime();
                            } else {
                                removeWaiter(c0k3);
                                throw new InterruptedException();
                            }
                        } while (nanos >= 1000);
                        removeWaiter(c0k3);
                    } else {
                        c0k = this.waiters;
                    }
                } while (c0k != c0k2);
            }
            obj = this.value;
            return getDoneValue(obj);
        }
        while (nanos > 0) {
            obj = this.value;
            if (AnonymousClass00.A0K(obj) && (obj instanceof C0p ? false : true)) {
                return getDoneValue(obj);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String c4i = toString();
        if (isDone()) {
            StringBuilder A0B = AnonymousClass00.A0B("Waited ");
            A0B.append(j);
            A0B.append(" ");
            A0B.append(timeUnit.toString().toLowerCase(Locale.ROOT));
            throw new TimeoutException(AnonymousClass00.A08(" but future completed as timeout expired", A0B));
        }
        StringBuilder A0B2 = AnonymousClass00.A0B("Waited ");
        A0B2.append(j);
        A0B2.append(" ");
        A0B2.append(timeUnit.toString().toLowerCase(Locale.ROOT));
        A0B2.append(" for ");
        throw new TimeoutException(AnonymousClass00.A08(c4i, A0B2));
    }

    public final void maybePropagateCancellationTo(@NullableDecl Future<?> future) {
        if (AnonymousClass00.A0K(future) && isCancelled()) {
            future.cancel(wasInterrupted());
        }
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public V get() throws InterruptedException, ExecutionException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass00.A0K(obj) & (obj instanceof C0p ? false : true))) {
                C0K c0k = this.waiters;
                C0K c0k2 = C0K.A00;
                if (c0k != c0k2) {
                    C0K c0k3 = new C0K();
                    do {
                        C4J c4j = ATOMIC_HELPER;
                        c4j.A00(c0k3, c0k);
                        if (c4j.A03(c0k, c0k3, this)) {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c0k3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass00.A0K(obj) & (obj instanceof C0p ? false : true)));
                        } else {
                            c0k = this.waiters;
                        }
                    } while (c0k != c0k2);
                }
                obj = this.value;
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
