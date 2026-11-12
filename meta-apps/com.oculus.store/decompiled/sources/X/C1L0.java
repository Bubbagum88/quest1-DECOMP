package X;

/* renamed from: X.1L0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1L0 implements C1L4 {
    public final C1L4 A00;

    public C1L0(C1L4 c1l4) {
        C12060fs.A0P(c1l4, 0);
        this.A00 = c1l4;
    }

    @Override // X.C1L4
    public long AJW(C26051Mc c26051Mc, long j) {
        C12060fs.A0P(c26051Mc, 0);
        return this.A00.AJW(c26051Mc, j);
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A00.ANR();
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.A00.close();
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AnonymousClass002.A1D(sbA0l, this);
        sbA0l.append('(');
        return AnonymousClass003.A0X(this.A00, sbA0l);
    }
}
