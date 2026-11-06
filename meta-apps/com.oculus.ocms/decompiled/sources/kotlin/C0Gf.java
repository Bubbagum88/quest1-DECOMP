package kotlin;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.0Gf, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Gf implements C0YD {
    public final /* synthetic */ OutputStream A00;
    public final /* synthetic */ C0YB A01;

    @Override // kotlin.C0YD
    public final void write(C09n c09n, long j) throws IOException {
        long j2 = j;
        C0YA.A00(c09n.A00, 0L, j2);
        while (j2 > 0) {
            this.A01.throwIfReached();
            C0YF c0yf = c09n.A01;
            int i = c0yf.A01;
            int i2 = c0yf.A02;
            int iMin = (int) Math.min(j2, i - i2);
            this.A00.write(c0yf.A06, i2, iMin);
            int i3 = c0yf.A02 + iMin;
            c0yf.A02 = i3;
            long j3 = iMin;
            j2 -= j3;
            c09n.A00 -= j3;
            C0YF.A00(c09n, c0yf, i3);
        }
    }

    public C0Gf(OutputStream outputStream, C0YB c0yb) {
        this.A01 = c0yb;
        this.A00 = outputStream;
    }

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // kotlin.C0YD, java.io.Flushable
    public final void flush() throws IOException {
        this.A00.flush();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("sink(");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    @Override // kotlin.C0YD
    public final C0YB timeout() {
        return this.A01;
    }
}
