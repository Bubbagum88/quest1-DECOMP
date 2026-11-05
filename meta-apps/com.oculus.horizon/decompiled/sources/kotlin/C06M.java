package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.06M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06M implements C0AW {
    public boolean A00;
    public final C06P A01 = new C06P();
    public final InterfaceC05190gs A02;

    public static long A00(C06P c06p, C06M c06m) {
        return c06m.A02.read(c06p, AbstractInstallTask.MIN_PROGRESS_CHUNK);
    }

    @Override // kotlin.C0AW
    public final boolean A2M() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        C06P c06p = this.A01;
        return c06p.A2M() && A00(c06p, this) == -1;
    }

    @Override // kotlin.C0AW
    public final long A43(byte b) throws IOException {
        long jMax = 0;
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        while (jMax < Long.MAX_VALUE) {
            C06P c06p = this.A01;
            long jA05 = c06p.A05(b, jMax);
            if (jA05 != -1) {
                return jA05;
            }
            long j = c06p.A00;
            if (j >= Long.MAX_VALUE || A00(c06p, this) == -1) {
                break;
            }
            jMax = Math.max(jMax, j);
        }
        return -1L;
    }

    @Override // kotlin.C0AW
    public final InputStream A44() {
        return new InputStream() { // from class: X.0gn
            @Override // java.io.InputStream
            public final int available() throws IOException {
                C06M c06m = this.A00;
                if (c06m.A00) {
                    throw AnonymousClass000.A0E("closed");
                }
                return (int) Math.min(c06m.A01.A00, 2147483647L);
            }

            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                this.A00.close();
            }

            @Override // java.io.InputStream
            public final int read(byte[] bArr, int i, int i2) throws IOException {
                C06M c06m = this.A00;
                if (c06m.A00) {
                    throw AnonymousClass000.A0E("closed");
                }
                C0gx.A00(bArr.length, i, i2);
                C06P c06p = c06m.A01;
                if (c06p.A00 == 0 && C06M.A00(c06p, c06m) == -1) {
                    return -1;
                }
                return c06p.A04(bArr, i, i2);
            }

            public final String toString() {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                return AnonymousClass000.A0U(".inputStream()", sbA0b);
            }

            @Override // java.io.InputStream
            public final int read() throws IOException {
                C06M c06m = this.A00;
                if (!c06m.A00) {
                    C06P c06p = c06m.A01;
                    if (c06p.A00 == 0 && C06M.A00(c06p, c06m) == -1) {
                        return -1;
                    }
                    return c06p.readByte() & 255;
                }
                throw AnonymousClass000.A0E("closed");
            }
        };
    }

    @Override // kotlin.C0AW
    public final byte[] A6m() throws IOException {
        C06P c06p = this.A01;
        c06p.A98(this.A02);
        return c06p.A6m();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0043, code lost:
    
        return r6.A01.A6p();
     */
    @Override // kotlin.C0AW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A6p() throws java.io.IOException {
        /*
            r6 = this;
            r0 = 1
            r6.A7G(r0)
            r5 = 0
            r4 = 0
        L7:
            int r3 = r4 + 1
            long r0 = (long) r3
            boolean r0 = r6.A7F(r0)
            if (r0 == 0) goto L3d
            X.06P r2 = r6.A01
            long r0 = (long) r4
            byte r2 = r2.A03(r0)
            r0 = 48
            if (r2 < r0) goto L1f
            r0 = 57
            if (r2 <= r0) goto L3b
        L1f:
            if (r4 != 0) goto L3d
            r0 = 45
            if (r2 == r0) goto L3b
            java.lang.Object[] r1 = kotlin.AnonymousClass001.A08()
            java.lang.Byte r0 = java.lang.Byte.valueOf(r2)
            r1[r5] = r0
            java.lang.String r0 = "Expected leading [0-9] or '-' character but was %#x"
            java.lang.String r1 = java.lang.String.format(r0, r1)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L3b:
            r4 = r3
            goto L7
        L3d:
            X.06P r0 = r6.A01
            long r0 = r0.A6p()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06M.A6p():long");
    }

    @Override // kotlin.C0AW
    public final long A6q() throws IOException {
        byte bA03;
        byte b;
        A7G(1L);
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (!A7F(i2)) {
                break;
            }
            bA03 = this.A01.A03(i);
            if (bA03 < 48) {
                break;
            }
            if (bA03 > 57) {
                if (bA03 < 97) {
                    if (bA03 < 65) {
                        break;
                    }
                    b = 70;
                } else {
                    b = 102;
                }
                if (bA03 > b) {
                    break;
                }
            }
            i = i2;
        }
        if (i == 0) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = Byte.valueOf(bA03);
            throw new NumberFormatException(String.format("Expected leading [0-9a-fA-F] character but was %#x", objArrA08));
        }
        return this.A01.A6q();
    }

    @Override // kotlin.C0AW
    public final int A6r() throws IOException {
        A7G(4L);
        return this.A01.A6r();
    }

    @Override // kotlin.C0AW
    public final short A6u() throws IOException {
        A7G(2L);
        return this.A01.A6u();
    }

    @Override // kotlin.C0AW
    public final String A6v(Charset charset) throws IOException {
        if (charset == null) {
            throw AnonymousClass000.A0H("charset == null");
        }
        C06P c06p = this.A01;
        c06p.A98(this.A02);
        return c06p.A6v(charset);
    }

    @Override // kotlin.C0AW
    public final boolean A7F(long j) throws IOException {
        C06P c06p;
        if (j < 0) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
        }
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        do {
            c06p = this.A01;
            if (c06p.A00 >= j) {
                return true;
            }
        } while (A00(c06p, this) != -1);
        return false;
    }

    @Override // kotlin.C0AW
    public final void A7z(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        while (j > 0) {
            C06P c06p = this.A01;
            if (c06p.A00 == 0 && A00(c06p, this) == -1) {
                throw new EOFException();
            }
            long jMin = Math.min(j, c06p.A00);
            c06p.A7z(jMin);
            j -= jMin;
        }
    }

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        if (this.A00) {
            return;
        }
        this.A00 = true;
        this.A02.close();
        this.A01.A0B();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        C06P c06p = this.A01;
        if (c06p.A00 == 0 && A00(c06p, this) == -1) {
            return -1;
        }
        return c06p.read(byteBuffer);
    }

    @Override // kotlin.C0AW
    public final byte readByte() throws IOException {
        A7G(1L);
        return this.A01.readByte();
    }

    @Override // kotlin.C0AW
    public final int readInt() throws IOException {
        A7G(4L);
        return this.A01.readInt();
    }

    @Override // kotlin.C0AW
    public final short readShort() throws IOException {
        A7G(2L);
        return this.A01.readShort();
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("buffer(");
        sbA0f.append(this.A02);
        return AnonymousClass000.A0U(")", sbA0f);
    }

    public C06M(InterfaceC05190gs interfaceC05190gs) {
        if (interfaceC05190gs == null) {
            throw AnonymousClass000.A0K("source == null");
        }
        this.A02 = interfaceC05190gs;
    }

    @Override // kotlin.C0AW
    public final boolean A6i(C05060gd c05060gd, long j) throws IOException {
        int iA07 = c05060gd.A07();
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        if (j < 0 || iA07 < 0 || iA07 < iA07) {
            return false;
        }
        for (int i = 0; i < iA07; i++) {
            long j2 = i + j;
            if (!A7F(1 + j2) || this.A01.A03(j2) != c05060gd.A06(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0AW
    public final byte[] A6n(long j) throws IOException {
        A7G(j);
        return this.A01.A6n(j);
    }

    @Override // kotlin.C0AW
    public final C05060gd A6o(long j) throws IOException {
        A7G(j);
        return this.A01.A6o(j);
    }

    @Override // kotlin.C0AW
    public final void A7G(long j) throws IOException {
        if (!A7F(j)) {
            throw new EOFException();
        }
    }

    @Override // kotlin.C0AW
    public final C06P A1O() {
        return this.A01;
    }

    @Override // kotlin.C0AW
    public final String A6w() throws IOException {
        long jMax = 0;
        if (this.A00) {
            throw AnonymousClass000.A0J("closed");
        }
        while (true) {
            if (jMax >= Long.MAX_VALUE) {
                break;
            }
            C06P c06p = this.A01;
            long jA05 = c06p.A05((byte) 10, jMax);
            if (jA05 == -1) {
                long j = c06p.A00;
                if (j >= Long.MAX_VALUE || A00(c06p, this) == -1) {
                    break;
                }
                jMax = Math.max(jMax, j);
            } else if (jA05 != -1) {
                return c06p.A07(jA05);
            }
        }
        C06P c06p2 = new C06P();
        C06P c06p3 = this.A01;
        c06p3.A0K(c06p2, 0L, Math.min(32L, c06p3.A00));
        throw C06P.A00(c06p3, c06p2);
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) throws IOException {
        if (c06p != null) {
            if (j >= 0) {
                if (!this.A00) {
                    C06P c06p2 = this.A01;
                    if (c06p2.A00 == 0 && A00(c06p2, this) == -1) {
                        return -1L;
                    }
                    return c06p2.read(c06p, Math.min(j, c06p2.A00));
                }
                throw AnonymousClass000.A0J("closed");
            }
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
        }
        throw AnonymousClass000.A0H("sink == null");
    }
}
