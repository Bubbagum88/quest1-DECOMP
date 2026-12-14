package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;

/* renamed from: X.00J, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C00J extends AbstractC001501v implements Runnable {
    public static final String __redex_internal_original_name = "AbstractTransformFuture";
    public ListenableFuture A00;
    public Object A01;

    public abstract Object A00(Object obj, Object obj2);

    public abstract void A01(Object obj);

    @Override // X.AnonymousClass045
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.AnonymousClass045
    public final String pendingToString() {
        StringBuilder A0g;
        ListenableFuture listenableFuture = this.A00;
        Object obj = this.A01;
        String pendingToString = super.pendingToString();
        String A0P = listenableFuture != null ? AnonymousClass000.A0P("], ", AnonymousClass000.A0f(listenableFuture, "inputFuture=[")) : "";
        if (obj != null) {
            A0g = AnonymousClass000.A0g(A0P);
            A0g.append("function=[");
            A0g.append(obj);
            A0g.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0g = AnonymousClass000.A0g(A0P);
            A0g.append(pendingToString);
        }
        return A0g.toString();
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable e;
        ListenableFuture listenableFuture = this.A00;
        Object obj = this.A01;
        if (!(isCancelled() | AnonymousClass000.A1U(listenableFuture)) && !(obj == null)) {
            this.A00 = null;
            try {
                try {
                    Object A00 = A00(obj, C0He.A00(listenableFuture));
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

    public C00J(ListenableFuture listenableFuture, Object obj) {
        this.A00 = listenableFuture;
        this.A01 = obj;
    }
}
