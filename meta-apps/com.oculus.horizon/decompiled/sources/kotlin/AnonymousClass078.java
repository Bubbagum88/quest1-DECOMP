package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Function;
import com.google.common.base.MoreObjects;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.Partially$GwtIncompatible;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@Beta
@GwtCompatible(emulated = true)
/* renamed from: X.078, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass078<V> extends C0Ka<V> {
    public static <V> AnonymousClass078<V> from(final ListenableFuture<V> listenableFuture) {
        return listenableFuture instanceof AnonymousClass078 ? (AnonymousClass078) listenableFuture : new AnonymousClass078<V>(listenableFuture) { // from class: X.059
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

    public final void addCallback(final C0Mi<? super V> c0Mi, Executor executor) {
        if (c0Mi == null) {
            throw null;
        }
        addListener(new Runnable(c0Mi, this) { // from class: X.0Mc
            public static final String __redex_internal_original_name = "Futures$CallbackListener";
            public final C0Mi<? super V> A00;
            public final Future<V> A01;

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.A00.A5w(C0Kr.A00(this.A01));
                } catch (Error | RuntimeException e) {
                    this.A00.A5R(e);
                } catch (ExecutionException e2) {
                    this.A00.A5R(e2.getCause());
                }
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Future<TV;>;LX/0Mi<-TV;>;)V */
            {
                this.A01 = this;
                this.A00 = c0Mi;
            }

            public final String toString() {
                MoreObjects.ToStringHelper toStringHelper = new MoreObjects.ToStringHelper(AnonymousClass000.A0P(this));
                C0Mi<? super V> c0Mi2 = this.A00;
                MoreObjects.ToStringHelper.ValueHolder valueHolder = new MoreObjects.ToStringHelper.ValueHolder();
                toStringHelper.holderTail.next = valueHolder;
                toStringHelper.holderTail = valueHolder;
                valueHolder.value = c0Mi2;
                return toStringHelper.toString();
            }
        }, executor);
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> AnonymousClass078<V> catching(final Class<X> cls, final Function<? super X, ? extends V> function, Executor executor) {
        C03D c03d = (AnonymousClass078<V>) new AbstractRunnableC001500v<V, X, Function<? super X, ? extends V>, V>(function, this, cls) { // from class: X.00K
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$CatchingFuture";

            @Override // kotlin.AbstractRunnableC001500v
            @NullableDecl
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                return ((Function) obj).apply(th);
            }

            @Override // kotlin.AbstractRunnableC001500v
            public final void A01(@NullableDecl V v) {
                set(v);
            }
        };
        if (executor == null) {
            throw null;
        }
        if (executor != C0KD.INSTANCE) {
            executor = new C0KG(c03d, executor);
        }
        addListener(c03d, executor);
        return c03d;
    }

    @Partially$GwtIncompatible("AVAILABLE but requires exceptionType to be Throwable.class")
    public final <X extends Throwable> AnonymousClass078<V> catchingAsync(final Class<X> cls, final C0PF<? super X, ? extends V> c0pf, Executor executor) {
        C03D c03d = (AnonymousClass078<V>) new AbstractRunnableC001500v<V, X, C0PF<? super X, ? extends V>, ListenableFuture<? extends V>>(c0pf, this, cls) { // from class: X.00L
            public static final String __redex_internal_original_name = "AbstractCatchingFuture$AsyncCatchingFuture";

            @Override // kotlin.AbstractRunnableC001500v
            public final /* bridge */ /* synthetic */ Object A00(Object obj, Throwable th) throws Exception {
                throw AnonymousClass000.A0K("apply");
            }

            @Override // kotlin.AbstractRunnableC001500v
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor == null) {
            throw null;
        }
        if (executor != C0KD.INSTANCE) {
            executor = new C0KG(c03d, executor);
        }
        addListener(c03d, executor);
        return c03d;
    }

    public final <T> AnonymousClass078<T> transform(final Function<? super V, T> function, Executor executor) {
        if (function != null) {
            C03D c03d = (AnonymousClass078<T>) new AbstractRunnableC001400u<I, O, Function<? super I, ? extends O>, O>(function, this) { // from class: X.00I
                public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

                @Override // kotlin.AbstractRunnableC001400u
                @NullableDecl
                public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                    return ((Function) obj).apply(obj2);
                }

                @Override // kotlin.AbstractRunnableC001400u
                public final void A01(@NullableDecl O o) {
                    set(o);
                }
            };
            if (executor != null) {
                if (executor != C0KD.INSTANCE) {
                    executor = new C0KG(c03d, executor);
                }
                addListener(c03d, executor);
                return c03d;
            }
        }
        throw null;
    }

    public final <T> AnonymousClass078<T> transformAsync(final C0PF<? super V, T> c0pf, Executor executor) {
        if (executor == null) {
            throw null;
        }
        C03D c03d = (AnonymousClass078<T>) new AbstractRunnableC001400u<I, O, C0PF<? super I, ? extends O>, ListenableFuture<? extends O>>(c0pf, this) { // from class: X.00J
            public static final String __redex_internal_original_name = "AbstractTransformFuture$AsyncTransformFuture";

            @Override // kotlin.AbstractRunnableC001400u
            public final /* bridge */ /* synthetic */ Object A00(Object obj, @NullableDecl Object obj2) throws Exception {
                throw AnonymousClass000.A0K("apply");
            }

            @Override // kotlin.AbstractRunnableC001400u
            public final /* bridge */ /* synthetic */ void A01(Object obj) {
                setFuture((ListenableFuture) obj);
            }
        };
        if (executor != C0KD.INSTANCE) {
            executor = new C0KG(c03d, executor);
        }
        addListener(c03d, executor);
        return c03d;
    }

    @GwtIncompatible
    public final AnonymousClass078<V> withTimeout(long j, TimeUnit timeUnit, ScheduledExecutorService scheduledExecutorService) {
        final C001300h c001300h = new C001300h(this);
        Runnable runnable = new Runnable(c001300h) { // from class: X.0Ek
            public static final String __redex_internal_original_name = "TimeoutFuture$Fire";

            @NullableDecl
            public C001300h<V> A00;

            @Override // java.lang.Runnable
            public final void run() {
                ListenableFuture<V> listenableFuture;
                C001300h<V> c001300h2 = this.A00;
                if (c001300h2 == null || (listenableFuture = c001300h2.A00) == null) {
                    return;
                }
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    c001300h2.setFuture(listenableFuture);
                    return;
                }
                try {
                    c001300h2.setException(new TimeoutException(AnonymousClass000.A0R(listenableFuture, "Future timed out: ", AnonymousClass000.A0b())));
                } finally {
                    listenableFuture.cancel(true);
                }
            }

            {
                this.A00 = c001300h;
            }
        };
        c001300h.A01 = scheduledExecutorService.schedule(runnable, j, timeUnit);
        addListener(runnable, C0KD.INSTANCE);
        return c001300h;
    }
}
