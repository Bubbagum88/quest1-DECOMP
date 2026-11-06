package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.Partially$GwtIncompatible;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@Beta
@GwtCompatible(emulated = true)
/* renamed from: X.0Ax, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ax<V> extends AbstractC01940Qe<V> {
    public static <V> C0Ax<V> from(final ListenableFuture<V> listenableFuture) {
        return listenableFuture instanceof C0Ax ? (C0Ax) listenableFuture : new C0Ax<V>(listenableFuture) { // from class: X.071
            public final ListenableFuture<V> A00;

            @Override // com.google.common.util.concurrent.ListenableFuture
            public final void addListener(Runnable runnable, Executor executor) {
                this.A00.addListener(runnable, executor);
            }

            @Override // java.util.concurrent.Future
            public final boolean cancel(boolean z) {
                return this.A00.cancel(z);
            }

            @Override // java.util.concurrent.Future
            public final V get(long j, TimeUnit timeUnit) throws ExecutionException, InterruptedException, TimeoutException {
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
            public final V get() throws ExecutionException, InterruptedException {
                return this.A00.get();
            }
        };
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C0Ax<V> catching(final Class<X> cls, final Function<? super X, ? extends V> function, Executor executor) {
        RunnableC003203i runnableC003203i = (C0Ax<V>) new AbstractRunnableC002000u<V, X, Function<? super X, ? extends V>, V>(function, this, cls) { // from class: X.00I
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // kotlin.AbstractRunnableC002000u
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                return ((Function) obj).apply(th);
            }

            @Override // kotlin.AbstractRunnableC002000u
            public final void A01(@NullableDecl V v) {
                set(v);
            }
        };
        addListener(runnableC003203i, C03810iA.A00(runnableC003203i, executor));
        return runnableC003203i;
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C0Ax<V> catchingAsync(final Class<X> cls, final InterfaceC03940iO<? super X, ? extends V> interfaceC03940iO, Executor executor) {
        RunnableC003203i runnableC003203i = (C0Ax<V>) new AbstractRunnableC002000u<V, X, InterfaceC03940iO<? super X, ? extends V>, ListenableFuture<? extends V>>(interfaceC03940iO, this, cls) { // from class: X.00J
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // kotlin.AbstractRunnableC002000u
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                ListenableFuture listenableFutureA1G = ((InterfaceC03940iO) obj).A1G(th);
                Preconditions.checkNotNull(listenableFutureA1G, "AsyncFunction.apply returned null instead of a Future. Did you mean to return immediateFuture(null)?");
                return listenableFutureA1G;
            }

            @Override // kotlin.AbstractRunnableC002000u
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        addListener(runnableC003203i, C03810iA.A00(runnableC003203i, executor));
        return runnableC003203i;
    }

    public final <T> C0Ax<T> transform(final Function<? super V, T> function, Executor executor) {
        if (function == null) {
            throw null;
        }
        RunnableC003203i runnableC003203i = (C0Ax<T>) new AbstractRunnableC001900t<I, O, Function<? super I, ? extends O>, O>(function, this) { // from class: X.00G
            public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

            @Override // kotlin.AbstractRunnableC001900t
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                return ((Function) obj).apply(obj2);
            }

            @Override // kotlin.AbstractRunnableC001900t
            public final void A01(@NullableDecl O o) {
                set(o);
            }
        };
        addListener(runnableC003203i, C03810iA.A00(runnableC003203i, executor));
        return runnableC003203i;
    }

    public final <T> C0Ax<T> transformAsync(InterfaceC03940iO<? super V, T> interfaceC03940iO, Executor executor) {
        if (executor == null) {
            throw null;
        }
        C00H c00h = new C00H(interfaceC03940iO, this);
        addListener(c00h, C03810iA.A00(c00h, executor));
        return c00h;
    }

    @GwtIncompatible
    public final C0Ax<V> withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        final C001500g c001500g = new C001500g(this);
        Runnable runnable = new Runnable(c001500g) { // from class: X.0i7
            public static final String __redex_internal_original_name = "TimeoutFuture$Fire";

            @NullableDecl
            public C001500g<V> A00;

            @Override // java.lang.Runnable
            public final void run() {
                ListenableFuture<V> listenableFuture;
                C001500g<V> c001500g2 = this.A00;
                if (c001500g2 == null || (listenableFuture = c001500g2.A00) == null) {
                    return;
                }
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    c001500g2.setFuture(listenableFuture);
                    return;
                }
                try {
                    c001500g2.setException(new TimeoutException(AnonymousClass000.A0N(listenableFuture, "Future timed out: ", AnonymousClass000.A0U())));
                } finally {
                    listenableFuture.cancel(true);
                }
            }

            {
                this.A00 = c001500g;
            }
        };
        c001500g.A01 = scheduledExecutorService.schedule(runnable, j, timeUnit);
        addListener(runnable, EnumC03820iB.INSTANCE);
        return c001500g;
    }

    public final void addCallback(InterfaceC03910iL<? super V> interfaceC03910iL, Executor executor) {
        C0Qg.A01(interfaceC03910iL, this, executor);
    }
}
