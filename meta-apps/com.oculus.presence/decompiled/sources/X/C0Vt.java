package X;

import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.0Vt, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Vt extends C0dK {
    public static C0Vt from(final ListenableFuture listenableFuture) {
        return listenableFuture instanceof C0Vt ? (C0Vt) listenableFuture : new C0Vt(listenableFuture) { // from class: X.0TH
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
                if (listenableFuture == null) {
                    throw null;
                }
                this.A00 = listenableFuture;
            }

            @Override // java.util.concurrent.Future
            public final Object get() {
                return this.A00.get();
            }
        };
    }

    public final C0Vt catching(final Class cls, final Function function, Executor executor) {
        C0ID c0id = new C0ID(function, this, cls) { // from class: X.011
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // X.C0ID
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) {
                return ((Function) obj).apply(th);
            }

            @Override // X.C0ID
            public final void A01(Object obj) {
                set(obj);
            }
        };
        addListener(c0id, C0IN.A00(c0id, executor));
        return c0id;
    }

    public final C0Vt catchingAsync(final Class cls, final C00p c00p, Executor executor) {
        C0ID c0id = new C0ID(c00p, this, cls) { // from class: X.012
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // X.C0ID
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) {
                ListenableFuture A1E = ((C00p) obj).A1E(th);
                Preconditions.checkNotNull(A1E, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
                return A1E;
            }

            @Override // X.C0ID
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        addListener(c0id, C0IN.A00(c0id, executor));
        return c0id;
    }

    public final C0Vt transform(final Function function, Executor executor) {
        if (function == null) {
            throw null;
        }
        C0IC c0ic = new C0IC(function, this) { // from class: X.00z
            public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

            @Override // X.C0IC
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Object obj2) {
                return ((Function) obj).apply(obj2);
            }

            @Override // X.C0IC
            public final void A01(Object obj) {
                set(obj);
            }
        };
        addListener(c0ic, C0IN.A00(c0ic, executor));
        return c0ic;
    }

    public final C0Vt transformAsync(C00p c00p, Executor executor) {
        if (executor == null) {
            throw null;
        }
        AnonymousClass010 anonymousClass010 = new AnonymousClass010(c00p, this);
        addListener(anonymousClass010, C0IN.A00(anonymousClass010, executor));
        return anonymousClass010;
    }

    public final C0Vt withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        final C0I8 c0i8 = new C0I8(this);
        Runnable runnable = new Runnable(c0i8) { // from class: X.0IO
            public static final String __redex_internal_original_name = "TimeoutFuture$Fire";
            public C0I8 A00;

            @Override // java.lang.Runnable
            public final void run() {
                ListenableFuture listenableFuture;
                C0I8 c0i82 = this.A00;
                if (c0i82 == null || (listenableFuture = c0i82.A00) == null) {
                    return;
                }
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    c0i82.setFuture(listenableFuture);
                    return;
                }
                try {
                    StringBuilder A0z = AnonymousClass001.A0z();
                    A0z.append("Future timed out: ");
                    c0i82.setException(new TimeoutException(AnonymousClass000.A0j(listenableFuture, A0z)));
                } finally {
                    listenableFuture.cancel(true);
                }
            }

            {
                this.A00 = c0i8;
            }
        };
        c0i8.A01 = scheduledExecutorService.schedule(runnable, j, timeUnit);
        addListener(runnable, EnumC00180Hv.A01);
        return c0i8;
    }

    public final void addCallback(InterfaceC001200u interfaceC001200u, Executor executor) {
        C0dL.A01(interfaceC001200u, this, executor);
    }
}
