package X;

import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.04l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC006704l extends AbstractC01400Ab {
    public static AbstractC006704l from(final ListenableFuture listenableFuture) {
        return listenableFuture instanceof AbstractC006704l ? (AbstractC006704l) listenableFuture : new AbstractC006704l(listenableFuture) { // from class: X.02g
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

    public final AbstractC006704l catching(final Class cls, final Function function, Executor executor) {
        C00T c00t = new C00T(function, this, cls) { // from class: X.00H
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // X.C00T
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) {
                return ((Function) obj).apply(th);
            }

            @Override // X.C00T
            public final void A01(Object obj) {
                set(obj);
            }
        };
        if (executor != C01S.INSTANCE) {
            executor = new C01K(c00t, executor);
        }
        addListener(c00t, executor);
        return c00t;
    }

    public final AbstractC006704l catchingAsync(final Class cls, final InterfaceC000500g interfaceC000500g, Executor executor) {
        C00T c00t = new C00T(interfaceC000500g, this, cls) { // from class: X.00I
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // X.C00T
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) {
                ListenableFuture A1J = ((InterfaceC000500g) obj).A1J(th);
                Preconditions.checkNotNull(A1J, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
                return A1J;
            }

            @Override // X.C00T
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != C01S.INSTANCE) {
            executor = new C01K(c00t, executor);
        }
        addListener(c00t, executor);
        return c00t;
    }

    public final AbstractC006704l transformAsync(InterfaceC000500g interfaceC000500g, Executor executor) {
        C00G c00g = new C00G(interfaceC000500g, this);
        if (executor != C01S.INSTANCE) {
            executor = new C01K(c00g, executor);
        }
        addListener(c00g, executor);
        return c00g;
    }

    public final AbstractC006704l withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        final C00Q c00q = new C00Q(this);
        Runnable runnable = new Runnable(c00q) { // from class: X.01V
            public static final String __redex_internal_original_name = "TimeoutFuture$Fire";
            public C00Q A00;

            @Override // java.lang.Runnable
            public final void run() {
                ListenableFuture listenableFuture;
                C00Q c00q2 = this.A00;
                if (c00q2 == null || (listenableFuture = c00q2.A00) == null) {
                    return;
                }
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    c00q2.setFuture(listenableFuture);
                    return;
                }
                try {
                    c00q2.setException(new TimeoutException(AnonymousClass000.A0D(listenableFuture, "Future timed out: ", AnonymousClass000.A0L())));
                } finally {
                    listenableFuture.cancel(true);
                }
            }

            {
                this.A00 = c00q;
            }
        };
        c00q.A01 = scheduledExecutorService.schedule(runnable, j, timeUnit);
        addListener(runnable, C01S.INSTANCE);
        return c00q;
    }

    public final AbstractC006704l transform(Function function, Executor executor) {
        return (AbstractC006704l) C00S.A00(function, this, executor);
    }

    public final void addCallback(InterfaceC000600i interfaceC000600i, Executor executor) {
        C01410Ac.A01(interfaceC000600i, this, executor);
    }
}
