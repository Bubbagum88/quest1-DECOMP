package X;

import java.util.concurrent.Callable;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0dH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0dH extends AtomicReference implements Runnable {
    public static final Runnable A00 = new Runnable() { // from class: X.01E
        public static final String __redex_internal_original_name = "InterruptibleTask$DoNothingRunnable";

        @Override // java.lang.Runnable
        public final void run() {
        }
    };
    public static final Runnable A01 = new Runnable() { // from class: X.01E
        public static final String __redex_internal_original_name = "InterruptibleTask$DoNothingRunnable";

        @Override // java.lang.Runnable
        public final void run() {
        }
    };
    public static final String __redex_internal_original_name = "TrustedListenableFutureTask$TrustedFutureInterruptibleTask";
    public final Callable callable;
    public final /* synthetic */ C0I6 this$0;

    public C0dH(C0I6 c0i6, Callable callable) {
        this.this$0 = c0i6;
        if (callable == null) {
            throw null;
        }
        this.callable = callable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread currentThread = Thread.currentThread();
        Object obj = null;
        if (compareAndSet(null, currentThread)) {
            boolean z = !this.this$0.isDone();
            if (z) {
                try {
                    obj = this.callable.call();
                } catch (Throwable th) {
                    if (!compareAndSet(currentThread, A00)) {
                        while (get() == A01) {
                            Thread.yield();
                        }
                    }
                    this.this$0.setException(th);
                    return;
                }
            }
            if (!compareAndSet(currentThread, A00)) {
                while (get() == A01) {
                    Thread.yield();
                }
            }
            if (z) {
                this.this$0.set(obj);
            }
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        Runnable runnable = (Runnable) get();
        return C00170Hu.A0B(runnable == A00 ? "running=[DONE]" : runnable == A01 ? "running=[INTERRUPTED]" : runnable instanceof Thread ? C00170Hu.A0B("running=[RUNNING ON ", ((Thread) runnable).getName(), "]") : "running=[NOT STARTED YET]", ", ", this.callable.toString());
    }

    public C0dH() {
    }
}
