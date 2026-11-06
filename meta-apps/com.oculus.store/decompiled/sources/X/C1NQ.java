package X;

/* renamed from: X.1NQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1NQ implements InterfaceC26521Ny {
    public final InterfaceC26521Ny A00;

    public C1NQ(InterfaceC26521Ny interfaceC26521Ny) {
        C12060fs.A0P(interfaceC26521Ny, 0);
        this.A00 = interfaceC26521Ny;
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return this.A00.ANR();
    }

    @Override // X.InterfaceC26521Ny
    public void AOM(C26051Mc c26051Mc, long j) {
        C12060fs.A0P(c26051Mc, 0);
        this.A00.AOM(c26051Mc, j);
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.A00.close();
    }

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public void flush() {
        this.A00.flush();
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AnonymousClass002.A1D(sbA0l, this);
        sbA0l.append('(');
        return AnonymousClass003.A0X(this.A00, sbA0l);
    }
}
