package kotlin;

import java.io.IOException;
import java.net.ProtocolException;

/* loaded from: classes2.dex */
public final class Xe implements YA {
    public long A00;
    public boolean A01;
    public final ZF A02;
    public final /* synthetic */ Yd A03;

    public Xe(Yd yd, long j) {
        this.A03 = yd;
        this.A02 = new ZF(yd.A01.timeout());
        this.A00 = j;
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        if (this.A00 > 0) {
            throw new ProtocolException("unexpected end of stream");
        }
        Yd yd = this.A03;
        Yd.A00(this.A02);
        yd.A00 = 3;
    }

    @Override // kotlin.YA, java.io.Flushable
    public final void flush() throws IOException {
        if (this.A01) {
            return;
        }
        this.A03.A01.flush();
    }

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        if (this.A01) {
            throw AnonymousClass00.A0A("closed");
        }
        long j2 = aPVar.A00;
        if ((0 | j) < 0 || 0 > j2 || j2 - 0 < j) {
            throw new ArrayIndexOutOfBoundsException();
        }
        long j3 = this.A00;
        if (j <= j3) {
            this.A03.A01.write(aPVar, j);
            this.A00 -= j;
        } else {
            StringBuilder A0N = AnonymousClass00.A0N("expected ");
            A0N.append(j3);
            A0N.append(" bytes but received ");
            throw C0122Wf.A0H(A0N, j);
        }
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A02;
    }
}
