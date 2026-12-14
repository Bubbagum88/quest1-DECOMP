package kotlin;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.TimeoutException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class WC<V> implements Runnable {
    public static final String __redex_internal_original_name = "TimeoutFuture$Fire";

    @NullableDecl
    public C0N<V> A00;

    @Override // java.lang.Runnable
    public final void run() {
        ListenableFuture<V> listenableFuture;
        C0N<V> c0n = this.A00;
        if (c0n == null || (listenableFuture = c0n.A00) == null) {
            return;
        }
        this.A00 = null;
        if (listenableFuture.isDone()) {
            c0n.setFuture(listenableFuture);
            return;
        }
        try {
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append("Future timed out: ");
            c0n.setException(new TimeoutException(AnonymousClass00.A0F(listenableFuture, A0K)));
        } finally {
            listenableFuture.cancel(true);
        }
    }

    public WC(C0N<V> c0n) {
        this.A00 = c0n;
    }
}
