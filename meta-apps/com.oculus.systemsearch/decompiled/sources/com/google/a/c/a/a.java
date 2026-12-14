package com.google.a.c.a;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.ForOverride;
import com.google.j2objc.annotations.ReflectionSupport;
import java.security.AccessController;
import java.security.PrivilegedActionException;
import java.util.Locale;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import java.util.logging.Level;
import java.util.logging.Logger;
import sun.misc.Unsafe;

@ReflectionSupport(ReflectionSupport.Level.FULL)
/* loaded from: classes.dex */
public abstract class a extends com.google.a.c.a.e {
    private static final boolean b = Boolean.parseBoolean(System.getProperty("guava.concurrent.generate_cancellation_cause", "false"));
    private static final Logger c = Logger.getLogger(a.class.getName());
    private static final AbstractC0016a d;
    private static final Object e;
    volatile j a;
    private volatile Object f;
    private volatile d g;

    /* renamed from: com.google.a.c.a.a$a, reason: collision with other inner class name */
    static abstract class AbstractC0016a {
        private AbstractC0016a() {
        }

        /* synthetic */ AbstractC0016a(byte b) {
            this();
        }

        abstract void a(j jVar, j jVar2);

        abstract void a(j jVar, Thread thread);

        abstract boolean a(a aVar, d dVar, d dVar2);

        abstract boolean a(a aVar, j jVar, j jVar2);

        abstract boolean a(a aVar, Object obj, Object obj2);
    }

    static final class b {
        static final b a;
        static final b b;
        final boolean c;
        final Throwable d;

        static {
            if (a.b) {
                b = null;
                a = null;
            } else {
                b = new b(false, null);
                a = new b(true, null);
            }
        }

        b(boolean z, Throwable th) {
            this.c = z;
            this.d = th;
        }
    }

    static final class c {
        static final c a = new c(new com.google.a.c.a.b("Failure occurred while trying to finish a future."));
        final Throwable b;

        c(Throwable th) {
            this.b = (Throwable) com.google.a.a.d.a(th);
        }
    }

    static final class d {
        static final d a = new d(null, null);
        final Runnable b;
        final Executor c;
        d d;

        d(Runnable runnable, Executor executor) {
            this.b = runnable;
            this.c = executor;
        }
    }

    static final class e extends AbstractC0016a {
        final AtomicReferenceFieldUpdater a;
        final AtomicReferenceFieldUpdater b;
        final AtomicReferenceFieldUpdater c;
        final AtomicReferenceFieldUpdater d;
        final AtomicReferenceFieldUpdater e;

