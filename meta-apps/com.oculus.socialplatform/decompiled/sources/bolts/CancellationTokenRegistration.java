package bolts;

import java.io.Closeable;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class CancellationTokenRegistration implements Closeable {
    public Runnable action;
    public boolean closed;
    public final Object lock = C1Gd.A0e();
    public CancellationTokenSource tokenSource;

    private void throwIfClosed() {
        if (this.closed) {
            throw AnonymousClass001.A0N("Object already closed");
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        synchronized (this.lock) {
            if (!this.closed) {
                this.closed = true;
                this.tokenSource.unregister(this);
                this.tokenSource = null;
                this.action = null;
            }
        }
    }

    public void runAction() {
        synchronized (this.lock) {
            throwIfClosed();
            this.action.run();
            close();
        }
    }

    public CancellationTokenRegistration(CancellationTokenSource cancellationTokenSource, Runnable runnable) {
        this.tokenSource = cancellationTokenSource;
        this.action = runnable;
    }
}
