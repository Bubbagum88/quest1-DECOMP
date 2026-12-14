package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;

/* renamed from: X.0IC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IC extends C0JG implements Runnable {
    public static final String __redex_internal_original_name = "AbstractTransformFuture";
    public ListenableFuture A00;
    public Object A01;

    public abstract Object A00(Object obj, Object obj2);

    public abstract void A01(Object obj);

    @Override // X.C0TJ
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.C0TJ
    public final String pendingToString() {
        StringBuilder A0n;
        ListenableFuture listenableFuture = this.A00;
        Object obj = this.A01;
        String pendingToString = super.pendingToString();
        String A0k = listenableFuture != null ? AnonymousClass000.A0k("], ", AnonymousClass000.A0m(listenableFuture, "inputFuture=[")) : "";
        if (obj != null) {
            A0n = AnonymousClass000.A0n(A0k);
            A0n.append("function=[");
            A0n.append(obj);
            A0n.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0n = AnonymousClass000.A0n(A0k);
            A0n.append(pendingToString);
        }
        return A0n.toString();
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable e;
        ListenableFuture listenableFuture = this.A00;
        Object obj = this.A01;
        if (!(isCancelled() | AnonymousClass001.A1Y(listenableFuture)) && !(obj == null)) {
            this.A00 = null;
            try {
                try {
                    Object A00 = A00(obj, C0dL.A00(listenableFuture));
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

    public C0IC(ListenableFuture listenableFuture, Object obj) {
        if (listenableFuture != null) {
            this.A00 = listenableFuture;
            if (obj != null) {
                this.A01 = obj;
                return;
            }
        }
        throw null;
    }
}
