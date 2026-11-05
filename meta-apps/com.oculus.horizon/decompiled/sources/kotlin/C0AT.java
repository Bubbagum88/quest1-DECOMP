package kotlin;

import java.io.IOException;

/* renamed from: X.0AT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AT implements InterfaceC05190gs {
    public final InterfaceC05190gs delegate;

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // kotlin.InterfaceC05190gs
    public long read(C06P c06p, long j) throws IOException {
        return this.delegate.read(c06p, j);
    }

    @Override // kotlin.InterfaceC05190gs
    public C05230gw timeout() {
        return this.delegate.timeout();
    }

    public C0AT(InterfaceC05190gs interfaceC05190gs) {
        if (interfaceC05190gs == null) {
            throw AnonymousClass000.A0H("delegate == null");
        }
        this.delegate = interfaceC05190gs;
    }

    public String toString() {
        return C003303x.A0B(AnonymousClass000.A0P(this), "(", this.delegate.toString(), ")");
    }

    public final InterfaceC05190gs delegate() {
        return this.delegate;
    }
}
