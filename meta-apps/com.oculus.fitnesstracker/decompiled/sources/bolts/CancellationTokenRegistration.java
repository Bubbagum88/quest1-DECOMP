package bolts;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.Closeable;

/* loaded from: classes2.dex */
public class CancellationTokenRegistration implements Closeable {
    public Runnable action;
    public boolean closed;
    public final Object lock = AnonymousClass001.A0F();
    public CancellationTokenSource tokenSource;

    private void throwIfClosed() {
        if (this.closed) {
            throw AnonymousClass000.A0G("Object already closed");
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
