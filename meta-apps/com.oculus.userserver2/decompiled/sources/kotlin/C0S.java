package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.ForOverride;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0S<I, O, F, T> extends C1S<O> implements Runnable {
    public static final String __redex_internal_original_name = "AbstractTransformFuture";

    @NullableDecl
    public ListenableFuture<? extends I> A00;

    @NullableDecl
    public F A01;

    @NullableDecl
    @ForOverride
    public abstract T A00(F f, @NullableDecl I i) throws Exception;

    @ForOverride
    public abstract void A01(@NullableDecl T t);

    @Override // kotlin.C5v
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
    }

    @Override // kotlin.C5v
    public final String pendingToString() {
        StringBuilder A0M;
        ListenableFuture<? extends I> listenableFuture = this.A00;
        F f = this.A01;
        String pendingToString = super.pendingToString();
        String A0G = listenableFuture != null ? AnonymousClass00.A0G("], ", AnonymousClass00.A0L(listenableFuture, "inputFuture=[")) : "";
        if (f != null) {
            A0M = AnonymousClass00.A0M(A0G);
            A0M.append("function=[");
            A0M.append(f);
            A0M.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0M = AnonymousClass00.A0M(A0G);
            A0M.append(pendingToString);
        }
        return A0M.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    public final void run() {
        Throwable e;
        ListenableFuture<? extends I> listenableFuture = this.A00;
        F f = this.A01;
        if (!(isCancelled() | AnonymousClass00.A0f(listenableFuture)) && !(f == null)) {
            this.A00 = null;
            try {
                try {
                    Object A00 = A00(f, Ba.A00(listenableFuture));
                    this.A01 = null;
                    A01(A00);
                } catch (Throwable th) {
                    try {
                        setException(th);
                    } finally {
                        this.A01 = null;
                    }
                }
            } catch (Error | RuntimeException e2) {
                e = e2;
                setException(e);
            } catch (CancellationException unused) {
                cancel(false);
            } catch (ExecutionException e3) {
                e = e3.getCause();
                setException(e);
            }
        }
    }

    public C0S(ListenableFuture<? extends I> listenableFuture, F f) {
        this.A00 = listenableFuture;
        if (f == null) {
            throw null;
        }
        this.A01 = f;
    }
}
