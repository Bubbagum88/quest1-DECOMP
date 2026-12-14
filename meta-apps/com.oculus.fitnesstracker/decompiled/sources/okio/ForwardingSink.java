package okio;

import X.AnonymousClass000;
import X.C000200j;

/* loaded from: classes2.dex */
public abstract class ForwardingSink implements Sink {
    public final Sink delegate;

    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.delegate.close();
    }

    @Override // okio.Sink, java.io.Flushable
    public void flush() {
        this.delegate.flush();
    }

    @Override // okio.Sink
    public Timeout timeout() {
        return this.delegate.timeout();
    }

    @Override // okio.Sink
    public void write(Buffer buffer, long j) {
        this.delegate.write(buffer, j);
    }

    public ForwardingSink(Sink sink) {
        if (sink == null) {
            throw AnonymousClass000.A0E("delegate == null");
        }
        this.delegate = sink;
    }

    public final Sink delegate() {
        return this.delegate;
    }

    public String toString() {
        return C000200j.A0J(AnonymousClass000.A0J(this), "(", this.delegate.toString(), ")");
    }
}
