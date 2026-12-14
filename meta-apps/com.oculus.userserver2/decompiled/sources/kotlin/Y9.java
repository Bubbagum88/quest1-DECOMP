package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public abstract class Y9 implements YA {
    public final YA delegate;

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // kotlin.YA, java.io.Flushable
    public void flush() throws IOException {
        this.delegate.flush();
    }

    @Override // kotlin.YA
    public ZG timeout() {
        return this.delegate.timeout();
    }

    @Override // kotlin.YA
    public void write(aP aPVar, long j) throws IOException {
        this.delegate.write(aPVar, j);
    }

    public Y9(YA ya) {
        if (ya == null) {
            throw AnonymousClass00.A08("delegate == null");
        }
        this.delegate = ya;
    }

    public String toString() {
        return C0Z.A05(AnonymousClass00.A0D(this), "(", this.delegate.toString(), ")");
    }

    public final YA delegate() {
        return this.delegate;
    }
}
