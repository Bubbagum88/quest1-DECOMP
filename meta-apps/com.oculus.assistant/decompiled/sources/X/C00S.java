package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.google.common.base.Function;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;

/* renamed from: X.00S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C00S extends C01O implements Runnable {
    public static final String __redex_internal_original_name = "AbstractTransformFuture";
    public ListenableFuture A00;
    public Object A01;

    public abstract Object A01(Object obj, Object obj2);

    public abstract void A02(Object obj);

    public static ListenableFuture A00(final Function function, final ListenableFuture listenableFuture, Executor executor) {
        C00S c00s = new C00S(function, listenableFuture) { // from class: X.00F
            public static final String __redex_internal_original_name = "AbstractTransformFuture$TransformFuture";

            @Override // X.C00S
            public final /* bridge */ /* synthetic */ Object A01(Object obj, Object obj2) {
                return ((Function) obj).apply(obj2);
            }

            @Override // X.C00S
            public final void A02(Object obj) {
                set(obj);
            }
        };
        if (executor != C01S.INSTANCE) {
            executor = new C01K(c00s, executor);
        }
        listenableFuture.addListener(c00s, executor);
        return c00s;
    }

    @Override // X.AbstractC003502h
    public final void afterDone() {
        maybePropagateCancellationTo(this.A00);
        this.A00 = null;
        this.A01 = null;
    }

    @Override // X.AbstractC003502h
    public final String pendingToString() {
        StringBuilder A0N;
        ListenableFuture listenableFuture = this.A00;
        Object obj = this.A01;
        String pendingToString = super.pendingToString();
        String A0G = listenableFuture != null ? AnonymousClass000.A0G("], ", AnonymousClass000.A0M(listenableFuture, "inputFuture=[")) : OacrConstants.AUTO_SPEECH_DOMAIN;
        if (obj != null) {
            A0N = AnonymousClass000.A0N(A0G);
            A0N.append("function=[");
            A0N.append(obj);
            A0N.append("]");
        } else {
            if (pendingToString == null) {
                return null;
            }
            A0N = AnonymousClass000.A0N(A0G);
            A0N.append(pendingToString);
        }
        return A0N.toString();
    }

    @Override // java.lang.Runnable
    public final void run() {
        Throwable e;
        ListenableFuture listenableFuture = this.A00;
        Object obj = this.A01;
        if (!(isCancelled() | AnonymousClass000.A0m(listenableFuture)) && !(obj == null)) {
            this.A00 = null;
            try {
                try {
                    Object A01 = A01(obj, C01410Ac.A00(listenableFuture));
                    this.A01 = null;
                    A02(A01);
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

    public C00S(ListenableFuture listenableFuture, Object obj) {
        this.A00 = listenableFuture;
        this.A01 = obj;
    }
}
