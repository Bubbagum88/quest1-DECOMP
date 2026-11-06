package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0Ge, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ge implements C0YC {
    public final /* synthetic */ InputStream A00;
    public final /* synthetic */ C0YB A01;

    public C0Ge(InputStream inputStream, C0YB c0yb) {
        this.A01 = c0yb;
        this.A00 = inputStream;
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        if (j == 0) {
            return 0L;
        }
        try {
            this.A01.throwIfReached();
            C0YF c0yfA09 = c09n.A09(1);
            int i = this.A00.read(c0yfA09.A06, c0yfA09.A01, (int) Math.min(j, 8192 - r4));
            if (i == -1) {
                return -1L;
            }
            c0yfA09.A01 += i;
            long j2 = i;
            c09n.A00 += j2;
            return j2;
        } catch (AssertionError e) {
            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                throw e;
            }
            throw new IOException(e);
        }
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("source(");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A01;
    }
}
