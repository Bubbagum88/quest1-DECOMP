package com.google.common.util.concurrent;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.AbstractFuture;
import com.google.errorprone.annotations.ForOverride;
import java.lang.Throwable;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class AbstractCatchingFuture<V, X extends Throwable, F, T> extends AbstractFuture.TrustedFuture<V> implements Runnable {

    @NullableDecl
    public Class<X> exceptionType;

    @NullableDecl
    public F fallback;

    @NullableDecl
    public ListenableFuture<? extends V> inputFuture;

    @NullableDecl
    @ForOverride
    public abstract T doFallback(F f, X x) throws Exception;

    @ForOverride
    public abstract void setResult(@NullableDecl T t);

    public static final class AsyncCatchingFuture<V, X extends Throwable> extends AbstractCatchingFuture<V, X, AsyncFunction<? super X, ? extends V>, ListenableFuture<? extends V>> {
        public AsyncCatchingFuture(ListenableFuture<? extends V> listenableFuture, Class<X> cls, AsyncFunction<? super X, ? extends V> asyncFunction) {
            super(listenableFuture, cls, asyncFunction);
        }

        public ListenableFuture<? extends V> doFallback(AsyncFunction<? super X, ? extends V> asyncFunction, X x) throws Exception {
            throw new NullPointerException("apply");
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.common.util.concurrent.AbstractCatchingFuture
        public /* bridge */ /* synthetic */ Object doFallback(Object obj, Throwable th) throws Exception {
            doFallback((AsyncFunction<? super AsyncFunction<? super X, ? extends V>, ? extends V>) null, (AsyncFunction<? super X, ? extends V>) th);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }

        @Override // com.google.common.util.concurrent.AbstractCatchingFuture
        public /* bridge */ /* synthetic */ void setResult(Object obj) {
            setFuture((ListenableFuture) obj);
        }
    }

    public static final class CatchingFuture<V, X extends Throwable> extends AbstractCatchingFuture<V, X, Function<? super X, ? extends V>, V> {
        public CatchingFuture(ListenableFuture<? extends V> listenableFuture, Class<X> cls, Function<? super X, ? extends V> function) {
            super(listenableFuture, cls, function);
        }

        @Override // com.google.common.util.concurrent.AbstractCatchingFuture
        @NullableDecl
        public /* bridge */ /* synthetic */ Object doFallback(Object obj, Throwable th) throws Exception {
            return ((Function) obj).apply(th);
        }

        @Override // com.google.common.util.concurrent.AbstractCatchingFuture
        public void setResult(@NullableDecl V v) {
            set(v);
        }
    }

    public AbstractCatchingFuture(ListenableFuture<? extends V> listenableFuture, Class<X> cls, F f) {
        Preconditions.checkNotNull(listenableFuture);
        this.inputFuture = listenableFuture;
        Preconditions.checkNotNull(cls);
        this.exceptionType = cls;
        Preconditions.checkNotNull(f);
        this.fallback = f;
    }

    @Override // com.google.common.util.concurrent.AbstractFuture
    public final void afterDone() {
        maybePropagateCancellationTo(this.inputFuture);
        this.inputFuture = null;
        this.exceptionType = null;
        this.fallback = null;
    }

    @Override // com.google.common.util.concurrent.AbstractFuture
    public String pendingToString() {
        String str;
        ListenableFuture<? extends V> listenableFuture = this.inputFuture;
        Class<X> cls = this.exceptionType;
        F f = this.fallback;
        String pendingToString = super.pendingToString();
        if (listenableFuture != null) {
            str = "inputFuture=[" + listenableFuture + "], ";
        } else {
            str = "";
        }
        if (cls != null && f != null) {
            return str + "exceptionType=[" + cls + "], fallback=[" + f + "]";
        }
        if (pendingToString == null) {
            return null;
        }
        return str + pendingToString;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x003a  */
    /* JADX WARN: Type inference failed for: r2v4, types: [F, java.lang.Class<X extends java.lang.Throwable>] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r6 = this;
            com.google.common.util.concurrent.ListenableFuture<? extends V> r5 = r6.inputFuture
            java.lang.Class<X extends java.lang.Throwable> r4 = r6.exceptionType
            F r3 = r6.fallback
            r2 = 1
            if (r5 != 0) goto L1c
            r1 = 1
        La:
            if (r4 != 0) goto L1a
            r0 = 1
        Ld:
            r1 = r1 | r0
            if (r3 == 0) goto L11
            r2 = 0
        L11:
            r2 = r2 | r1
            boolean r0 = r6.isCancelled()
            r2 = r2 | r0
            if (r2 == 0) goto L1e
            return
        L1a:
            r0 = 0
            goto Ld
        L1c:
            r1 = 0
            goto La
        L1e:
            r2 = 0
            r6.inputFuture = r2
            java.lang.Object r0 = com.google.common.util.concurrent.Futures.getDone(r5)     // Catch: java.lang.Throwable -> L27 java.util.concurrent.ExecutionException -> L29
            r1 = r2
            goto L34
        L27:
            r1 = move-exception
            goto L33
        L29:
            r0 = move-exception
            java.lang.Throwable r1 = r0.getCause()
            com.google.common.base.Preconditions.checkNotNull(r1)
            java.lang.Throwable r1 = (java.lang.Throwable) r1
        L33:
            r0 = r2
        L34:
            if (r1 != 0) goto L3a
            r6.set(r0)
            return
        L3a:
            boolean r0 = r4.isInstance(r1)
            if (r0 != 0) goto L44
            r6.setException(r1)
            return
        L44:
            java.lang.Object r0 = r6.doFallback(r3, r1)     // Catch: java.lang.Throwable -> L50
            r6.exceptionType = r2
            r6.fallback = r2
            r6.setResult(r0)
            return
        L50:
            r0 = move-exception
            r6.setException(r0)     // Catch: java.lang.Throwable -> L59
            r6.exceptionType = r2
            r6.fallback = r2
            return
        L59:
            r0 = move-exception
            r6.exceptionType = r2
            r6.fallback = r2
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.util.concurrent.AbstractCatchingFuture.run():void");
    }
}
