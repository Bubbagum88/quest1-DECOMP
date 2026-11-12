package X;

import java.io.IOException;
import java.net.SocketTimeoutException;

/* renamed from: X.1NS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NS implements C1L4 {
    public final /* synthetic */ C1ON A00;
    public final /* synthetic */ C1L4 A01;

    public C1NS(C1ON c1on, C1L4 c1l4) {
        this.A00 = c1on;
        this.A01 = c1l4;
    }

    @Override // X.C1L4
    public final long AJW(C26051Mc c26051Mc, long j) throws IOException {
        C12060fs.A0P(c26051Mc, 0);
        C1ON c1on = this.A00;
        C1L4 c1l4 = this.A01;
        c1on.A08();
        try {
            long jAJW = c1l4.AJW(c26051Mc, j);
            if (c1on.A09()) {
                throw new SocketTimeoutException("timeout");
            }
            return jAJW;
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

    @Override // X.C1L4
    public final /* bridge */ /* synthetic */ C1N0 ANR() {
        return this.A00;
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        C1ON c1on = this.A00;
        C1L4 c1l4 = this.A01;
        c1on.A08();
        try {
            c1l4.close();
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
        return AnonymousClass003.A0X(this.A01, AnonymousClass000.A0o("AsyncTimeout.source("));
    }
}
