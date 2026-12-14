package X;

import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.07K, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07K extends C0Hd {
    public static C07K from(final ListenableFuture listenableFuture) {
        return listenableFuture instanceof C07K ? (C07K) listenableFuture : new C07K(listenableFuture) { // from class: X.044
            public final ListenableFuture A00;

            @Override // com.google.common.util.concurrent.ListenableFuture
            public final void addListener(Runnable runnable, Executor executor) {
                this.A00.addListener(runnable, executor);
            }

            @Override // java.util.concurrent.Future
            public final boolean cancel(boolean z) {
                return this.A00.cancel(z);
            }

            @Override // java.util.concurrent.Future
            public final Object get(long j, TimeUnit timeUnit) {
                return this.A00.get(j, timeUnit);
            }

            @Override // java.util.concurrent.Future
            public final boolean isCancelled() {
                return this.A00.isCancelled();
            }

            @Override // java.util.concurrent.Future
            public final boolean isDone() {
                return this.A00.isDone();
            }

            {
                this.A00 = listenableFuture;
            }

            @Override // java.util.concurrent.Future
            public final Object get() {
                return this.A00.get();
            }
        };
    }

    public final void addCallback(C0Xw c0Xw, Executor executor) {
        addListener(new C0Xv(c0Xw, this), executor);
    }

    public final C07K catching(final Class cls, final Function function, Executor executor) {
        C00K c00k = new C00K(function, this, cls) { // from class: X.005
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // X.C00K
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) {
                return ((Function) obj).apply(th);
            }

            @Override // X.C00K
            public final void A01(Object obj) {
                set(obj);
            }
        };
        if (executor != C0Xo.INSTANCE) {
            executor = new C0Xp(c00k, executor);
        }
        addListener(c00k, executor);
        return c00k;
    }

    public final C07K catchingAsync(final Class cls, final C0Xx c0Xx, Executor executor) {
        C00K c00k = new C00K(c0Xx, this, cls) { // from class: X.006
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // X.C00K
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) {
                ListenableFuture A1E = ((C0Xx) obj).A1E(th);
                Preconditions.checkNotNull(A1E, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
                return A1E;
            }

            @Override // X.C00K
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != C0Xo.INSTANCE) {
            executor = new C0Xp(c00k, executor);
        }
        addListener(c00k, executor);
        return c00k;
    }

    public final C07K transform(final Function function, Executor executor) {
        C00J c00j = new C00J(function, this) { // from class: X.002
            public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

            @Override // X.C00J
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Object obj2) {
                return ((Function) obj).apply(obj2);
            }

            @Override // X.C00J
            public final void A01(Object obj) {
                set(obj);
            }
        };
        if (executor != C0Xo.INSTANCE) {
            executor = new C0Xp(c00j, executor);
        }
        addListener(c00j, executor);
        return c00j;
    }

    public final C07K transformAsync(C0Xx c0Xx, Executor executor) {
        AnonymousClass004 anonymousClass004 = new AnonymousClass004(c0Xx, this);
        if (executor != C0Xo.INSTANCE) {
            executor = new C0Xp(anonymousClass004, executor);
        }
        addListener(anonymousClass004, executor);
        return anonymousClass004;
    }

    public final C07K withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        final C00G c00g = new C00G(this);
        Runnable runnable = new Runnable(c00g) { // from class: X.0Xm
            public static final String __redex_internal_original_name = "TimeoutFuture$Fire";
            public C00G A00;

            @Override // java.lang.Runnable
            public final void run() {
                ListenableFuture listenableFuture;
                C00G c00g2 = this.A00;
                if (c00g2 == null || (listenableFuture = c00g2.A00) == null) {
                    return;
                }
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    c00g2.setFuture(listenableFuture);
                    return;
                }
                try {
                    StringBuilder A0e = AnonymousClass000.A0e();
                    A0e.append("Future timed out: ");
                    c00g2.setException(new TimeoutException(AnonymousClass000.A0M(listenableFuture, A0e)));
                } finally {
                    listenableFuture.cancel(true);
                }
            }

            {
                this.A00 = c00g;
            }
        };
        c00g.A01 = scheduledExecutorService.schedule(runnable, j, timeUnit);
        addListener(runnable, C0Xo.INSTANCE);
        return c00g;
    }
}
