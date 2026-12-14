package X;

import java.nio.ByteBuffer;

/* renamed from: X.13c, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13c implements AnonymousClass156 {
    public boolean A00;
    public final C13a A01 = new C13a();
    public final AnonymousClass142 A02;

    private final void A00() {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        C13a c13a = this.A01;
        long j = c13a.A00;
        if (j != 0) {
            C13X c13x = c13a.A01.A03;
            if (c13x.A00 < 8192 && c13x.A04) {
                j -= r1 - c13x.A01;
            }
            if (j > 0) {
                this.A02.A6w(c13a, j);
            }
        }
    }

    @Override // X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A02.A6Z();
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A6u(byte[] bArr) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        C13a c13a = this.A01;
        if (bArr == null) {
            throw AnonymousClass000.A09("source == null");
        }
        c13a.A0G(bArr, 0, bArr.length);
        A00();
        return this;
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A6v(byte[] bArr, int i, int i2) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A0G(bArr, i, i2);
        A00();
        return this;
    }

    @Override // X.AnonymousClass142
    public final void A6w(C13a c13a, long j) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A6w(c13a, j);
        A00();
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A6x(int i) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A08(i);
        A00();
        return this;
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A6y(long j) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A0C(j);
        A00();
        return this;
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A70(int i) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A09(i);
        A00();
        return this;
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A72(int i) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A0A(i);
        A00();
        return this;
    }

    @Override // X.AnonymousClass156
    public final AnonymousClass156 A73(String str) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        this.A01.A0D(str);
        A00();
        return this;
    }

    @Override // X.AnonymousClass142, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A00) {
            return;
        }
        Throwable th = null;
        try {
            C13a c13a = this.A01;
            long j = c13a.A00;
            if (j > 0) {
                this.A02.A6w(c13a, j);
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

    @Override // X.AnonymousClass156, X.AnonymousClass142, java.io.Flushable
    public final void flush() {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        C13a c13a = this.A01;
        long j = c13a.A00;
        if (j > 0) {
            this.A02.A6w(c13a, j);
        }
        this.A02.flush();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("buffer(");
        A0O.append(this.A02);
        return AnonymousClass000.A0G(")", A0O);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        int write = this.A01.write(byteBuffer);
        A00();
        return write;
    }

    public C13c(AnonymousClass142 anonymousClass142) {
        if (anonymousClass142 == null) {
            throw AnonymousClass000.A0B("sink == null");
        }
        this.A02 = anonymousClass142;
    }

    @Override // X.AnonymousClass156
    public final C13a A1O() {
        return this.A01;
    }
}
