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
import org.apache.commons.cli.HelpFormatter;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;
import sun.misc.Unsafe;

@ReflectionSupport(ReflectionSupport.Level.FULL)
@GwtCompatible(emulated = true)
/* renamed from: X.06T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06T<V> extends C0FN<V> {
    public static final AbstractC00880Ah ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;

    @NullableDecl
    public volatile C0AO listeners;

    @NullableDecl
    public volatile Object value;

    @NullableDecl
    public volatile C0AL waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = Logger.getLogger(C06T.class.getName());

    public static void complete(C06T<?> c06t) {
        C0AO c0ao = null;
        while (true) {
            c06t.releaseWaiters();
            c06t.afterDone();
            C0AO clearListeners = c06t.clearListeners(c0ao);
            while (clearListeners != null) {
                c0ao = clearListeners.A00;
                Runnable runnable = clearListeners.A01;
                if (runnable instanceof C0AN) {
                    C0AN c0an = (C0AN) runnable;
                    c06t = c0an.A00;
                    if (c06t.value == c0an) {
                        if (ATOMIC_HELPER.A04(c06t, c0an, getFutureValue(c0an.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, clearListeners.A02);
                }
                clearListeners = c0ao;
            }
            return;
        }
    }

    private void removeWaiter(C0AL c0al) {
        c0al.thread = null;
        while (true) {
            C0AL c0al2 = this.waiters;
            if (c0al2 != C0AL.A00) {
                C0AL c0al3 = null;
                while (c0al2 != null) {
                    C0AL c0al4 = c0al2.next;
                    if (c0al2.thread != null) {
                        c0al3 = c0al2;
                    } else if (c0al3 != null) {
                        c0al3.next = c0al4;
                        if (c0al3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(c0al2, c0al4, this)) {
                        break;
                    }
                    c0al2 = c0al4;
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
        AbstractC00880Ah abstractC00880Ah;
        Throwable th = null;
        try {
            abstractC00880Ah = new AbstractC00880Ah() { // from class: X.0o0
                public static final long A00;
                public static final long A01;
                public static final long A02;
                public static final long A03;
                public static final long A04;
                public static final Unsafe A05;

                @Override // kotlin.AbstractC00880Ah
                public final void A00(C0AL c0al, C0AL c0al2) {
                    A05.putObject(c0al, A03, c0al2);
                }

                @Override // kotlin.AbstractC00880Ah
                public final void A01(C0AL c0al, Thread thread) {
                    A05.putObject(c0al, A04, thread);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/06T<*>;LX/0AO;LX/0AO;)Z */
                @Override // kotlin.AbstractC00880Ah
                public final boolean A02(C0AO c0ao, C0AO c0ao2, C06T c06t) {
                    return A05.compareAndSwapObject(c06t, A00, c0ao, c0ao2);
                }

                /* JADX WARN: Incorrect types in method signature: (LX/06T<*>;LX/0AL;LX/0AL;)Z */
                @Override // kotlin.AbstractC00880Ah
                public final boolean A03(C0AL c0al, C0AL c0al2, C06T c06t) {
                    return A05.compareAndSwapObject(c06t, A02, c0al, c0al2);
                }

                @Override // kotlin.AbstractC00880Ah
                public final boolean A04(C06T<?> c06t, Object obj, Object obj2) {
                    return A05.compareAndSwapObject(c06t, A01, obj, obj2);
                }

                static {
                    Unsafe unsafe;
                    try {
                        try {
                            unsafe = Unsafe.getUnsafe();
                        } catch (SecurityException unused) {
                            unsafe = (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction<Unsafe>() { // from class: X.0AM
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
                            A02 = unsafe.objectFieldOffset(C06T.class.getDeclaredField("waiters"));
                            A00 = unsafe.objectFieldOffset(C06T.class.getDeclaredField("listeners"));
                            A01 = unsafe.objectFieldOffset(C06T.class.getDeclaredField("value"));
                            A04 = unsafe.objectFieldOffset(C0AL.class.getDeclaredField("thread"));
                            A03 = unsafe.objectFieldOffset(C0AL.class.getDeclaredField("next"));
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
                final AtomicReferenceFieldUpdater newUpdater = AtomicReferenceFieldUpdater.newUpdater(C0AL.class, Thread.class, "thread");
                final AtomicReferenceFieldUpdater newUpdater2 = AtomicReferenceFieldUpdater.newUpdater(C0AL.class, C0AL.class, "next");
                final AtomicReferenceFieldUpdater newUpdater3 = AtomicReferenceFieldUpdater.newUpdater(C06T.class, C0AL.class, "waiters");
                final AtomicReferenceFieldUpdater newUpdater4 = AtomicReferenceFieldUpdater.newUpdater(C06T.class, C0AO.class, "listeners");
                final AtomicReferenceFieldUpdater newUpdater5 = AtomicReferenceFieldUpdater.newUpdater(C06T.class, Object.class, "value");
                abstractC00880Ah = new AbstractC00880Ah(newUpdater, newUpdater2, newUpdater3, newUpdater4, newUpdater5) { // from class: X.0o2
                    public final AtomicReferenceFieldUpdater<C06T, C0AO> A00;
                    public final AtomicReferenceFieldUpdater<C06T, Object> A01;
                    public final AtomicReferenceFieldUpdater<C0AL, C0AL> A02;
                    public final AtomicReferenceFieldUpdater<C0AL, Thread> A03;
                    public final AtomicReferenceFieldUpdater<C06T, C0AL> A04;

                    @Override // kotlin.AbstractC00880Ah
                    public final void A00(C0AL c0al, C0AL c0al2) {
                        this.A02.lazySet(c0al, c0al2);
                    }

                    @Override // kotlin.AbstractC00880Ah
                    public final void A01(C0AL c0al, Thread thread) {
                        this.A03.lazySet(c0al, thread);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/06T<*>;LX/0AO;LX/0AO;)Z */
                    @Override // kotlin.AbstractC00880Ah
                    public final boolean A02(C0AO c0ao, C0AO c0ao2, C06T c06t) {
                        return this.A00.compareAndSet(c06t, c0ao, c0ao2);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/06T<*>;LX/0AL;LX/0AL;)Z */
                    @Override // kotlin.AbstractC00880Ah
                    public final boolean A03(C0AL c0al, C0AL c0al2, C06T c06t) {
                        return this.A04.compareAndSet(c06t, c0al, c0al2);
                    }

                    @Override // kotlin.AbstractC00880Ah
                    public final boolean A04(C06T<?> c06t, Object obj, Object obj2) {
                        return this.A01.compareAndSet(c06t, obj, obj2);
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
                abstractC00880Ah = new AbstractC00880Ah() { // from class: X.0o1
                    /* JADX WARN: Incorrect types in method signature: (LX/06T<*>;LX/0AO;LX/0AO;)Z */
                    @Override // kotlin.AbstractC00880Ah
                    public final boolean A02(C0AO c0ao, C0AO c0ao2, C06T c06t) {
                        boolean z;
                        synchronized (c06t) {
                            if (c06t.listeners == c0ao) {
                                c06t.listeners = c0ao2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/06T<*>;LX/0AL;LX/0AL;)Z */
                    @Override // kotlin.AbstractC00880Ah
                    public final boolean A03(C0AL c0al, C0AL c0al2, C06T c06t) {
                        boolean z;
                        synchronized (c06t) {
                            if (c06t.waiters == c0al) {
                                c06t.waiters = c0al2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // kotlin.AbstractC00880Ah
                    public final boolean A04(C06T<?> c06t, Object obj, Object obj2) {
                        boolean z;
                        synchronized (c06t) {
                            if (c06t.value == obj) {
                                c06t.value = obj2;
                                z = true;
                            } else {
                                z = false;
                            }
                        }
                        return z;
                    }

                    @Override // kotlin.AbstractC00880Ah
                    public final void A00(C0AL c0al, C0AL c0al2) {
                        c0al.next = c0al2;
                    }

                    @Override // kotlin.AbstractC00880Ah
                    public final void A01(C0AL c0al, Thread thread) {
                        c0al.thread = thread;
                    }
                };
            }
        }
        ATOMIC_HELPER = abstractC00880Ah;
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
            Object A00 = C04840nx.A00(this);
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

    private C0AO clearListeners(C0AO c0ao) {
        C0AO c0ao2;
        do {
            c0ao2 = this.listeners;
        } while (!ATOMIC_HELPER.A02(c0ao2, C0AO.A03, this));
        while (true) {
            C0AO c0ao3 = c0ao2;
            if (c0ao2 == null) {
                return c0ao;
            }
            c0ao2 = c0ao2.A00;
            c0ao3.A00 = c0ao;
            c0ao = c0ao3;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private V getDoneValue(Object obj) throws ExecutionException {
        if (obj instanceof C00870Ae) {
            Throwable th = ((C00870Ae) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof C0AT) {
            throw new ExecutionException(((C0AT) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture<?> listenableFuture) {
        if (listenableFuture instanceof AnonymousClass011) {
            Object obj = ((C06T) listenableFuture).value;
            if (!(obj instanceof C00870Ae)) {
                return obj;
            }
            C00870Ae c00870Ae = (C00870Ae) obj;
            if (!c00870Ae.A01) {
                return obj;
            }
            Throwable th = c00870Ae.A00;
            return th != null ? new C00870Ae(false, th) : C00870Ae.A02;
        }
        try {
            Object A00 = C04840nx.A00(listenableFuture);
            return A00 == null ? NULL : A00;
        } catch (CancellationException e) {
            return new C00870Ae(false, e);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new C0AT(th);
        } catch (Throwable th2) {
            th = th2;
            return new C0AT(th);
        }
    }

    private void releaseWaiters() {
        C0AL c0al;
        do {
            c0al = this.waiters;
        } while (!ATOMIC_HELPER.A03(c0al, C0AL.A00, this));
        while (c0al != null) {
            Thread thread = c0al.thread;
            if (thread != null) {
                c0al.thread = null;
                LockSupport.unpark(thread);
            }
            c0al = c0al.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        C0AO c0ao = this.listeners;
        C0AO c0ao2 = C0AO.A03;
        if (c0ao != c0ao2) {
            C0AO c0ao3 = new C0AO(runnable, executor);
            do {
                c0ao3.A00 = c0ao;
                if (ATOMIC_HELPER.A02(c0ao, c0ao3, this)) {
                    return;
                } else {
                    c0ao = this.listeners;
                }
            } while (c0ao != c0ao2);
        }
        executeListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public boolean cancel(boolean z) {
        Object obj = this.value;
        if (!AnonymousClass001.A1X(obj) && !(obj instanceof C0AN)) {
            return false;
        }
        C00870Ae c00870Ae = GENERATE_CANCELLATION_CAUSES ? new C00870Ae(z, new CancellationException("Future.cancel() was called.")) : z ? C00870Ae.A03 : C00870Ae.A02;
        boolean z2 = false;
        C06T<V> c06t = this;
        while (true) {
            if (ATOMIC_HELPER.A04(c06t, obj, c00870Ae)) {
                complete(c06t);
                if (!(obj instanceof C0AN)) {
                    break;
                }
                ListenableFuture<? extends V> listenableFuture = ((C0AN) obj).A01;
                if (!(listenableFuture instanceof AnonymousClass011)) {
                    listenableFuture.cancel(z);
                    break;
                }
                c06t = (C06T) listenableFuture;
                obj = c06t.value;
                if (!AnonymousClass001.A1X(obj) && !(obj instanceof C0AN)) {
                    break;
                }
                z2 = true;
            } else {
                obj = c06t.value;
                if (!(obj instanceof C0AN)) {
                    return z2;
                }
            }
        }
        return true;
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof C00870Ae;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        return (!(r0 instanceof C0AN)) & AnonymousClass001.A1W(this.value);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NullableDecl
    public String pendingToString() {
        StringBuilder A0j;
        String str;
        Object obj = this.value;
        if (obj instanceof C0AN) {
            A0j = AnonymousClass001.A0j("setFuture=[");
            A0j.append(userObjectToString(((C0AN) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            A0j = AnonymousClass001.A0j("remaining delay=[");
            A0j.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass001.A0Z(str, A0j);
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
        if (!ATOMIC_HELPER.A04(this, null, new C0AT(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    @CanIgnoreReturnValue
    @Beta
    public boolean setFuture(ListenableFuture<? extends V> listenableFuture) {
        C0AT c0at;
        Object obj = this.value;
        if (obj == null) {
            if (listenableFuture.isDone()) {
                if (ATOMIC_HELPER.A04(this, null, getFutureValue(listenableFuture))) {
                    complete(this);
                    return true;
                }
                return false;
            }
            C0AN c0an = new C0AN(this, listenableFuture);
            AbstractC00880Ah abstractC00880Ah = ATOMIC_HELPER;
            if (abstractC00880Ah.A04(this, null, c0an)) {
                try {
                    listenableFuture.addListener(c0an, C00A.INSTANCE);
                    return true;
                } catch (Throwable th) {
                    try {
                        c0at = new C0AT(th);
                    } catch (Throwable unused) {
                        c0at = C0AT.A01;
                    }
                    abstractC00880Ah.A04(this, c0an, c0at);
                    return true;
                }
            }
            obj = this.value;
        }
        if (obj instanceof C00870Ae) {
            listenableFuture.cancel(((C00870Ae) obj).A01);
        }
        return false;
    }

    public final Throwable trustedGetException() {
        return ((C0AT) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof C00870Ae) && ((C00870Ae) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            log.log(Level.SEVERE, AnonymousClass001.A0V(executor, " with executor ", AnonymousClass001.A0h(runnable, "RuntimeException while executing runnable ")), (Throwable) e);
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
        if (AnonymousClass001.A1W(obj2) && (!(obj2 instanceof C0AN))) {
            return getDoneValue(obj2);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            C0AL c0al = this.waiters;
            C0AL c0al2 = C0AL.A00;
            if (c0al != c0al2) {
                C0AL c0al3 = new C0AL();
                do {
                    AbstractC00880Ah abstractC00880Ah = ATOMIC_HELPER;
                    abstractC00880Ah.A00(c0al3, c0al);
                    if (abstractC00880Ah.A03(c0al, c0al3, this)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (!Thread.interrupted()) {
                                obj = this.value;
                                if (AnonymousClass001.A1W(obj) && (!(obj instanceof C0AN))) {
                                    break;
                                }
                                nanos = nanoTime - System.nanoTime();
                            } else {
                                removeWaiter(c0al3);
                                throw new InterruptedException();
                            }
                        } while (nanos >= 1000);
                        removeWaiter(c0al3);
                    } else {
                        c0al = this.waiters;
                    }
                } while (c0al != c0al2);
            }
            obj = this.value;
            return getDoneValue(obj);
        }
        while (nanos > 0) {
            obj = this.value;
            if (AnonymousClass001.A1W(obj) && (!(obj instanceof C0AN))) {
                return getDoneValue(obj);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String c06t = toString();
        if (isDone()) {
            StringBuilder A0i = AnonymousClass001.A0i("Waited ");
            A0i.append(j);
            A0i.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
            A0i.append(timeUnit.toString().toLowerCase(Locale.ROOT));
            throw new TimeoutException(AnonymousClass001.A0Z(" but future completed as timeout expired", A0i));
        }
        StringBuilder A0i2 = AnonymousClass001.A0i("Waited ");
        A0i2.append(j);
        A0i2.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        A0i2.append(timeUnit.toString().toLowerCase(Locale.ROOT));
        A0i2.append(" for ");
        throw new TimeoutException(AnonymousClass001.A0Z(c06t, A0i2));
    }

    public final void maybePropagateCancellationTo(@NullableDecl Future<?> future) {
        if (AnonymousClass001.A1W(future) && isCancelled()) {
            future.cancel(wasInterrupted());
        }
    }

    public String toString() {
        String A0W;
        String str;
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(super.toString());
        A0g.append("[status=");
        if (!isCancelled()) {
            if (!isDone()) {
                try {
                    A0W = pendingToString();
                } catch (RuntimeException e) {
                    A0W = AnonymousClass001.A0W(e.getClass(), AnonymousClass001.A0j("Exception thrown from implementation: "));
                }
                if (!Platform.stringIsNullOrEmpty(A0W)) {
                    AnonymousClass001.A1E("PENDING, info=[", A0W, "]", A0g);
                    return AnonymousClass001.A0Z("]", A0g);
                }
                str = isDone() ? "CANCELLED" : OCEntInviteToJoinInApplicationStatusEnum.PENDING;
            }
            addDoneString(A0g);
            return AnonymousClass001.A0Z("]", A0g);
        }
        A0g.append(str);
        return AnonymousClass001.A0Z("]", A0g);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public V get() throws InterruptedException, ExecutionException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass001.A1W(obj) & (!(obj instanceof C0AN)))) {
                C0AL c0al = this.waiters;
                C0AL c0al2 = C0AL.A00;
                if (c0al != c0al2) {
                    C0AL c0al3 = new C0AL();
                    do {
                        AbstractC00880Ah abstractC00880Ah = ATOMIC_HELPER;
                        abstractC00880Ah.A00(c0al3, c0al);
                        if (!abstractC00880Ah.A03(c0al, c0al3, this)) {
                            c0al = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(c0al3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass001.A1W(obj) & (!(obj instanceof C0AN))));
                        }
                    } while (c0al != c0al2);
                }
                obj = this.value;
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
