package okio;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes.dex */
public abstract class ForwardingSource implements Source {
    public final Source delegate;

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) throws IOException {
        return this.delegate.read(buffer, j);
    }

    @Override // okio.Source
    public Timeout timeout() {
        return this.delegate.timeout();
    }

    public ForwardingSource(Source source) {
        if (source == null) {
            throw AnonymousClass001.A0M("delegate == null");
        }
        this.delegate = source;
    }

    public final Source delegate() {
        return this.delegate;
    }

    public String toString() {
        return C03K.A0E(AnonymousClass001.A0T(this), "(", this.delegate.toString(), ")");
    }
}
