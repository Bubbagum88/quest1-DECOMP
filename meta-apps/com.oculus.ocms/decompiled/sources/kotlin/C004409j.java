package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import java.io.IOException;
import java.io.OutputStream;
import java.nio.ByteBuffer;

/* renamed from: X.09j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004409j implements InterfaceC01160Go {
    public boolean A00;
    public final C09n A01 = new C09n();
    public final C0YD A02;

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A26() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        C09n c09n = this.A01;
        long j = c09n.A00;
        if (j > 0) {
            this.A02.write(c09n, j);
        }
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A27() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        C09n c09n = this.A01;
        long j = c09n.A00;
        if (j != 0) {
            C0YF c0yf = c09n.A01.A03;
            if (c0yf.A01 < 8192 && c0yf.A04) {
                j -= r1 - c0yf.A02;
            }
            if (j > 0) {
                this.A02.write(c09n, j);
            }
        }
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final OutputStream A50() {
        return new OutputStream() { // from class: X.0YH
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws Throwable {
                this.A00.close();
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public final void flush() throws IOException {
                C004409j c004409j = this.A00;
                if (c004409j.A00) {
                    return;
                }
                c004409j.flush();
            }

            @Override // java.io.OutputStream
            public final void write(int i) throws IOException {
                C004409j c004409j = this.A00;
                if (c004409j.A00) {
                    throw AnonymousClass000.A0C();
                }
                c004409j.A01.A0B((byte) i);
                c004409j.A27();
            }

            public final String toString() {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append(this.A00);
                return AnonymousClass000.A0Q(".outputStream()", sbA0U);
            }

            @Override // java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) throws IOException {
                C004409j c004409j = this.A00;
                if (!c004409j.A00) {
                    c004409j.A01.A0M(bArr, i, i2);
                    c004409j.A27();
                    return;
                }
                throw AnonymousClass000.A0C();
            }
        };
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A71(C0YJ c0yj) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0K(c0yj);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A72(byte[] bArr) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0L(bArr);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A73(byte[] bArr, int i, int i2) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0M(bArr, i, i2);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final long A74(C0YC c0yc) throws IOException {
        if (c0yc == null) {
            throw AnonymousClass000.A0G("source == null");
        }
        long j = 0;
        while (true) {
            long j2 = c0yc.read(this.A01, AbstractInstallTask.MIN_PROGRESS_CHUNK);
            if (j2 == -1) {
                return j;
            }
            j += j2;
            A27();
        }
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A75(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0B(i);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A76(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0F(j);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A77(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0G(j);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A78(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0C(i);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A7A(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0D(i);
        A27();
        return this;
    }

    @Override // kotlin.InterfaceC01160Go
    public final InterfaceC01160Go A7B(String str) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        this.A01.A0H(str);
        A27();
        return this;
    }

    @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws Throwable {
        if (this.A00) {
            return;
        }
        Throwable th = null;
        try {
            C09n c09n = this.A01;
            long j = c09n.A00;
            if (j > 0) {
                this.A02.write(c09n, j);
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

    @Override // kotlin.InterfaceC01160Go, kotlin.C0YD, java.io.Flushable
    public final void flush() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        C09n c09n = this.A01;
        long j = c09n.A00;
        if (j > 0) {
            this.A02.write(c09n, j);
        }
        this.A02.flush();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // kotlin.C0YD
    public final C0YB timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("buffer(");
        sbA0Y.append(this.A02);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        int iWrite = this.A01.write(byteBuffer);
        A27();
        return iWrite;
    }

    public C004409j(C0YD c0yd) {
        if (c0yd == null) {
            throw AnonymousClass000.A0I("sink == null");
        }
        this.A02 = c0yd;
    }

    @Override // kotlin.InterfaceC01160Go
    public final C09n A1P() {
        return this.A01;
    }

    @Override // kotlin.C0YD
    public final void write(C09n c09n, long j) throws IOException {
        if (!this.A00) {
            this.A01.write(c09n, j);
            A27();
            return;
        }
        throw AnonymousClass000.A0H("closed");
    }
}
