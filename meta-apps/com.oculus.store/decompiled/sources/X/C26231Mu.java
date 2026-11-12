package X;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.1Mu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26231Mu implements InterfaceC26521Ny {
    public final OutputStream A00;
    public final C1N0 A01;

    public C26231Mu(OutputStream outputStream, C1N0 c1n0) {
        this.A00 = outputStream;
        this.A01 = c1n0;
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return this.A01;
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) throws IOException {
        long j2 = j;
        C12060fs.A0P(c26051Mc, 0);
        C1LQ.A01(c26051Mc.A00, 0L, j2);
        while (j2 > 0) {
            this.A01.A06();
            C1ND c1nd = c26051Mc.A01;
            C12060fs.A0O(c1nd);
            int i = c1nd.A00;
            int i2 = c1nd.A01;
            int iMin = (int) Math.min(j2, i - i2);
            this.A00.write(c1nd.A06, i2, iMin);
            int i3 = c1nd.A01 + iMin;
            c1nd.A01 = i3;
            long j3 = iMin;
            j2 -= j3;
            c26051Mc.A00 -= j3;
            if (i3 == c1nd.A00) {
                c26051Mc.A01 = c1nd.A00();
                AbstractC26271My.A01(c1nd);
            }
        }
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() throws IOException {
        this.A00.flush();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("sink("));
    }
}