        e(AtomicReferenceFieldUpdater atomicReferenceFieldUpdater, AtomicReferenceFieldUpdater atomicReferenceFieldUpdater2, AtomicReferenceFieldUpdater atomicReferenceFieldUpdater3, AtomicReferenceFieldUpdater atomicReferenceFieldUpdater4, AtomicReferenceFieldUpdater atomicReferenceFieldUpdater5) {
            super((byte) 0);
            this.a = atomicReferenceFieldUpdater;
            this.b = atomicReferenceFieldUpdater2;
            this.c = atomicReferenceFieldUpdater3;
            this.d = atomicReferenceFieldUpdater4;
            this.e = atomicReferenceFieldUpdater5;
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final void a(j jVar, j jVar2) {
            this.b.lazySet(jVar, jVar2);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final void a(j jVar, Thread thread) {
            this.a.lazySet(jVar, thread);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, d dVar, d dVar2) {
            return this.d.compareAndSet(aVar, dVar, dVar2);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, j jVar, j jVar2) {
            return this.c.compareAndSet(aVar, jVar, jVar2);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, Object obj, Object obj2) {
            return this.e.compareAndSet(aVar, obj, obj2);
        }
    }

    static final class f implements Runnable {
        @Override // java.lang.Runnable
        public final void run() {
            throw null;
        }
    }

    static final class g extends AbstractC0016a {
        private g() {
            super((byte) 0);
        }

        /* synthetic */ g(byte b) {
            this();
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final void a(j jVar, j jVar2) {
            jVar.c = jVar2;
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final void a(j jVar, Thread thread) {
            jVar.b = thread;
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, d dVar, d dVar2) {
            synchronized (aVar) {
                if (aVar.g != dVar) {
                    return false;
                }
                aVar.g = dVar2;
                return true;
            }
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, j jVar, j jVar2) {
            synchronized (aVar) {
                if (aVar.a != jVar) {
                    return false;
                }
                aVar.a = jVar2;
                return true;
            }
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, Object obj, Object obj2) {
            synchronized (aVar) {
                if (aVar.f != obj) {
                    return false;
                }
                aVar.f = obj2;
                return true;
            }
        }
    }

    static abstract class h extends a {
        h() {
        }

        @Override // com.google.a.c.a.a, com.google.a.c.a.m
        public final void a(Runnable runnable, Executor executor) {
            super.a(runnable, executor);
        }

        @Override // com.google.a.c.a.a, java.util.concurrent.Future
        @CanIgnoreReturnValue
        public final boolean cancel(boolean z) {
            return super.cancel(z);
        }

        @Override // com.google.a.c.a.a, java.util.concurrent.Future
        @CanIgnoreReturnValue
        public final Object get() {
            return super.get();
        }

        @Override // com.google.a.c.a.a, java.util.concurrent.Future
        @CanIgnoreReturnValue
        public final Object get(long j, TimeUnit timeUnit) {
            return super.get(j, timeUnit);
        }

        @Override // com.google.a.c.a.a, java.util.concurrent.Future
        public final boolean isCancelled() {
            return super.isCancelled();
        }

        @Override // com.google.a.c.a.a, java.util.concurrent.Future
        public final boolean isDone() {
            return super.isDone();
        }
    }

    static final class i extends AbstractC0016a {
        static final Unsafe a;
        static final long b;
        static final long c;
        static final long d;
        static final long e;
        static final long f;

        static {
            Unsafe unsafe;
            try {
                try {
                    unsafe = Unsafe.getUnsafe();
                } catch (PrivilegedActionException e2) {
                    throw new RuntimeException("Could not initialize intrinsics", e2.getCause());
                }
            } catch (SecurityException unused) {
                unsafe = (Unsafe) AccessController.doPrivileged(new com.google.a.c.a.c());
            }
            try {
                c = unsafe.objectFieldOffset(a.class.getDeclaredField("a"));
                b = unsafe.objectFieldOffset(a.class.getDeclaredField("listeners"));
                d = unsafe.objectFieldOffset(a.class.getDeclaredField("value"));
                e = unsafe.objectFieldOffset(j.class.getDeclaredField("b"));
                f = unsafe.objectFieldOffset(j.class.getDeclaredField("c"));
                a = unsafe;
            } catch (Exception e3) {
                com.google.a.a.f.a(e3);
                throw new RuntimeException(e3);
            }
        }

        private i() {
            super((byte) 0);
        }

        /* synthetic */ i(byte b2) {
            this();
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final void a(j jVar, j jVar2) {
            a.putObject(jVar, f, jVar2);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final void a(j jVar, Thread thread) {
            a.putObject(jVar, e, thread);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, d dVar, d dVar2) {
            return a.compareAndSwapObject(aVar, b, dVar, dVar2);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, j jVar, j jVar2) {
            return a.compareAndSwapObject(aVar, c, jVar, jVar2);
        }

        @Override // com.google.a.c.a.a.AbstractC0016a
        final boolean a(a aVar, Object obj, Object obj2) {
            return a.compareAndSwapObject(aVar, d, obj, obj2);
        }
    }

    static final class j {
        static final j a = new j();
        volatile Thread b;
        volatile j c;

        j() {
        }

        j(byte b) {
            a.d.a(this, Thread.currentThread());
        }

        final void a() {
            Thread thread = this.b;
            if (thread != null) {
                this.b = null;
                LockSupport.unpark(thread);
            }
        }

        final void a(j jVar) {
            a.d.a(this, jVar);
        }
    }

    static {
        AbstractC0016a gVar;
        byte b2 = 0;
        Throwable th = null;
        try {
            gVar = new i(b2);
            th = null;
        } catch (Throwable th2) {
            th = th2;
            try {
                gVar = new e(AtomicReferenceFieldUpdater.newUpdater(j.class, Thread.class, "b"), AtomicReferenceFieldUpdater.newUpdater(j.class, j.class, "c"), AtomicReferenceFieldUpdater.newUpdater(a.class, j.class, "a"), AtomicReferenceFieldUpdater.newUpdater(a.class, d.class, "g"), AtomicReferenceFieldUpdater.newUpdater(a.class, Object.class, "f"));
            } catch (Throwable th3) {
                th = th3;
                gVar = new g(b2);
            }
        }
        d = gVar;
        if (th != null) {
            c.log(Level.SEVERE, "UnsafeAtomicHelper is broken!", th);
            c.log(Level.SEVERE, "SafeAtomicHelper is broken!", th);
        }
        e = new Object();
    }

    protected a() {
    }

    private d a(d dVar) {
        d dVar2;
        do {
            dVar2 = this.g;
        } while (!d.a(this, dVar2, d.a));
        d dVar3 = dVar;
        d dVar4 = dVar2;
        while (dVar4 != null) {
            d dVar5 = dVar4.d;
            dVar4.d = dVar3;
            dVar3 = dVar4;
            dVar4 = dVar5;
        }
        return dVar3;
    }

    private static CancellationException a(String str, Throwable th) {
        CancellationException cancellationException = new CancellationException(str);
        cancellationException.initCause(th);
        return cancellationException;
    }

    private void a(j jVar) {
        jVar.b = null;
        while (true) {
            j jVar2 = this.a;
            if (jVar2 == j.a) {
                return;
            }
            j jVar3 = null;
            while (jVar2 != null) {
                j jVar4 = jVar2.c;
                if (jVar2.b != null) {
                    jVar3 = jVar2;
                } else if (jVar3 != null) {
                    jVar3.c = jVar4;
                    if (jVar3.b == null) {
                        break;
                    }
                } else if (d.a(this, jVar2, jVar4)) {
                }
                jVar2 = jVar4;
            }
            return;
        }
    }

    private void a(StringBuilder sb) {
        String str = "]";
        try {
            Object a = com.google.a.c.a.i.a(this);
            sb.append("SUCCESS, result=[");
            sb.append(c(a));
            sb.append("]");
        } catch (CancellationException unused) {
            str = "CANCELLED";
            sb.append(str);
        } catch (RuntimeException e2) {
            sb.append("UNKNOWN, cause=[");
            sb.append(e2.getClass());
            str = " thrown from get()]";
            sb.append(str);
        } catch (ExecutionException e3) {
            sb.append("FAILURE, cause=[");
            sb.append(e3.getCause());
            sb.append(str);
        }
    }

    private static Object b(Object obj) {
        if (obj instanceof b) {
            throw a("Task was cancelled.", ((b) obj).d);
        }
        if (obj instanceof c) {
            throw new ExecutionException(((c) obj).b);
        }
        if (obj == e) {
            return null;
        }
        return obj;
    }

    private static void b(Runnable runnable, Executor executor) {
        try {
            executor.execute(runnable);
        } catch (RuntimeException e2) {
            c.log(Level.SEVERE, "RuntimeException while executing runnable " + runnable + " with executor " + executor, (Throwable) e2);
        }
    }

    private String c(Object obj) {
        return obj == this ? "this future" : String.valueOf(obj);
    }

    private static void d(a aVar) {
        aVar.f();
        aVar.b();
        d a = aVar.a((d) null);
        while (a != null) {
            d dVar = a.d;
            Runnable runnable = a.b;
            if (runnable instanceof f) {
                throw null;
            }
            b(runnable, a.c);
            a = dVar;
        }
    }

    private void f() {
        j jVar;
        do {
            jVar = this.a;
        } while (!d.a(this, jVar, j.a));
        while (jVar != null) {
            jVar.a();
            jVar = jVar.c;
        }
    }

    @Override // com.google.a.c.a.m
    public void a(Runnable runnable, Executor executor) {
        com.google.a.a.d.a(runnable, "Runnable was null.");
        com.google.a.a.d.a(executor, "Executor was null.");
        d dVar = this.g;
        if (dVar != d.a) {
            d dVar2 = new d(runnable, executor);
            do {
                dVar2.d = dVar;
                if (d.a(this, dVar, dVar2)) {
                    return;
                } else {
                    dVar = this.g;
                }
            } while (dVar != d.a);
        }
        b(runnable, executor);
    }

    protected final boolean a() {
        Object obj = this.f;
        return (obj instanceof b) && ((b) obj).c;
    }

    @CanIgnoreReturnValue
    protected final boolean a(Object obj) {
        if (obj == null) {
            obj = e;
        }
        if (!d.a(this, (Object) null, obj)) {
            return false;
        }
        d(this);
        return true;
    }

    @CanIgnoreReturnValue
    protected final boolean a(Throwable th) {
        if (!d.a(this, (Object) null, new c((Throwable) com.google.a.a.d.a(th)))) {
            return false;
        }
        d(this);
        return true;
    }

    @ForOverride
    protected void b() {
    }

    /* JADX WARN: Multi-variable type inference failed */
    protected String c() {
        Object obj = this.f;
        if (obj instanceof f) {
            new StringBuilder("setFuture=[");
            throw null;
        }
        if (!(this instanceof ScheduledFuture)) {
            return null;
        }
        return "remaining delay=[" + ((ScheduledFuture) this).getDelay(TimeUnit.MILLISECONDS) + " ms]";
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public boolean cancel(boolean z) {
        Object obj = this.f;
        if ((obj == null) | (obj instanceof f)) {
            b bVar = b ? new b(z, new CancellationException("Future.cancel() was called.")) : z ? b.a : b.b;
            while (!d.a(this, obj, bVar)) {
                obj = this.f;
                if (!(obj instanceof f)) {
                }
            }
            d(this);
            if (!(obj instanceof f)) {
                return true;
            }
            throw null;
        }
        return false;
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public Object get() {
        Object obj;
        if (Thread.interrupted()) {
            throw new InterruptedException();
        }
        Object obj2 = this.f;
        if ((obj2 != null) && (!(obj2 instanceof f))) {
            return b(obj2);
        }
        j jVar = this.a;
        if (jVar != j.a) {
            j jVar2 = new j((byte) 0);
            do {
                jVar2.a(jVar);
                if (d.a(this, jVar, jVar2)) {
                    do {
                        LockSupport.park(this);
                        if (Thread.interrupted()) {
                            a(jVar2);
                            throw new InterruptedException();
                        }
                        obj = this.f;
                    } while (!((obj != null) & (!(obj instanceof f))));
                    return b(obj);
                }
                jVar = this.a;
            } while (jVar != j.a);
        }
        return b(this.f);
    }

    @Override // java.util.concurrent.Future
    @CanIgnoreReturnValue
    public Object get(long j2, TimeUnit timeUnit) {
        long nanos = timeUnit.toNanos(j2);
        if (Thread.interrupted()) {
            throw new InterruptedException();
        }
        Object obj = this.f;
        if ((obj != null) && (!(obj instanceof f))) {
            return b(obj);
        }
        long nanoTime = nanos > 0 ? System.nanoTime() + nanos : 0L;
        if (nanos >= 1000) {
            j jVar = this.a;
            if (jVar != j.a) {
                j jVar2 = new j((byte) 0);
                do {
                    jVar2.a(jVar);
                    if (d.a(this, jVar, jVar2)) {
                        do {
                            LockSupport.parkNanos(this, nanos);
                            if (Thread.interrupted()) {
                                a(jVar2);
                                throw new InterruptedException();
                            }
                            Object obj2 = this.f;
                            if ((obj2 != null) && (!(obj2 instanceof f))) {
                                return b(obj2);
                            }
                            nanos = nanoTime - System.nanoTime();
                        } while (nanos >= 1000);
                        a(jVar2);
                    } else {
                        jVar = this.a;
                    }
                } while (jVar != j.a);
            }
            return b(this.f);
        }
        while (nanos > 0) {
            Object obj3 = this.f;
            if ((obj3 != null) && (!(obj3 instanceof f))) {
                return b(obj3);
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            nanos = nanoTime - System.nanoTime();
        }
        String aVar = toString();
        if (isDone()) {
            throw new TimeoutException("Waited " + j2 + " " + timeUnit.toString().toLowerCase(Locale.ROOT) + " but future completed as timeout expired");
        }
        throw new TimeoutException("Waited " + j2 + " " + timeUnit.toString().toLowerCase(Locale.ROOT) + " for " + aVar);
    }

    @Override // java.util.concurrent.Future
    public boolean isCancelled() {
        return this.f instanceof b;
    }

    @Override // java.util.concurrent.Future
    public boolean isDone() {
        Object obj = this.f;
        return (obj != null) & (obj instanceof f ? false : true);
    }

    public String toString() {
        String str;
        String str2;
        StringBuilder sb = new StringBuilder();
        sb.append(super.toString());
        sb.append("[status=");
        if (!isCancelled()) {
            if (!isDone()) {
                try {
                    str = c();
                } catch (RuntimeException e2) {
                    str = "Exception thrown from implementation: " + e2.getClass();
                }
                if (!com.google.a.a.c.a(str)) {
                    sb.append("PENDING, info=[");
                    sb.append(str);
                    sb.append("]");
                    sb.append("]");
                    return sb.toString();
                }
                str2 = isDone() ? "CANCELLED" : "PENDING";
            }
            a(sb);
            sb.append("]");
            return sb.toString();
        }
        sb.append(str2);
        sb.append("]");
        return sb.toString();
    }
}
