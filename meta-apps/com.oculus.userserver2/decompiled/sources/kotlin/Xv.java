package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public abstract class Xv implements InterfaceC0124Wq {
    public final InterfaceC0124Wq delegate;

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.delegate.close();
    }

    @Override // kotlin.InterfaceC0124Wq
    public long read(aP aPVar, long j) throws IOException {
        return this.delegate.read(aPVar, j);
    }

    @Override // kotlin.InterfaceC0124Wq
    public ZG timeout() {
        return this.delegate.timeout();
    }

    public Xv(InterfaceC0124Wq interfaceC0124Wq) {
        if (interfaceC0124Wq == null) {
            throw AnonymousClass00.A08("delegate == null");
        }
        this.delegate = interfaceC0124Wq;
    }

    public String toString() {
        return C0Z.A05(AnonymousClass00.A0D(this), "(", this.delegate.toString(), ")");
    }

    public final InterfaceC0124Wq delegate() {
        return this.delegate;
    }
}
