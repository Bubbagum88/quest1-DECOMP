package X;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.1Mh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26101Mh implements C1L4 {
    public final InputStream A00;
    public final C1N0 A01;

    public C26101Mh(InputStream inputStream, C1N0 c1n0) {
        this.A00 = inputStream;
        this.A01 = c1n0;
    }

    @Override // X.C1L4
    public final long AJW(C26051Mc c26051Mc, long j) throws IOException {
        String message;
        C12060fs.A0P(c26051Mc, 0);
        if (j == 0) {
            return 0L;
        }
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount < 0: ", j));
        }
        try {
            this.A01.A06();
            C1ND c1ndA06 = c26051Mc.A06(1);
            int i = this.A00.read(c1ndA06.A06, c1ndA06.A00, (int) Math.min(j, 8192 - r5));
            if (i != -1) {
                c1ndA06.A00 += i;
                long j2 = i;
                c26051Mc.A00 += j2;
                return j2;
            }
            if (c1ndA06.A01 != c1ndA06.A00) {
                return -1L;
            }
            c26051Mc.A01 = c1ndA06.A00();
            AbstractC26271My.A01(c1ndA06);
            return -1L;
        } catch (AssertionError e) {
            if (e.getCause() == null || (message = e.getMessage()) == null || !AbstractC11310eY.A0C(message, "getsockname failed", false)) {
                throw e;
            }
            throw new IOException(e);
        }
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A01;
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("source("));
    }
}
