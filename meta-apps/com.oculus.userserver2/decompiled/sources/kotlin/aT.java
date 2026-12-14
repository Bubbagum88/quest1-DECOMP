package kotlin;

import java.io.IOException;
import java.io.OutputStream;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class aT implements Xf {
    public boolean A00;
    public final aP A01 = aP.A01();
    public final YA A02;

    @Override // kotlin.Xf
    public final Xf A0y() throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        aP aPVar = this.A01;
        long j = aPVar.A00;
        if (j > 0) {
            this.A02.write(aPVar, j);
        }
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A0z() throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        aP aPVar = this.A01;
        long j = aPVar.A00;
        if (j != 0) {
            C0161ak c0161ak = aPVar.A01.A03;
            if (c0161ak.A00 < 8192 && c0161ak.A04) {
                j -= r1 - c0161ak.A01;
            }
            if (j > 0) {
                this.A02.write(aPVar, j);
            }
        }
        return this;
    }

    @Override // kotlin.Xf
    public final OutputStream A26() {
        return new C0160aj(this);
    }

    @Override // kotlin.Xf
    public final Xf A35(aK aKVar) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        aP aPVar = this.A01;
        if (aKVar == null) {
            throw AnonymousClass00.A08("byteString == null");
        }
        aKVar.A0F(aPVar);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A36(byte[] bArr) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0J(bArr);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A37(byte[] bArr, int i, int i2) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0K(bArr, i, i2);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final long A38(InterfaceC0124Wq interfaceC0124Wq) throws IOException {
        if (interfaceC0124Wq == null) {
            throw AnonymousClass00.A08("source == null");
        }
        long j = 0;
        while (true) {
            long read = interfaceC0124Wq.read(this.A01, 8192L);
            if (read == -1) {
                return j;
            }
            j += read;
            A0z();
        }
    }

    @Override // kotlin.Xf
    public final Xf A39(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0B(i);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A3A(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0E(j);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A3B(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0F(j);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A3C(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0C(i);
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A3E(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        aP aPVar = this.A01;
        C0161ak A09 = aPVar.A09(2);
        A09.A00 = C0122Wf.A00(A09.A06, A09.A00, i);
        aPVar.A00 += 2;
        A0z();
        return this;
    }

    @Override // kotlin.Xf
    public final Xf A3F(String str) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        this.A01.A0G(str);
        A0z();
        return this;
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A00) {
            return;
        }
        Throwable th = null;
        try {
            aP aPVar = this.A01;
            long j = aPVar.A00;
            if (j > 0) {
                this.A02.write(aPVar, j);
            }
        } catch (Throwable th2) {
            th = th2;
        }
        try {
            this.A02.close();
        } catch (Throwable th3) {
            if (th == null) {
                th = th3;
            }
        }
        this.A00 = true;
        if (th != null) {
            throw th;
        }
    }

    @Override // kotlin.Xf, kotlin.YA, java.io.Flushable
    public final void flush() throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        aP aPVar = this.A01;
        long j = aPVar.A00;
        if (j > 0) {
            this.A02.write(aPVar, j);
        }
        this.A02.flush();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("buffer(");
        A0N.append(this.A02);
        return AnonymousClass00.A0G(")", A0N);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        int write = this.A01.write(byteBuffer);
        A0z();
        return write;
    }

    public aT(YA ya) {
        if (ya == null) {
            throw AnonymousClass00.A0B("sink == null");
        }
        this.A02 = ya;
    }

    @Override // kotlin.Xf, kotlin.ab
    public final aP A0i() {
        return this.A01;
    }

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        if (!this.A00) {
            this.A01.write(aPVar, j);
            A0z();
            return;
        }
        throw AnonymousClass00.A0A("closed");
    }
}
