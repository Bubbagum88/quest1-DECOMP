package okio;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;

/* loaded from: classes.dex */
public abstract class ForwardingSource implements Source {
    public final Source delegate;

    @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.delegate.close();
    }

    @Override // okio.Source
    public long read(Buffer buffer, long j) {
        return this.delegate.read(buffer, j);
    }

    @Override // okio.Source
    public Timeout timeout() {
        return this.delegate.timeout();
    }

    public ForwardingSource(Source source) {
        if (source == null) {
            throw AnonymousClass000.A0X("delegate == null");
        }
        this.delegate = source;
    }

    public final Source delegate() {
        return this.delegate;
    }

    public String toString() {
        return C00170Hu.A0D(AnonymousClass001.A0t(this), "(", this.delegate.toString(), ")");
    }
}
