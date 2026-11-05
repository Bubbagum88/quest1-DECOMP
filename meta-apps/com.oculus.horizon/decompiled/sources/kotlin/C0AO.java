package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0AO, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AO implements InterfaceC05190gs {
    public final /* synthetic */ InputStream A00;
    public final /* synthetic */ C05230gw A01;

    public C0AO(InputStream inputStream, C05230gw c05230gw) {
        this.A01 = c05230gw;
        this.A00 = inputStream;
    }

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
        }
        if (j == 0) {
            return 0L;
        }
        try {
            this.A01.throwIfReached();
            C05160gp c05160gpA0A = c06p.A0A(1);
            int i = this.A00.read(c05160gpA0A.A06, c05160gpA0A.A01, (int) Math.min(j, 8192 - r4));
            if (i == -1) {
                return -1L;
            }
            c05160gpA0A.A01 += i;
            long j2 = i;
            c06p.A00 += j2;
            return j2;
        } catch (AssertionError e) {
            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                throw e;
            }
            throw new IOException(e);
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("source(");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A01;
    }
}
