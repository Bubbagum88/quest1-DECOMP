package kotlin;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.TimeoutException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class LI<V> implements Runnable {
    public static final String __redex_internal_original_name = "TimeoutFuture$Fire";

    @NullableDecl
    public C0L<V> A00;

    @Override // java.lang.Runnable
    public final void run() {
        ListenableFuture<V> listenableFuture;
        C0L<V> c0l = this.A00;
        if (c0l == null || (listenableFuture = c0l.A00) == null) {
            return;
        }
        this.A00 = null;
        if (listenableFuture.isDone()) {
            c0l.setFuture(listenableFuture);
            return;
        }
        try {
            c0l.setException(new TimeoutException(AnonymousClass00.A06(listenableFuture, "Future timed out: ", new StringBuilder())));
        } finally {
            listenableFuture.cancel(true);
        }
    }

    public LI(C0L<V> c0l) {
        this.A00 = c0l;
    }
}
