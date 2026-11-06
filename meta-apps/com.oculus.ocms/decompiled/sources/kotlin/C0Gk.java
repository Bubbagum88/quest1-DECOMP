package kotlin;

import java.io.IOException;

/* renamed from: X.0Gk, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Gk implements C0YC {
    public final C0YC delegate;

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // kotlin.C0YC
    public long read(C09n c09n, long j) throws IOException {
        return this.delegate.read(c09n, j);
    }

    @Override // kotlin.C0YC
    public C0YB timeout() {
        return this.delegate.timeout();
    }

    public C0Gk(C0YC c0yc) {
        if (c0yc == null) {
            throw AnonymousClass000.A0G("delegate == null");
        }
        this.delegate = c0yc;
    }

    public final C0YC delegate() {
        return this.delegate;
    }

    public String toString() {
        return AnonymousClass008.A0D(AnonymousClass000.A0L(this), "(", this.delegate.toString(), ")");
    }
}
