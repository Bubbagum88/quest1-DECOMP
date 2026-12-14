package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0hw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03060hw extends AtomicBoolean implements InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "ExecutorScheduler$ExecutorWorker$BooleanRunnable";
    public static final long serialVersionUID = -2421395018820541164L;
    public final Runnable actual;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        lazySet(true);
    }

    public RunnableC03060hw(Runnable runnable) {
        this.actual = runnable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (get()) {
            return;
        }
        try {
            this.actual.run();
        } finally {
            lazySet(true);
        }
    }
}
