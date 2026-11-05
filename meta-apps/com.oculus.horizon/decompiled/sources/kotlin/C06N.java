package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import java.io.IOException;
import java.io.OutputStream;
import java.nio.ByteBuffer;

/* renamed from: X.06N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06N implements C0AY {
    public boolean A00;
    public final C06P A01 = new C06P();
    public final InterfaceC05180gr A02;

    @Override // kotlin.C0AY
    public final C0AY A2A() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        C06P c06p = this.A01;
        long j = c06p.A00;
        if (j > 0) {
            this.A02.write(c06p, j);
        }
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A2B() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        C06P c06p = this.A01;
        long j = c06p.A00;
        if (j != 0) {
            C05160gp c05160gp = c06p.A01.A03;
            if (c05160gp.A01 < 8192 && c05160gp.A04) {
                j -= r1 - c05160gp.A02;
            }
            if (j > 0) {
                this.A02.write(c06p, j);
            }
        }
        return this;
    }

    @Override // kotlin.C0AY
    public final OutputStream A63() {
        return new OutputStream() { // from class: X.0gf
            @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws Throwable {
                this.A00.close();
            }

            @Override // java.io.OutputStream, java.io.Flushable
            public final void flush() throws IOException {
                C06N c06n = this.A00;
                if (c06n.A00) {
                    return;
                }
                c06n.flush();
            }

            @Override // java.io.OutputStream
            public final void write(int i) throws IOException {
                C06N c06n = this.A00;
                if (c06n.A00) {
                    throw AnonymousClass000.A0E("closed");
                }
                c06n.A01.A0C((byte) i);
                c06n.A2B();
            }

            public final String toString() {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                return AnonymousClass000.A0U(".outputStream()", sbA0b);
            }

            @Override // java.io.OutputStream
            public final void write(byte[] bArr, int i, int i2) throws IOException {
                C06N c06n = this.A00;
                if (!c06n.A00) {
                    c06n.A01.A0N(bArr, i, i2);
                    c06n.A2B();
                    return;
                }
                throw AnonymousClass000.A0E("closed");
            }
        };
    }

    @Override // kotlin.C0AY
    public final C0AY A95(C05060gd c05060gd) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0L(c05060gd);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A96(byte[] bArr) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0M(bArr);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A97(byte[] bArr, int i, int i2) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0N(bArr, i, i2);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final long A98(InterfaceC05190gs interfaceC05190gs) throws IOException {
        if (interfaceC05190gs == null) {
            throw AnonymousClass000.A0H("source == null");
        }
        long j = 0;
        while (true) {
            long j2 = interfaceC05190gs.read(this.A01, AbstractInstallTask.MIN_PROGRESS_CHUNK);
            if (j2 == -1) {
                return j;
            }
            j += j2;
            A2B();
        }
    }

    @Override // kotlin.C0AY
    public final C0AY A9A(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0C(i);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A9B(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0G(j);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A9C(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0H(j);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A9D(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0D(i);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A9F(int i) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0E(i);
        A2B();
        return this;
    }

    @Override // kotlin.C0AY
    public final C0AY A9H(String str) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        this.A01.A0I(str);
        A2B();
        return this;
    }

    @Override // kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws Throwable {
        if (this.A00) {
            return;
        }
        Throwable th = null;
        try {
            C06P c06p = this.A01;
            long j = c06p.A00;
            if (j > 0) {
                this.A02.write(c06p, j);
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

    @Override // kotlin.C0AY, kotlin.InterfaceC05180gr, java.io.Flushable
    public final void flush() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        C06P c06p = this.A01;
        long j = c06p.A00;
        if (j > 0) {
            this.A02.write(c06p, j);
        }
        this.A02.flush();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // kotlin.InterfaceC05180gr
    public final C05230gw timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("buffer(");
        sbA0f.append(this.A02);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        int iWrite = this.A01.write(byteBuffer);
        A2B();
        return iWrite;
    }

    public C06N(InterfaceC05180gr interfaceC05180gr) {
        if (interfaceC05180gr == null) {
            throw AnonymousClass000.A0K("sink == null");
        }
        this.A02 = interfaceC05180gr;
    }

    @Override // kotlin.C0AY
    public final C06P A1O() {
        return this.A01;
    }

    @Override // kotlin.InterfaceC05180gr
    public final void write(C06P c06p, long j) throws IOException {
        if (!this.A00) {
            this.A01.write(c06p, j);
            A2B();
            return;
        }
        throw AnonymousClass000.A0J("closed");
    }
}
