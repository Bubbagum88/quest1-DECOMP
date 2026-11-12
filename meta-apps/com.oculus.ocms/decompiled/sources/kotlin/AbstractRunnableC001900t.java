package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.errorprone.annotations.ForOverride;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.00t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC001900t<I, O, F, T> extends AbstractC003503l<O> implements Runnable {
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

    @Override // kotlin.AnonymousClass072
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
    }

    @Override // kotlin.AnonymousClass072
    public final String pendingToString() {
        StringBuilder sbA0X;
        ListenableFuture<? extends I> listenableFuture = this.A00;
        F f = this.A01;
        String strPendingToString = super.pendingToString();
        String strA0Q = listenableFuture != null ? AnonymousClass000.A0Q("], ", AnonymousClass000.A0W(listenableFuture, "inputFuture=[")) : "";
        if (f != null) {
            sbA0X = AnonymousClass000.A0X(strA0Q);
            sbA0X.append("function=[");
            sbA0X.append(f);
            sbA0X.append("]");
        } else {
            if (strPendingToString == null) {
                return null;
            }
            sbA0X = AnonymousClass000.A0X(strA0Q);
            sbA0X.append(strPendingToString);
        }
        return sbA0X.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    public final void run() {
        Throwable e;
        ListenableFuture<? extends I> listenableFuture = this.A00;
        F f = this.A01;
        if (!(isCancelled() | AnonymousClass000.A1J(listenableFuture)) && !(f == null)) {
            this.A00 = null;
            try {
                try {
                    Object objA00 = A00(f, C0Qg.A00(listenableFuture));
                    this.A01 = null;
                    A01(objA00);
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

    public AbstractRunnableC001900t(ListenableFuture<? extends I> listenableFuture, F f) {
        this.A00 = listenableFuture;
        if (f == null) {
            throw null;
        }
        this.A01 = f;
    }
}
