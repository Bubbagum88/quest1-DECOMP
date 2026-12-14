package oculus.internal.functional;

import java.util.concurrent.CompletableFuture;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public class CancellableProcess<T> extends CompletableFuture<T> {
    private volatile boolean lastCancelInterrupted;
    protected volatile Future upstream;

    public CancellableProcess() {
        this(null);
    }

    public CancellableProcess(Future future) {
        this.upstream = future;
        this.lastCancelInterrupted = false;
    }

    public void setUpstream(Future future) {
        if (isCancelled() && future != null && !future.isCancelled()) {
            future.cancel(this.lastCancelInterrupted);
        }
        this.upstream = future;
    }

    public Future getUpstream() {
        return this.upstream;
    }

    @Override // java.util.concurrent.CompletableFuture, java.util.concurrent.Future
    public boolean cancel(boolean z) {
        if (isCancelled()) {
            return true;
        }
        this.lastCancelInterrupted = z;
        boolean cancel = super.cancel(z);
        Future future = this.upstream;
        if (cancel && future != null && !future.isCancelled()) {
            future.cancel(z);
        }
        return cancel;
    }
}
