package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03070hx extends AtomicReference<Runnable> implements Runnable, InterfaceC067413f, C12T {
    public static final String __redex_internal_original_name = "ExecutorScheduler$DelayedRunnable";
    public static final long serialVersionUID = -4101336210206799084L;
    public final C04060jl direct;
    public final C04060jl timed;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (getAndSet(null) != null) {
            EnumC04080jn.dispose(this.timed);
            EnumC04080jn.dispose(this.direct);
        }
    }

    public RunnableC03070hx(Runnable runnable) {
        super(runnable);
        this.timed = new C04060jl();
        this.direct = new C04060jl();
    }

    @Override // java.lang.Runnable
    public final void run() {
        Runnable runnable = get();
        if (runnable != null) {
            try {
                runnable.run();
            } finally {
                lazySet(null);
                C04060jl c04060jl = this.timed;
                EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
                c04060jl.lazySet(enumC04080jn);
                this.direct.lazySet(enumC04080jn);
            }
        }
    }
}
