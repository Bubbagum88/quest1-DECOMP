package X;

import java.io.EOFException;

/* renamed from: X.1OF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1OF implements InterfaceC26521Ny {
    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return C1N0.A03;
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) throws EOFException {
        C12060fs.A0P(c26051Mc, 0);
        c26051Mc.AMq(j);
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() {
    }
}
