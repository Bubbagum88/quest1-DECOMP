package X;

import java.io.IOException;
import java.util.zip.Deflater;

/* renamed from: X.1Mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26191Mq implements InterfaceC26521Ny {
    public boolean A00;
    public final Deflater A01;
    public final C1KI A02;

    public C26191Mq(Deflater deflater, C1KI c1ki) {
        this.A02 = c1ki;
        this.A01 = deflater;
    }

    public static final void A00(C26191Mq c26191Mq, boolean z) throws IOException {
        C1ND c1ndA06;
        Deflater deflater;
        int iDeflate;
        C1KI c1ki = c26191Mq.A02;
        C26051Mc c26051McA5r = c1ki.A5r();
        while (true) {
            c1ndA06 = c26051McA5r.A06(1);
            if (z) {
                try {
                    deflater = c26191Mq.A01;
                    byte[] bArr = c1ndA06.A06;
                    int i = c1ndA06.A00;
                    iDeflate = deflater.deflate(bArr, i, 8192 - i, 2);
                } catch (IllegalStateException e) {
                    throw new IOException("Deflater already closed", e);
                } catch (NullPointerException e2) {
                    throw new IOException("Deflater already closed", e2);
                }
            } else {
                deflater = c26191Mq.A01;
                byte[] bArr2 = c1ndA06.A06;
                int i2 = c1ndA06.A00;
                iDeflate = deflater.deflate(bArr2, i2, 8192 - i2);
            }
            if (iDeflate > 0) {
                c1ndA06.A00 += iDeflate;
                c26051McA5r.A00 += iDeflate;
                c1ki.A4I();
            } else if (deflater.needsInput()) {
                break;
            }
        }
        if (c1ndA06.A01 == c1ndA06.A00) {
            c26051McA5r.A01 = c1ndA06.A00();
            AbstractC26271My.A01(c1ndA06);
        }
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return this.A02.ANR();
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) {
        long j2 = j;
        C12060fs.A0P(c26051Mc, 0);
        C1LQ.A01(c26051Mc.A00, 0L, j2);
        while (j2 > 0) {
            C1ND c1nd = c26051Mc.A01;
            C12060fs.A0O(c1nd);
            int i = c1nd.A00;
            int i2 = c1nd.A01;
            int iMin = (int) Math.min(j2, i - i2);
            this.A01.setInput(c1nd.A06, i2, iMin);
            A00(this, false);
            long j3 = iMin;
            c26051Mc.A00 -= j3;
            int i3 = c1nd.A01 + iMin;
            c1nd.A01 = i3;
            if (i3 == c1nd.A00) {
                c26051Mc.A01 = c1nd.A00();
                AbstractC26271My.A01(c1nd);
            }
            j2 -= j3;
        }
        this.A01.setInput(AbstractC26541Oa.A00, 0, 0);
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws Throwable {
        if (this.A00) {
            return;
        }
        try {
            this.A01.finish();
            A00(this, false);
            th = null;
        } catch (Throwable th) {
            th = th;
        }
        try {
            this.A01.end();
        } catch (Throwable th2) {
            if (th == null) {
                th = th2;
            }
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

    @Override // X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() {
        A00(this, true);
        this.A02.flush();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A02, AnonymousClass000.A0o("DeflaterSink("));
    }
}
