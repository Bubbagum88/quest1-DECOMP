package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Function;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.Partially$GwtIncompatible;
import com.oculus.common.build.BuildConfig;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@Beta
@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX)
/* renamed from: X.7f, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C7f<V> extends BZ<V> {
    public static <V> C7f<V> from(final ListenableFuture<V> listenableFuture) {
        return listenableFuture instanceof C7f ? (C7f) listenableFuture : new C7f<V>(listenableFuture) { // from class: X.5u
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
            public final V get(long j, TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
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
            public final V get() throws InterruptedException, ExecutionException {
                return this.A00.get();
            }
        };
    }

    public final void addCallback(WQ<? super V> wq, Executor executor) {
        if (wq == null) {
            throw null;
        }
        addListener(new WP(wq, this), executor);
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C7f<V> catching(final Class<X> cls, final Function<? super X, ? extends V> function, Executor executor) {
        C1S c1s = new C0T<V, X, Function<? super X, ? extends V>, V>(function, this, cls) { // from class: X.0G
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // kotlin.C0T
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                return ((Function) obj).apply(th);
            }

            @Override // kotlin.C0T
            public final void A01(@NullableDecl V v) {
                set(v);
            }
        };
        if (executor == null) {
            throw null;
        }
        if (executor != WG.INSTANCE) {
            executor = new WH(c1s, executor);
        }
        addListener(c1s, executor);
        return c1s;
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C7f<V> catchingAsync(final Class<X> cls, final WR<? super X, ? extends V> wr, Executor executor) {
        C1S c1s = new C0T<V, X, WR<? super X, ? extends V>, ListenableFuture<? extends V>>(wr, this, cls) { // from class: X.0H
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // kotlin.C0T
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                throw AnonymousClass00.A0B("apply");
            }

            @Override // kotlin.C0T
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor == null) {
            throw null;
        }
        if (executor != WG.INSTANCE) {
            executor = new WH(c1s, executor);
        }
        addListener(c1s, executor);
        return c1s;
    }

    public final <T> C7f<T> transform(final Function<? super V, T> function, Executor executor) {
        if (function != null) {
            C1S c1s = new C0S<I, O, Function<? super I, ? extends O>, O>(function, this) { // from class: X.0E
                public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

                @Override // kotlin.C0S
                @NullableDecl
                public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                    return ((Function) obj).apply(obj2);
                }

                @Override // kotlin.C0S
                public final void A01(@NullableDecl O o) {
                    set(o);
                }
            };
            if (executor != null) {
                if (executor != WG.INSTANCE) {
                    executor = new WH(c1s, executor);
                }
                addListener(c1s, executor);
                return c1s;
            }
        }
        throw null;
    }

    public final <T> C7f<T> transformAsync(final WR<? super V, T> wr, Executor executor) {
        if (executor == null) {
            throw null;
        }
        C1S c1s = new C0S<I, O, WR<? super I, ? extends O>, ListenableFuture<? extends O>>(wr, this) { // from class: X.0F
            public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

            @Override // kotlin.C0S
            public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                throw AnonymousClass00.A0B("apply");
            }

            @Override // kotlin.C0S
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != WG.INSTANCE) {
            executor = new WH(c1s, executor);
        }
        addListener(c1s, executor);
        return c1s;
    }

    @GwtIncompatible
    public final C7f<V> withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        C0N c0n = new C0N(this);
        WC wc = new WC(c0n);
        c0n.A01 = scheduledExecutorService.schedule(wc, j, timeUnit);
        addListener(wc, WG.INSTANCE);
        return c0n;
    }
}
