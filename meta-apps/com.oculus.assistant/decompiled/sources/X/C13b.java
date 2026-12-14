package X;

import androidx.recyclerview.widget.RecyclerView;
import java.io.EOFException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.13b, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13b implements InterfaceC132413j {
    public boolean A00;
    public final C13a A01 = new C13a();
    public final AnonymousClass144 A02;

    public static long A00(C13a c13a, C13b c13b) {
        return c13b.A02.A5P(c13a, 8192L);
    }

    private final boolean A01(long j) {
        C13a c13a;
        if (j < 0) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount < 0: "));
        }
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        do {
            c13a = this.A01;
            if (c13a.A00 >= j) {
                return true;
            }
        } while (A00(c13a, this) != -1);
        return false;
    }

    @Override // X.InterfaceC132413j
    public final boolean A1y() {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        C13a c13a = this.A01;
        return c13a.A1y() && A00(c13a, this) == -1;
    }

    @Override // X.InterfaceC132413j
    public final long A3V(byte b) {
        long j = 0;
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        while (j < RecyclerView.FOREVER_NS) {
            C13a c13a = this.A01;
            long A03 = c13a.A03(b, j);
            if (A03 != -1) {
                return A03;
            }
            long j2 = c13a.A00;
            if (j2 >= RecyclerView.FOREVER_NS || A00(c13a, this) == -1) {
                break;
            }
            j = Math.max(j, j2);
        }
        return -1L;
    }

    @Override // X.InterfaceC132413j
    public final InputStream A3Z() {
        return new InputStream() { // from class: X.13g
            @Override // java.io.InputStream
            public final int available() {
                C13b c13b = C13b.this;
                if (c13b.A00) {
                    throw C0S9.A0P("closed");
                }
                return (int) Math.min(c13b.A01.A00, 2147483647L);
            }

            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                C13b.this.close();
            }

            @Override // java.io.InputStream
            public final int read(byte[] bArr, int i, int i2) {
                C13b c13b = C13b.this;
                if (c13b.A00) {
                    throw C0S9.A0P("closed");
                }
                C13K.A00(bArr.length, i, i2);
                C13a c13a = c13b.A01;
                if (c13a.A00 == 0 && C13b.A00(c13a, c13b) == -1) {
                    return -1;
                }
                return c13a.A02(bArr, i, i2);
            }

            public final String toString() {
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append(C13b.this);
                return AnonymousClass000.A0G(".inputStream()", A0L);
            }

            @Override // java.io.InputStream
            public final int read() {
                C13b c13b = C13b.this;
                if (!c13b.A00) {
                    C13a c13a = c13b.A01;
                    if (c13a.A00 == 0 && C13b.A00(c13a, c13b) == -1) {
                        return -1;
                    }
                    return c13a.readByte() & 255;
                }
                throw C0S9.A0P("closed");
            }
        };
    }

    @Override // X.AnonymousClass144
    public final long A5P(C13a c13a, long j) {
        if (c13a == null) {
            throw AnonymousClass000.A09("sink == null");
        }
        if (j < 0) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount < 0: "));
        }
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        C13a c13a2 = this.A01;
        if (c13a2.A00 == 0 && A00(c13a2, this) == -1) {
            return -1L;
        }
        return c13a2.A5P(c13a, Math.min(j, c13a2.A00));
    }

    @Override // X.InterfaceC132413j
    public final byte[] A5Q() {
        C13a c13a = this.A01;
        c13a.A0F(this.A02);
        return c13a.A5Q();
    }

    @Override // X.InterfaceC132413j
    public final long A5T() {
        byte A01;
        byte b;
        A5j(1L);
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (!A01(i2)) {
                break;
            }
            A01 = this.A01.A01(i);
            if (A01 < 48) {
                break;
            }
            if (A01 > 57) {
                if (A01 < 97) {
                    if (A01 < 65) {
                        break;
                    }
                    b = 70;
                } else {
                    b = 102;
                }
                if (A01 > b) {
                    break;
                }
            }
            i = i2;
        }
        if (i == 0) {
            throw new NumberFormatException(String.format("Expected leading [0-9a-fA-F] character but was %#x", Byte.valueOf(A01)));
        }
        return this.A01.A5T();
    }

    @Override // X.InterfaceC132413j
    public final int A5U() {
        A5j(4L);
        return this.A01.A5U();
    }

    @Override // X.InterfaceC132413j
    public final short A5W() {
        A5j(2L);
        return this.A01.A5W();
    }

    @Override // X.InterfaceC132413j
    public final String A5X(Charset charset) {
        if (charset == null) {
            throw AnonymousClass000.A09("charset == null");
        }
        C13a c13a = this.A01;
        c13a.A0F(this.A02);
        return c13a.A5X(charset);
    }

    @Override // X.InterfaceC132413j
    public final void A6L(long j) {
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        while (j > 0) {
            C13a c13a = this.A01;
            if (c13a.A00 == 0 && A00(c13a, this) == -1) {
                throw new EOFException();
            }
            long min = Math.min(j, c13a.A00);
            c13a.A6L(min);
            j -= min;
        }
    }

    @Override // X.AnonymousClass144, X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A02.A6Z();
    }

    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
    public final void close() {
        if (this.A00) {
            return;
        }
        this.A00 = true;
        this.A02.close();
        this.A01.A07();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        C13a c13a = this.A01;
        if (c13a.A00 == 0 && A00(c13a, this) == -1) {
            return -1;
        }
        return c13a.read(byteBuffer);
    }

    @Override // X.InterfaceC132413j
    public final byte readByte() {
        A5j(1L);
        return this.A01.readByte();
    }

    @Override // X.InterfaceC132413j
    public final int readInt() {
        A5j(4L);
        return this.A01.readInt();
    }

    @Override // X.InterfaceC132413j
    public final short readShort() {
        A5j(2L);
        return this.A01.readShort();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("buffer(");
        A0O.append(this.A02);
        return AnonymousClass000.A0G(")", A0O);
    }

    public C13b(AnonymousClass144 anonymousClass144) {
        this.A02 = anonymousClass144;
    }

    @Override // X.InterfaceC132413j, X.AnonymousClass156
    public final C13a A1O() {
        return this.A01;
    }

    @Override // X.InterfaceC132413j
    public final boolean A5N(C13I c13i, long j) {
        int A06 = c13i.A06();
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        if (j < 0 || A06 < 0 || A06 < A06) {
            return false;
        }
        for (int i = 0; i < A06; i++) {
            long j2 = i + j;
            if (!A01(1 + j2) || this.A01.A01(j2) != c13i.A05(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // X.InterfaceC132413j
    public final byte[] A5R(long j) {
        A5j(j);
        return this.A01.A5R(j);
    }

    @Override // X.InterfaceC132413j
    public final C13I A5S(long j) {
        A5j(j);
        return this.A01.A5S(j);
    }

    @Override // X.InterfaceC132413j
    public final void A5j(long j) {
        if (!A01(j)) {
            throw new EOFException();
        }
    }

    @Override // X.InterfaceC132413j
    public final String A5Y() {
        long j = 0;
        if (this.A00) {
            throw AnonymousClass000.A0A("closed");
        }
        while (true) {
            if (j >= RecyclerView.FOREVER_NS) {
                break;
            }
            C13a c13a = this.A01;
            long A03 = c13a.A03((byte) 10, j);
            if (A03 == -1) {
                long j2 = c13a.A00;
                if (j2 >= RecyclerView.FOREVER_NS || A00(c13a, this) == -1) {
                    break;
                }
                j = Math.max(j, j2);
            } else if (A03 != -1) {
                return c13a.A05(A03);
            }
        }
        throw C13I.A01(this.A01, new C13a());
    }
}
