package kotlin;

import java.io.IOException;

/* renamed from: X.0Gl, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Gl implements C0YD {
    public final C0YD delegate;

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // kotlin.C0YD, java.io.Flushable
    public void flush() throws IOException {
        this.delegate.flush();
    }

    @Override // kotlin.C0YD
    public C0YB timeout() {
        return this.delegate.timeout();
    }

    @Override // kotlin.C0YD
    public void write(C09n c09n, long j) throws IOException {
        this.delegate.write(c09n, j);
    }

    public C0Gl(C0YD c0yd) {
        if (c0yd == null) {
            throw AnonymousClass000.A0G("delegate == null");
        }
        this.delegate = c0yd;
    }

    public final C0YD delegate() {
        return this.delegate;
    }

    public String toString() {
        return AnonymousClass008.A0D(AnonymousClass000.A0L(this), "(", this.delegate.toString(), ")");
    }
}
