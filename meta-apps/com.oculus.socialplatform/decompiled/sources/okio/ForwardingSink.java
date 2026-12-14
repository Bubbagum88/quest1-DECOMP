package okio;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes.dex */
public abstract class ForwardingSink implements Sink {
    public final Sink delegate;

    @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // okio.Sink, java.io.Flushable
    public void flush() throws IOException {
        this.delegate.flush();
    }

    @Override // okio.Sink
    public Timeout timeout() {
        return this.delegate.timeout();
    }

    @Override // okio.Sink
    public void write(Buffer buffer, long j) throws IOException {
        this.delegate.write(buffer, j);
    }

    public ForwardingSink(Sink sink) {
        if (sink == null) {
            throw AnonymousClass001.A0M("delegate == null");
        }
        this.delegate = sink;
    }

    public final Sink delegate() {
        return this.delegate;
    }

    public String toString() {
        return C03K.A0E(AnonymousClass001.A0T(this), "(", this.delegate.toString(), ")");
    }
}
