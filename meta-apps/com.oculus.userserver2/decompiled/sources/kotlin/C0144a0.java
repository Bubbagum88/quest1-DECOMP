package kotlin;

import java.io.IOException;
import java.util.zip.Deflater;
import org.codehaus.mojo.animal_sniffer.IgnoreJRERequirement;

/* renamed from: X.a0, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0144a0 implements YA {
    public boolean A00;
    public final Deflater A01;
    public final Xf A02;

    @Override // kotlin.YA, java.io.Flushable
    public final void flush() throws IOException {
        A00(true);
        this.A02.flush();
    }

    @Override // kotlin.YA
    public final void write(aP aPVar, long j) throws IOException {
        long j2 = j;
        a9.A00(aPVar.A00, 0L, j2);
        while (j2 > 0) {
            C0161ak c0161ak = aPVar.A01;
            int i = c0161ak.A00;
            int i2 = c0161ak.A01;
            int min = (int) Math.min(j2, i - i2);
            this.A01.setInput(c0161ak.A06, i2, min);
            A00(false);
            long j3 = min;
            aPVar.A00 -= j3;
            int i3 = c0161ak.A01 + min;
            c0161ak.A01 = i3;
            C0161ak.A00(aPVar, c0161ak, i3);
            j2 -= j3;
        }
    }

    public C0144a0(Deflater deflater, YA ya) {
        this.A02 = new aT(ya);
        this.A01 = deflater;
    }

    @IgnoreJRERequirement
    private void A00(boolean z) throws IOException {
        Xf xf = this.A02;
        aP A0i = xf.A0i();
        while (true) {
            C0161ak A09 = A0i.A09(1);
            Deflater deflater = this.A01;
            byte[] bArr = A09.A06;
            int i = A09.A00;
            int i2 = 8192 - i;
            int deflate = z ? deflater.deflate(bArr, i, i2, 2) : deflater.deflate(bArr, i, i2);
            if (deflate > 0) {
                A09.A00 += deflate;
                A0i.A00 += deflate;
                xf.A0z();
            } else if (deflater.needsInput()) {
                C0161ak.A00(A0i, A09, A09.A01);
                return;
            }
        }
    }

    @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A00) {
            return;
        }
        Throwable th = null;
        try {
            this.A01.finish();
            A00(false);
        } catch (Throwable th2) {
            th = th2;
        }
        try {
            this.A01.end();
        } catch (Throwable th3) {
            if (th == null) {
                th = th3;
            }
        }
        try {
            this.A02.close();
        } catch (Throwable th4) {
            if (th == null) {
                th = th4;
            }
        }
        this.A00 = true;
        if (th != null) {
            throw th;
        }
    }

    @Override // kotlin.YA
    public final ZG timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("DeflaterSink(");
        A0N.append(this.A02);
        return AnonymousClass00.A0G(")", A0N);
    }
}
