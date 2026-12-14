package X;

import com.google.common.base.Preconditions;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.FutureTask;

/* renamed from: X.0dJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0dJ extends FutureTask implements ListenableFuture {
    public final C001100s A00;

    @Override // com.google.common.util.concurrent.ListenableFuture
    public final void addListener(Runnable runnable, Executor executor) {
        C001100s c001100s = this.A00;
        Preconditions.checkNotNull(runnable, "Runnable was null.");
        Preconditions.checkNotNull(executor, "Executor was null.");
        synchronized (c001100s) {
            if (c001100s.A01) {
                C001100s.A00(runnable, executor);
            } else {
                c001100s.A00 = new C00q(c001100s.A00, runnable, executor);
            }
        }
    }

    @Override // java.util.concurrent.FutureTask
    public final void done() {
        C001100s c001100s = this.A00;
        synchronized (c001100s) {
            if (c001100s.A01) {
                return;
            }
            c001100s.A01 = true;
            C00q c00q = c001100s.A00;
            C00q c00q2 = null;
            c001100s.A00 = null;
            while (c00q != null) {
                C00q c00q3 = c00q.A00;
                c00q.A00 = c00q2;
                c00q2 = c00q;
                c00q = c00q3;
            }
            while (c00q2 != null) {
                C001100s.A00(c00q2.A01, c00q2.A02);
                c00q2 = c00q2.A00;
            }
        }
    }

    public C0dJ(Callable callable) {
        super(callable);
        this.A00 = new C001100s();
    }
}
