package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.Zv, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0141Zv implements InterfaceC0124Wq {
    public final /* synthetic */ InputStream A00;
    public final /* synthetic */ ZG A01;

    public C0141Zv(InputStream inputStream, ZG zg) {
        this.A01 = zg;
        this.A00 = inputStream;
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        if (j == 0) {
            return 0L;
        }
        try {
            this.A01.throwIfReached();
            C0161ak A09 = aPVar.A09(1);
            int read = this.A00.read(A09.A06, A09.A00, (int) Math.min(j, 8192 - r4));
            if (read == -1) {
                return -1L;
            }
            A09.A00 += read;
            long j2 = read;
            aPVar.A00 += j2;
            return j2;
        } catch (AssertionError e) {
            if (e.getCause() == null || e.getMessage() == null || !e.getMessage().contains("getsockname failed")) {
                throw e;
            }
            throw new IOException(e);
        }
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("source(");
        A0N.append(this.A00);
        return AnonymousClass00.A0G(")", A0N);
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A01;
    }
}
