package X;

import java.io.IOException;
import java.net.SocketTimeoutException;

/* renamed from: X.1N2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1N2 implements InterfaceC26521Ny {
    public final /* synthetic */ C1ON A00;
    public final /* synthetic */ InterfaceC26521Ny A01;

    public C1N2(C1ON c1on, InterfaceC26521Ny interfaceC26521Ny) {
        this.A00 = c1on;
        this.A01 = interfaceC26521Ny;
    }

    @Override // X.InterfaceC26521Ny
    public final /* bridge */ /* synthetic */ C1N0 ANR() {
        return this.A00;
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) throws IOException {
        long j2 = j;
        C12060fs.A0P(c26051Mc, 0);
        C1LQ.A01(c26051Mc.A00, 0L, j2);
        while (true) {
            long j3 = 0;
            if (j2 <= 0) {
                return;
            }
            C1ND c1nd = c26051Mc.A01;
            C12060fs.A0O(c1nd);
            while (true) {
                j3 += c1nd.A00 - c1nd.A01;
                if (j3 < j2) {
                    c1nd = c1nd.A02;
                    C12060fs.A0O(c1nd);
                    if (j3 >= 65536) {
                        break;
                    }
                } else {
                    j3 = j2;
                    break;
                }
            }
            C1ON c1on = this.A00;
            InterfaceC26521Ny interfaceC26521Ny = this.A01;
            c1on.A08();
            try {
                interfaceC26521Ny.AOM(c26051Mc, j3);
                if (c1on.A09()) {
                    throw new SocketTimeoutException("timeout");
                }
                j2 -= j3;
            } catch (IOException e) {
                if (!c1on.A09()) {
                    throw e;
                }
                SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
                socketTimeoutException.initCause(e);
                throw socketTimeoutException;
            } finally {
                c1on.A09();
            }
        }
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C1ON c1on = this.A00;
        InterfaceC26521Ny interfaceC26521Ny = this.A01;
        c1on.A08();
        try {
            interfaceC26521Ny.close();
            if (c1on.A09()) {
                throw new SocketTimeoutException("timeout");
            }
        } catch (IOException e) {
            if (!c1on.A09()) {
                throw e;
            }
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            socketTimeoutException.initCause(e);
            throw socketTimeoutException;
        } finally {
            c1on.A09();
        }
    }

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() throws IOException {
        C1ON c1on = this.A00;
        InterfaceC26521Ny interfaceC26521Ny = this.A01;
        c1on.A08();
        try {
            interfaceC26521Ny.flush();
            if (c1on.A09()) {
                throw new SocketTimeoutException("timeout");
            }
        } catch (IOException e) {
            if (!c1on.A09()) {
                throw e;
            }
            SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
            socketTimeoutException.initCause(e);
            throw socketTimeoutException;
        } finally {
            c1on.A09();
        }
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A01, AnonymousClass000.A0o("AsyncTimeout.sink("));
    }
}
