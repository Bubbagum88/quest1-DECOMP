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
/* renamed from: X.0FN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0FN<V> extends AbstractC04830nw<V> {
    public static <V> C0FN<V> from(final ListenableFuture<V> listenableFuture) {
        return listenableFuture instanceof C0FN ? (C0FN) listenableFuture : new C0FN<V>(listenableFuture) { // from class: X.06S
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
                this.A00 = listenableFuture;
            }

            @Override // java.util.concurrent.Future
            public final V get() throws InterruptedException, ExecutionException {
                return this.A00.get();
            }
        };
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C0FN<V> catching(final Class<X> cls, final Function<? super X, ? extends V> function, Executor executor) {
        RunnableC001900z runnableC001900z = (C0FN<V>) new C00L<V, X, Function<? super X, ? extends V>, V>(function, this, cls) { // from class: X.007
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // kotlin.C00L
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                return ((Function) obj).apply(th);
            }

            @Override // kotlin.C00L
            public final void A01(@NullableDecl V v) {
                set(v);
            }
        };
        if (executor != C00A.INSTANCE) {
            executor = new C00W(runnableC001900z, executor);
        }
        addListener(runnableC001900z, executor);
        return runnableC001900z;
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> C0FN<V> catchingAsync(final Class<X> cls, final InterfaceC006908u<? super X, ? extends V> interfaceC006908u, Executor executor) {
        RunnableC001900z runnableC001900z = (C0FN<V>) new C00L<V, X, InterfaceC006908u<? super X, ? extends V>, ListenableFuture<? extends V>>(interfaceC006908u, this, cls) { // from class: X.008
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // kotlin.C00L
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                throw AnonymousClass001.A0O("apply");
            }

            @Override // kotlin.C00L
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != C00A.INSTANCE) {
            executor = new C00W(runnableC001900z, executor);
        }
        addListener(runnableC001900z, executor);
        return runnableC001900z;
    }

    public final <T> C0FN<T> transform(final Function<? super V, T> function, Executor executor) {
        RunnableC001900z runnableC001900z = (C0FN<T>) new C00K<I, O, Function<? super I, ? extends O>, O>(function, this) { // from class: X.005
            public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

            @Override // kotlin.C00K
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                return ((Function) obj).apply(obj2);
            }

            @Override // kotlin.C00K
            public final void A01(@NullableDecl O o) {
                set(o);
            }
        };
        if (executor != C00A.INSTANCE) {
            executor = new C00W(runnableC001900z, executor);
        }
        addListener(runnableC001900z, executor);
        return runnableC001900z;
    }

    public final <T> C0FN<T> transformAsync(final InterfaceC006908u<? super V, T> interfaceC006908u, Executor executor) {
        RunnableC001900z runnableC001900z = (C0FN<T>) new C00K<I, O, InterfaceC006908u<? super I, ? extends O>, ListenableFuture<? extends O>>(interfaceC006908u, this) { // from class: X.006
            public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

            @Override // kotlin.C00K
            public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                throw AnonymousClass001.A0O("apply");
            }

            @Override // kotlin.C00K
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != C00A.INSTANCE) {
            executor = new C00W(runnableC001900z, executor);
        }
        addListener(runnableC001900z, executor);
        return runnableC001900z;
    }

    @GwtIncompatible
    public final C0FN<V> withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        final C00I c00i = new C00I(this);
        Runnable runnable = new Runnable(c00i) { // from class: X.00B
            public static final String __redex_internal_original_name = "TimeoutFuture$Fire";

            @NullableDecl
            public C00I<V> A00;

            @Override // java.lang.Runnable
            public final void run() {
                ListenableFuture<V> listenableFuture;
                C00I<V> c00i2 = this.A00;
                if (c00i2 == null || (listenableFuture = c00i2.A00) == null) {
                    return;
                }
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    c00i2.setFuture(listenableFuture);
                    return;
                }
                try {
                    c00i2.setException(new TimeoutException(AnonymousClass001.A0V(listenableFuture, "Future timed out: ", AnonymousClass001.A0g())));
                } finally {
                    listenableFuture.cancel(true);
                }
            }

            {
                this.A00 = c00i;
            }
        };
        c00i.A01 = scheduledExecutorService.schedule(runnable, j, timeUnit);
        addListener(runnable, C00A.INSTANCE);
        return c00i;
    }

    public final void addCallback(C05Q<? super V> c05q, Executor executor) {
        C04840nx.A01(c05q, this, executor);
    }
}
