package kotlin;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.Zz, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0143Zz implements YA {
    public final /* synthetic */ OutputStream A00;
    public final /* synthetic */ ZG A01;

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        long j2 = j;
        a9.A00(aPVar.A00, 0L, j2);
        while (j2 > 0) {
            this.A01.throwIfReached();
            C0161ak c0161ak = aPVar.A01;
            int i = c0161ak.A00;
            int i2 = c0161ak.A01;
            int min = (int) Math.min(j2, i - i2);
            this.A00.write(c0161ak.A06, i2, min);
            int i3 = c0161ak.A01 + min;
            c0161ak.A01 = i3;
            long j3 = min;
            j2 -= j3;
            aPVar.A00 -= j3;
            C0161ak.A00(aPVar, c0161ak, i3);
        }
    }

    public C0143Zz(OutputStream outputStream, ZG zg) {
        this.A01 = zg;
        this.A00 = outputStream;
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // kotlin.YA, java.io.Flushable
    public final void flush() throws IOException {
        this.A00.flush();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("sink(");
        A0N.append(this.A00);
        return AnonymousClass00.A0G(")", A0N);
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A01;
    }
}
