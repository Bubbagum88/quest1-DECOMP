package kotlin;

import java.util.concurrent.Callable;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicReferenceArray;

/* renamed from: X.0hq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03000hq extends AtomicReferenceArray<Object> implements Runnable, Callable<Object>, InterfaceC067413f {
    public static final String __redex_internal_original_name = "ScheduledRunnable";
    public static final long serialVersionUID = -6120223772001106981L;
    public final Runnable actual;
    public static final Object A02 = new Object();
    public static final Object A03 = new Object();
    public static final Object A00 = new Object();
    public static final Object A01 = new Object();

    public RunnableC03000hq(C13K c13k, Runnable runnable) {
        super(3);
        this.actual = runnable;
        lazySet(0, c13k);
    }

    public final void A00(Future<?> future) {
        Object obj;
        do {
            boolean z = true;
            obj = get(1);
            if (obj != A01) {
                if (obj == A03) {
                    z = false;
                } else if (obj != A00) {
                }
                future.cancel(z);
                return;
            }
            return;
        } while (!compareAndSet(1, obj, future));
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        Object obj;
        Object obj2;
        Object obj3;
        Object obj4;
        Object obj5;
        while (true) {
            Object obj6 = get(1);
            obj = A01;
            if (obj6 == obj || obj6 == (obj4 = A03) || obj6 == (obj5 = A00)) {
                break;
            }
            boolean z = false;
            if (get(2) != Thread.currentThread()) {
                z = true;
                obj4 = obj5;
            }
            if (compareAndSet(1, obj6, obj4)) {
                if (obj6 != null) {
                    ((Future) obj6).cancel(z);
                }
            }
        }
        do {
            obj2 = get(0);
            if (obj2 == obj || obj2 == (obj3 = A02) || obj2 == null) {
                return;
            }
        } while (!compareAndSet(0, obj2, obj3));
        ((C13K) obj2).A2G(this);
    }

    @Override // java.util.concurrent.Callable
    public final Object call() {
        run();
        return null;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Object obj;
        Object obj2;
        Object obj3;
        boolean compareAndSet;
        Object obj4;
        Object obj5;
        lazySet(2, Thread.currentThread());
        try {
            this.actual.run();
        } finally {
            try {
                lazySet(2, null);
                obj4 = get(0);
                if (obj4 != A02) {
                    ((C13K) obj4).A2G(this);
                }
                do {
                    obj5 = get(1);
                    if (obj5 != A03) {
                        return;
                    } else {
                        return;
                    }
                } while (!compareAndSet(1, obj5, A01));
            } catch (Throwable th) {
                do {
                    if (obj == obj2) {
                        break;
                    } else if (obj == obj3) {
                        break;
                    }
                } while (!compareAndSet);
            }
        }
        lazySet(2, null);
        obj4 = get(0);
        if (obj4 != A02 && compareAndSet(0, obj4, A01) && obj4 != null) {
            ((C13K) obj4).A2G(this);
        }
        do {
            obj5 = get(1);
            if (obj5 != A03 || obj5 == A00) {
                return;
            }
        } while (!compareAndSet(1, obj5, A01));
    }
}
