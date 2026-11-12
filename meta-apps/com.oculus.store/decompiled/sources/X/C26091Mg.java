package X;

import java.io.IOException;
import java.io.OutputStream;
import java.nio.ByteBuffer;

/* renamed from: X.1Mg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26091Mg implements C1KI {
    public boolean A00;
    public final C26051Mc A01 = new C26051Mc();
    public final InterfaceC26521Ny A02;

    public C26091Mg(InterfaceC26521Ny interfaceC26521Ny) {
        this.A02 = interfaceC26521Ny;
    }

    public final void A00(int i) {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOU(((i & 255) << 24) | (((-16777216) & i) >>> 24) | ((16711680 & i) >>> 8) | ((65280 & i) << 8));
        A4I();
    }

    @Override // X.C1KI
    public final C26051Mc A2G() {
        return this.A01;
    }

    @Override // X.C1KI
    public final void A4H() {
        if (this.A00) {
            throw AnonymousClass000.A0Y("closed");
        }
        C26051Mc c26051Mc = this.A01;
        long j = c26051Mc.A00;
        if (j > 0) {
            this.A02.AOM(c26051Mc, j);
        }
    }

    @Override // X.C1KI
    public final void A4I() {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        C26051Mc c26051Mc = this.A01;
        long jA04 = c26051Mc.A04();
        if (jA04 > 0) {
            this.A02.AOM(c26051Mc, jA04);
        }
    }

    @Override // X.C1KI, X.InterfaceC26221Mt
    public final C26051Mc A5r() {
        return this.A01;
    }

    @Override // X.C1KI
    public final OutputStream AIS() {
        return new OutputStream() { // from class: X.1N9
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws Throwable {
                this.A00.close();
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public final void flush() {
                C26091Mg c26091Mg = this.A00;
                if (c26091Mg.A00) {
                    return;
                }
                c26091Mg.flush();
            }

            public final String toString() {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(this.A00);
                return AnonymousClass000.A0i(".outputStream()", sbA0l);
            }

            @Override // java.io.OutputStream
            public final void write(int i) throws IOException {
                C26091Mg c26091Mg = this.A00;
                if (c26091Mg.A00) {
                    throw new IOException("closed");
                }
                c26091Mg.A01.AOR((byte) i);
                c26091Mg.A4I();
            }

            @Override // java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) throws IOException {
                C12060fs.A0P(bArr, 0);
                C26091Mg c26091Mg = this.A00;
                if (!c26091Mg.A00) {
                    c26091Mg.A01.AOP(bArr, i, i2);
                    c26091Mg.A4I();
                    return;
                }
                throw AnonymousClass000.A0T("closed");
            }
        };
    }

    @Override // X.InterfaceC26521Ny
    public final C1N0 ANR() {
        return this.A02.ANR();
    }

    @Override // X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) {
        C12060fs.A0P(c26051Mc, 0);
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOM(c26051Mc, j);
        A4I();
    }

    @Override // X.C1KI
    public final void AON(C1L8 c1l8) {
        C12060fs.A0P(c1l8, 0);
        if (this.A00) {
            throw AnonymousClass000.A0Y("closed");
        }
        this.A01.AON(c1l8);
        A4I();
    }

    @Override // X.C1KI
    public final void AOO(byte[] bArr) {
        C12060fs.A0P(bArr, 0);
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOP(bArr, 0, bArr.length);
        A4I();
    }

    @Override // X.C1KI
    public final void AOP(byte[] bArr, int i, int i2) {
        C12060fs.A0P(bArr, 0);
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOP(bArr, i, i2);
        A4I();
    }

    @Override // X.C1KI
    public final void AOQ(C1L4 c1l4) {
        C12060fs.A0P(c1l4, 0);
        while (c1l4.AJW(this.A01, 8192L) != -1) {
            A4I();
        }
    }

    @Override // X.C1KI
    public final void AOR(int i) {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOR(i);
        A4I();
    }

    @Override // X.C1KI
    public final void AOS(long j) {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOS(j);
        A4I();
    }

    @Override // X.C1KI
    public final void AOT(long j) {
        if (this.A00) {
            throw AnonymousClass000.A0Y("closed");
        }
        this.A01.AOT(j);
        A4I();
    }

    @Override // X.C1KI
    public final void AOU(int i) {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOU(i);
        A4I();
    }

    @Override // X.C1KI
    public final void AOX(int i) {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOX(i);
        A4I();
    }

    @Override // X.C1KI
    public final void AOa(String str) {
        C12060fs.A0P(str, 0);
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        this.A01.AOa(str);
        A4I();
    }

    @Override // X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws Throwable {
        if (this.A00) {
            return;
        }
        try {
            C26051Mc c26051Mc = this.A01;
            long j = c26051Mc.A00;
            if (j > 0) {
                this.A02.AOM(c26051Mc, j);
            }
            th = null;
        } catch (Throwable th) {
            th = th;
        }
        try {
            this.A02.close();
        } catch (Throwable th2) {
            if (th == null) {
                th = th2;
            }
        }
        this.A00 = true;
        if (th != null) {
            throw th;
        }
    }

    @Override // X.C1KI, X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        C26051Mc c26051Mc = this.A01;
        long j = c26051Mc.A00;
        if (j > 0) {
            this.A02.AOM(c26051Mc, j);
        }
        this.A02.flush();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A02, AnonymousClass000.A0o("buffer("));
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        C12060fs.A0P(byteBuffer, 0);
        if (this.A00) {
            throw AnonymousClass000.A0Y("closed");
        }
        int iWrite = this.A01.write(byteBuffer);
        A4I();
        return iWrite;
    }
}
