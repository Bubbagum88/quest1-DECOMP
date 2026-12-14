package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.ForOverride;
import com.google.j2objc.annotations.ReflectionSupport;
import com.oculus.common.build.BuildConfig;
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
@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX)
/* renamed from: X.5v, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5v<V> extends C7f<V> {
    public static final WZ ATOMIC_HELPER;
    public static final Object NULL;
    public static final long SPIN_THRESHOLD_NANOS = 1000;

    @NullableDecl
    public volatile WV listeners;

    @NullableDecl
    public volatile Object value;

    @NullableDecl
    public volatile WS waiters;
    public static final boolean GENERATE_CANCELLATION_CAUSES = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    public static final Logger log = Logger.getLogger(C5v.class.getName());

    public static void complete(C5v<?> c5v) {
        WV wv = null;
        while (true) {
            c5v.releaseWaiters();
            c5v.afterDone();
            WV clearListeners = c5v.clearListeners(wv);
            while (clearListeners != null) {
                wv = clearListeners.A00;
                Runnable runnable = clearListeners.A01;
                if (runnable instanceof WU) {
                    WU wu = (WU) runnable;
                    c5v = wu.A00;
                    if (c5v.value == wu) {
                        if (ATOMIC_HELPER.A04(c5v, wu, getFutureValue(wu.A01))) {
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    executeListener(runnable, clearListeners.A02);
                }
                clearListeners = wv;
            }
            return;
        }
    }

    private void removeWaiter(WS ws) {
        ws.thread = null;
        while (true) {
            WS ws2 = this.waiters;
            if (ws2 != WS.A00) {
                WS ws3 = null;
                while (ws2 != null) {
                    WS ws4 = ws2.next;
                    if (ws2.thread != null) {
                        ws3 = ws2;
                    } else if (ws3 != null) {
                        ws3.next = ws4;
                        if (ws3.thread == null) {
                            break;
                        }
                    } else if (!ATOMIC_HELPER.A03(ws2, ws4, this)) {
                        break;
                    }
                    ws2 = ws4;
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
        WZ be;
        Throwable th = null;
        try {
            be = new Bd();
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                be = new Bf(AtomicReferenceFieldUpdater.newUpdater(WS.class, Thread.class, "thread"), AtomicReferenceFieldUpdater.newUpdater(WS.class, WS.class, "next"), AtomicReferenceFieldUpdater.newUpdater(C5v.class, WS.class, "waiters"), AtomicReferenceFieldUpdater.newUpdater(C5v.class, WV.class, "listeners"), AtomicReferenceFieldUpdater.newUpdater(C5v.class, Object.class, "value"));
            } catch (Throwable th3) {
                th = th3;
                be = new Be();
            }
        }
        ATOMIC_HELPER = be;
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
            Object A00 = Ba.A00(this);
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

    private WV clearListeners(WV wv) {
        WV wv2;
        do {
            wv2 = this.listeners;
        } while (!ATOMIC_HELPER.A02(wv2, WV.A03, this));
        while (true) {
            WV wv3 = wv2;
            if (wv2 == null) {
                return wv;
            }
            wv2 = wv2.A00;
            wv3.A00 = wv;
            wv = wv3;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private V getDoneValue(Object obj) throws ExecutionException {
        if (obj instanceof WY) {
            Throwable th = ((WY) obj).A00;
            CancellationException cancellationException = new CancellationException("Task was cancelled.");
            cancellationException.initCause(th);
            throw cancellationException;
        }
        if (obj instanceof WW) {
            throw new ExecutionException(((WW) obj).A00);
        }
        if (obj == NULL) {
            return null;
        }
        return obj;
    }

    public static Object getFutureValue(ListenableFuture<?> listenableFuture) {
        if (listenableFuture instanceof C1S) {
            Object obj = ((C5v) listenableFuture).value;
            if (!(obj instanceof WY)) {
                return obj;
            }
            WY wy = (WY) obj;
            if (!wy.A01) {
                return obj;
            }
            Throwable th = wy.A00;
            return th != null ? new WY(th, false) : WY.A02;
        }
        try {
            Object A00 = Ba.A00(listenableFuture);
            return A00 == null ? NULL : A00;
        } catch (CancellationException e) {
            return new WY(e, false);
        } catch (ExecutionException e2) {
            th = e2.getCause();
            return new WW(th);
        } catch (Throwable th2) {
            th = th2;
            return new WW(th);
        }
    }

    private void releaseWaiters() {
        WS ws;
        do {
            ws = this.waiters;
        } while (!ATOMIC_HELPER.A03(ws, WS.A00, this));
        while (ws != null) {
            Thread thread = ws.thread;
            if (thread != null) {
                ws.thread = null;
                LockSupport.unpark(thread);
            }
            ws = ws.next;
        }
    }

    private String userObjectToString(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    @Override // com.google.common.util.concurrent.ListenableFuture
    public void addListener(Runnable runnable, Executor executor) {
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        WV wv = this.listeners;
        WV wv2 = WV.A03;
        if (wv != wv2) {
            WV wv3 = new WV(runnable, executor);
            do {
                wv3.A00 = wv;
                if (ATOMIC_HELPER.A02(wv, wv3, this)) {
                    return;
                } else {
                    wv = this.listeners;
                }
            } while (wv != wv2);
        }
        executeListener(runnable, executor);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public boolean cancel(boolean z) {
        Object obj = this.value;
        if (!AnonymousClass00.A0f(obj) && !(obj instanceof WU)) {
            return false;
        }
        WY wy = GENERATE_CANCELLATION_CAUSES ? new WY(new CancellationException("Future.cancel() was called."), z) : z ? WY.A03 : WY.A02;
        boolean z2 = false;
        C5v<V> c5v = this;
        while (true) {
            if (ATOMIC_HELPER.A04(c5v, obj, wy)) {
                complete(c5v);
                if (!(obj instanceof WU)) {
                    break;
                }
                ListenableFuture<? extends V> listenableFuture = ((WU) obj).A01;
                if (!(listenableFuture instanceof C1S)) {
                    listenableFuture.cancel(z);
                    break;
                }
                c5v = (C5v) listenableFuture;
                obj = c5v.value;
                if (!AnonymousClass00.A0f(obj) && !(obj instanceof WU)) {
                    break;
                }
                z2 = true;
            } else {
                obj = c5v.value;
                if (!(obj instanceof WU)) {
                    return z2;
                }
            }
        }
        return true;
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.value instanceof WY;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        Object obj = this.value;
        return AnonymousClass00.A0e(obj) & (obj instanceof WU ? false : true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NullableDecl
    public String pendingToString() {
        StringBuilder A0N;
        String str;
        Object obj = this.value;
        if (obj instanceof WU) {
            A0N = AnonymousClass00.A0N("setFuture=[");
            A0N.append(userObjectToString(((WU) obj).A01));
            str = "]";
        } else {
            if (!(this instanceof ScheduledFuture)) {
                return null;
            }
            A0N = AnonymousClass00.A0N("remaining delay=[");
            A0N.append(((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS));
            str = " ms]";
        }
        return AnonymousClass00.A0G(str, A0N);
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
        if (!ATOMIC_HELPER.A04(this, null, new WW(th))) {
            return false;
        }
        complete(this);
        return true;
    }

    @CanIgnoreReturnValue
    @Beta
    public boolean setFuture(ListenableFuture<? extends V> listenableFuture) {
        WW ww;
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
            WU wu = new WU(this, listenableFuture);
            WZ wz = ATOMIC_HELPER;
            if (wz.A04(this, null, wu)) {
                try {
                    listenableFuture.addListener(wu, WG.INSTANCE);
                    return true;
                } catch (Throwable th) {
                    try {
                        ww = new WW(th);
                    } catch (Throwable unused) {
                        ww = WW.A01;
                    }
                    wz.A04(this, wu, ww);
                    return true;
                }
            }
            obj = this.value;
        }
        if (obj instanceof WY) {
            listenableFuture.cancel(((WY) obj).A01);
        }
        return false;
    }

    public final Throwable trustedGetException() {
        return ((WW) this.value).A00;
    }

    public final boolean wasInterrupted() {
        Object obj = this.value;
        return (obj instanceof WY) && ((WY) obj).A01;
    }

    public static void executeListener(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e) {
            Logger logger = log;
            Level level = Level.SEVERE;
            StringBuilder A0L = AnonymousClass00.A0L(runnable, "RuntimeException while executing runnable ");
            A0L.append(" with executor ");
            logger.log(level, AnonymousClass00.A0F(executor, A0L), (Throwable) e);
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
        if (AnonymousClass00.A0e(obj2) && AnonymousClass00.A0b(obj2 instanceof WU ? 1 : 0)) {
            return getDoneValue(obj2);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            WS ws = this.waiters;
            WS ws2 = WS.A00;
            if (ws != ws2) {
                WS ws3 = new WS();
                do {
                    WZ wz = ATOMIC_HELPER;
                    wz.A00(ws3, ws);
                    if (wz.A03(ws, ws3, this)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (!Thread.interrupted()) {
                                obj = this.value;
                                if (AnonymousClass00.A0e(obj) && AnonymousClass00.A0b(obj instanceof WU ? 1 : 0)) {
                                    break;
                                }
                                nanos = nanoTime - System.nanoTime();
                            } else {
                                removeWaiter(ws3);
                                throw new InterruptedException();
                            }
                        } while (nanos >= 1000);
                        removeWaiter(ws3);
                    } else {
                        ws = this.waiters;
                    }
                } while (ws != ws2);
            }
            obj = this.value;
            return getDoneValue(obj);
        }
        while (nanos > 0) {
            obj = this.value;
            if (AnonymousClass00.A0e(obj) && AnonymousClass00.A0b(obj instanceof WU ? 1 : 0)) {
                return getDoneValue(obj);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String c5v = toString();
        if (isDone()) {
            StringBuilder A0M = AnonymousClass00.A0M("Waited ");
            A0M.append(j);
            A0M.append(" ");
            A0M.append(timeUnit.toString().toLowerCase(Locale.ROOT));
            throw new TimeoutException(AnonymousClass00.A0G(" but future completed as timeout expired", A0M));
        }
        StringBuilder A0M2 = AnonymousClass00.A0M("Waited ");
        A0M2.append(j);
        A0M2.append(" ");
        A0M2.append(timeUnit.toString().toLowerCase(Locale.ROOT));
        A0M2.append(" for ");
        throw new TimeoutException(AnonymousClass00.A0G(c5v, A0M2));
    }

    public final void maybePropagateCancellationTo(@NullableDecl Future<?> future) {
        if (AnonymousClass00.A0e(future) && isCancelled()) {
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
            java.lang.StringBuilder r4 = kotlin.AnonymousClass00.A0K()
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
            java.lang.String r0 = kotlin.AnonymousClass00.A0G(r3, r4)
            return r0
        L22:
            boolean r0 = r5.isDone()
            if (r0 != 0) goto L5d
            java.lang.String r2 = r5.pendingToString()     // Catch: java.lang.RuntimeException -> L2d
            goto L3c
        L2d:
            r2 = move-exception
            java.lang.String r0 = "Exception thrown from implementation: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0N(r0)
            java.lang.Class r0 = r2.getClass()
            java.lang.String r2 = kotlin.AnonymousClass00.A0F(r0, r1)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C5v.toString():java.lang.String");
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public V get() throws InterruptedException, ExecutionException {
        if (!Thread.interrupted()) {
            Object obj = this.value;
            if (!(AnonymousClass00.A0e(obj) & AnonymousClass00.A0b(obj instanceof WU ? 1 : 0))) {
                WS ws = this.waiters;
                WS ws2 = WS.A00;
                if (ws != ws2) {
                    WS ws3 = new WS();
                    do {
                        WZ wz = ATOMIC_HELPER;
                        wz.A00(ws3, ws);
                        if (!wz.A03(ws, ws3, this)) {
                            ws = this.waiters;
                        } else {
                            do {
                                LockSupport.park(this);
                                if (!Thread.interrupted()) {
                                    obj = this.value;
                                } else {
                                    removeWaiter(ws3);
                                    throw new InterruptedException();
                                }
                            } while (!(AnonymousClass00.A0e(obj) & AnonymousClass00.A0b(obj instanceof WU ? 1 : 0)));
                        }
                    } while (ws != ws2);
                }
                obj = this.value;
            }
            return getDoneValue(obj);
        }
        throw new InterruptedException();
    }
}
