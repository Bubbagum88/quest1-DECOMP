package kotlin;

import java.io.IOException;

/* renamed from: X.0AU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AU implements InterfaceC05180gr {
    public final InterfaceC05180gr delegate;

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
    public void flush() throws IOException {
        this.delegate.flush();
    }

    @Override // kotlin.InterfaceC05180gr
    public C05230gw timeout() {
        return this.delegate.timeout();
    }

    @Override // kotlin.InterfaceC05180gr
    public void write(C06P c06p, long j) throws IOException {
        this.delegate.write(c06p, j);
    }

    public C0AU(InterfaceC05180gr interfaceC05180gr) {
        if (interfaceC05180gr == null) {
            throw AnonymousClass000.A0H("delegate == null");
        }
        this.delegate = interfaceC05180gr;
    }

    public String toString() {
        return C003303x.A0B(AnonymousClass000.A0P(this), "(", this.delegate.toString(), ")");
    }

    public final InterfaceC05180gr delegate() {
        return this.delegate;
    }
}
