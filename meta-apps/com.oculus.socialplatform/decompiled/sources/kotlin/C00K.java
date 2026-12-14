package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.ForOverride;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.00K, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C00K<I, O, F, T> extends AnonymousClass011<O> implements Runnable {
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

    @Override // kotlin.C06T
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
    }

    @Override // kotlin.C06T
    public final String pendingToString() {
        StringBuilder A0i;
        ListenableFuture<? extends I> listenableFuture = this.A00;
        F f = this.A01;
        String pendingToString = super.pendingToString();
        String A0Z = listenableFuture != null ? AnonymousClass001.A0Z("], ", AnonymousClass001.A0h(listenableFuture, "inputFuture=[")) : "";
        if (f != null) {
            A0i = AnonymousClass001.A0i(A0Z);
            A0i.append("function=[");
            A0i.append(f);
            A0i.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0i = AnonymousClass001.A0i(A0Z);
            A0i.append(pendingToString);
        }
        return A0i.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    public final void run() {
        Throwable e;
        ListenableFuture<? extends I> listenableFuture = this.A00;
        F f = this.A01;
        if (!(isCancelled() | AnonymousClass001.A1X(listenableFuture)) && !(f == null)) {
            this.A00 = null;
            try {
                try {
                    Object A00 = A00(f, C04840nx.A00(listenableFuture));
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

    public C00K(ListenableFuture<? extends I> listenableFuture, F f) {
        this.A00 = listenableFuture;
        this.A01 = f;
    }
}
