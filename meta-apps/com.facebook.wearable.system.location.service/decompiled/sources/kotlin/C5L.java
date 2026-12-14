package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Function;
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
/* renamed from: X.5L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5L<V> extends C9z<V> {
    public static <V> C5L<V> from(final ListenableFuture<V> listenableFuture) {
        return listenableFuture instanceof C5L ? (C5L) listenableFuture : new C5L<V>(listenableFuture) { // from class: X.4H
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

    public final void addCallback(C0A<? super V> c0a, Executor executor) {
        if (c0a == null) {
            throw null;
        }
        addListener(new Io(c0a, this), executor);
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C5L<V> catching(final Class<X> cls, final Function<? super X, ? extends V> function, Executor executor) {
        C0R c0r = new C0R<V, X, Function<? super X, ? extends V>, V>(function, this, cls) { // from class: X.0F
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // kotlin.C0R
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                return ((Function) obj).apply(th);
            }

            @Override // kotlin.C0R
            public final void A01(@NullableDecl V v) {
                set(v);
            }
        };
        if (executor == null) {
            throw null;
        }
        if (executor != Gd.INSTANCE) {
            executor = new FO(c0r, executor);
        }
        addListener(c0r, executor);
        return c0r;
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C5L<V> catchingAsync(final Class<X> cls, final C0C<? super X, ? extends V> c0c, Executor executor) {
        C0R c0r = new C0R<V, X, C0C<? super X, ? extends V>, ListenableFuture<? extends V>>(c0c, this, cls) { // from class: X.0G
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // kotlin.C0R
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                throw new NullPointerException("apply");
            }

            @Override // kotlin.C0R
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor == null) {
            throw null;
        }
        if (executor != Gd.INSTANCE) {
            executor = new FO(c0r, executor);
        }
        addListener(c0r, executor);
        return c0r;
    }

    public final <T> C5L<T> transform(final Function<? super V, T> function, Executor executor) {
        if (function != null) {
            C0R c0r = (C5L<T>) new C0Q<I, O, Function<? super I, ? extends O>, O>(function, this) { // from class: X.0D
                public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

                @Override // kotlin.C0Q
                @NullableDecl
                public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                    return ((Function) obj).apply(obj2);
                }

                @Override // kotlin.C0Q
                public final void A01(@NullableDecl O o) {
                    set(o);
                }
            };
            if (executor != null) {
                if (executor != Gd.INSTANCE) {
                    executor = new FO(c0r, executor);
                }
                addListener(c0r, executor);
                return c0r;
            }
        }
        throw null;
    }

    public final <T> C5L<T> transformAsync(final C0C<? super V, T> c0c, Executor executor) {
        if (executor == null) {
            throw null;
        }
        C0R c0r = (C5L<T>) new C0Q<I, O, C0C<? super I, ? extends O>, ListenableFuture<? extends O>>(c0c, this) { // from class: X.0E
            public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

            @Override // kotlin.C0Q
            public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                throw new NullPointerException("apply");
            }

            @Override // kotlin.C0Q
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != Gd.INSTANCE) {
            executor = new FO(c0r, executor);
        }
        addListener(c0r, executor);
        return c0r;
    }

    @GwtIncompatible
    public final C5L<V> withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        C0L c0l = new C0L(this);
        LI li = new LI(c0l);
        c0l.A01 = scheduledExecutorService.schedule(li, j, timeUnit);
        addListener(li, Gd.INSTANCE);
        return c0l;
    }
}
