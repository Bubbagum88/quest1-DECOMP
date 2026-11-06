package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.09i, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09i implements C0Gn {
    public boolean A00;
    public final C09n A01 = new C09n();
    public final C0YC A02;

    public static long A00(C09n c09n, C09i c09i) {
        return c09i.A02.read(c09n, AbstractInstallTask.MIN_PROGRESS_CHUNK);
    }

    @Override // kotlin.C0Gn
    public final boolean A2H() throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        C09n c09n = this.A01;
        return c09n.A2H() && A00(c09n, this) == -1;
    }

    @Override // kotlin.C0Gn
    public final long A3o(byte b) throws IOException {
        long jMax = 0;
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        while (jMax < Long.MAX_VALUE) {
            C09n c09n = this.A01;
            long jA05 = c09n.A05(b, jMax);
            if (jA05 != -1) {
                return jA05;
            }
            long j = c09n.A00;
            if (j >= Long.MAX_VALUE || A00(c09n, this) == -1) {
                break;
            }
            jMax = Math.max(jMax, j);
        }
        return -1L;
    }

    @Override // kotlin.C0Gn
    public final InputStream A3q() {
        return new InputStream() { // from class: X.0YG
            @Override // java.io.InputStream
            public final int available() throws IOException {
                C09i c09i = this.A00;
                if (c09i.A00) {
                    throw AnonymousClass000.A0C();
                }
                return (int) Math.min(c09i.A01.A00, 2147483647L);
            }

            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                this.A00.close();
            }

            @Override // java.io.InputStream
            public final int read() throws IOException {
                C09i c09i = this.A00;
                if (c09i.A00) {
                    throw AnonymousClass000.A0C();
                }
                C09n c09n = c09i.A01;
                if (c09n.A00 == 0 && C09i.A00(c09n, c09i) == -1) {
                    return -1;
                }
                return c09n.readByte() & 255;
            }

            public final String toString() {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append(this.A00);
                return AnonymousClass000.A0Q(".inputStream()", sbA0U);
            }

            @Override // java.io.InputStream
            public final int read(byte[] bArr, int i, int i2) throws IOException {
                C09i c09i = this.A00;
                if (!c09i.A00) {
                    C0YA.A00(bArr.length, i, i2);
                    C09n c09n = c09i.A01;
                    if (c09n.A00 == 0 && C09i.A00(c09n, c09i) == -1) {
                        return -1;
                    }
                    return c09n.A04(bArr, i, i2);
                }
                throw AnonymousClass000.A0C();
            }
        };
    }

    @Override // kotlin.C0Gn
    public final byte[] A5N() throws IOException {
        C09n c09n = this.A01;
        c09n.A74(this.A02);
        return c09n.A5N();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0042, code lost:
    
        return r6.A01.A5Q();
     */
    @Override // kotlin.C0Gn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5Q() throws java.io.IOException {
        /*
            r6 = this;
            r0 = 1
            r6.A5q(r0)
            r5 = 0
            r4 = 0
        L7:
            int r3 = r4 + 1
            long r0 = (long) r3
            boolean r0 = r6.A5p(r0)
            if (r0 == 0) goto L3c
            X.09n r2 = r6.A01
            long r0 = (long) r4
            byte r2 = r2.A03(r0)
            r0 = 48
            if (r2 < r0) goto L1f
            r0 = 57
            if (r2 <= r0) goto L3a
        L1f:
            if (r4 != 0) goto L3c
            r0 = 45
            if (r2 == r0) goto L3a
            r0 = 1
            java.lang.Object[] r1 = new java.lang.Object[r0]
            java.lang.Byte r0 = java.lang.Byte.valueOf(r2)
            r1[r5] = r0
            java.lang.String r0 = "Expected leading [0-9] or '-' character but was %#x"
            java.lang.String r1 = java.lang.String.format(r0, r1)
            java.lang.NumberFormatException r0 = new java.lang.NumberFormatException
            r0.<init>(r1)
            throw r0
        L3a:
            r4 = r3
            goto L7
        L3c:
            X.09n r0 = r6.A01
            long r0 = r0.A5Q()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09i.A5Q():long");
    }

    @Override // kotlin.C0Gn
    public final long A5R() throws IOException {
        byte bA03;
        byte b;
        A5q(1L);
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (!A5p(i2)) {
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
            throw new NumberFormatException(String.format("Expected leading [0-9a-fA-F] character but was %#x", Byte.valueOf(bA03)));
        }
        return this.A01.A5R();
    }

    @Override // kotlin.C0Gn
    public final int A5S() throws IOException {
        A5q(4L);
        return this.A01.A5S();
    }

    @Override // kotlin.C0Gn
    public final short A5V() throws IOException {
        A5q(2L);
        return this.A01.A5V();
    }

    @Override // kotlin.C0Gn
    public final String A5W(Charset charset) throws IOException {
        if (charset == null) {
            throw AnonymousClass000.A0G("charset == null");
        }
        C09n c09n = this.A01;
        c09n.A74(this.A02);
        return c09n.A5W(charset);
    }

    @Override // kotlin.C0Gn
    public final boolean A5p(long j) throws IOException {
        C09n c09n;
        if (j < 0) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        do {
            c09n = this.A01;
            if (c09n.A00 >= j) {
                return true;
            }
        } while (A00(c09n, this) != -1);
        return false;
    }

    @Override // kotlin.C0Gn
    public final void A6O(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        while (j > 0) {
            C09n c09n = this.A01;
            if (c09n.A00 == 0 && A00(c09n, this) == -1) {
                throw new EOFException();
            }
            long jMin = Math.min(j, c09n.A00);
            c09n.A6O(jMin);
            j -= jMin;
        }
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        if (this.A00) {
            return;
        }
        this.A00 = true;
        this.A02.close();
        this.A01.A0A();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        C09n c09n = this.A01;
        if (c09n.A00 == 0 && A00(c09n, this) == -1) {
            return -1;
        }
        return c09n.read(byteBuffer);
    }

    @Override // kotlin.C0Gn
    public final byte readByte() throws IOException {
        A5q(1L);
        return this.A01.readByte();
    }

    @Override // kotlin.C0Gn
    public final int readInt() throws IOException {
        A5q(4L);
        return this.A01.readInt();
    }

    @Override // kotlin.C0Gn
    public final short readShort() throws IOException {
        A5q(2L);
        return this.A01.readShort();
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("buffer(");
        sbA0Y.append(this.A02);
        return AnonymousClass000.A0Q(")", sbA0Y);
    }

    public C09i(C0YC c0yc) {
        if (c0yc == null) {
            throw AnonymousClass000.A0I("source == null");
        }
        this.A02 = c0yc;
    }

    @Override // kotlin.C0Gn
    public final C09n A1P() {
        return this.A01;
    }

    @Override // kotlin.C0Gn
    public final boolean A5J(C0YJ c0yj, long j) throws IOException {
        int iA07 = c0yj.A07();
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        if (j < 0 || iA07 < 0 || iA07 < iA07) {
            return false;
        }
        for (int i = 0; i < iA07; i++) {
            long j2 = i + j;
            if (!A5p(1 + j2) || this.A01.A03(j2) != c0yj.A06(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.C0Gn
    public final byte[] A5O(long j) throws IOException {
        A5q(j);
        return this.A01.A5O(j);
    }

    @Override // kotlin.C0Gn
    public final C0YJ A5P(long j) throws IOException {
        A5q(j);
        return this.A01.A5P(j);
    }

    @Override // kotlin.C0Gn
    public final void A5q(long j) throws IOException {
        if (!A5p(j)) {
            throw new EOFException();
        }
    }

    @Override // kotlin.C0Gn
    public final String A5X() throws IOException {
        long jMax = 0;
        if (this.A00) {
            throw AnonymousClass000.A0H("closed");
        }
        while (true) {
            if (jMax >= Long.MAX_VALUE) {
                break;
            }
            C09n c09n = this.A01;
            long jA05 = c09n.A05((byte) 10, jMax);
            if (jA05 == -1) {
                long j = c09n.A00;
                if (j >= Long.MAX_VALUE || A00(c09n, this) == -1) {
                    break;
                }
                jMax = Math.max(jMax, j);
            } else if (jA05 != -1) {
                return c09n.A07(jA05);
            }
        }
        C09n c09n2 = new C09n();
        C09n c09n3 = this.A01;
        c09n3.A0J(c09n2, 0L, Math.min(32L, c09n3.A00));
        throw C09n.A00(c09n3, c09n2);
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws IOException {
        if (c09n != null) {
            if (j >= 0) {
                if (!this.A00) {
                    C09n c09n2 = this.A01;
                    if (c09n2.A00 == 0 && A00(c09n2, this) == -1) {
                        return -1L;
                    }
                    return c09n2.read(c09n, Math.min(j, c09n2.A00));
                }
                throw AnonymousClass000.A0H("closed");
            }
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        throw AnonymousClass000.A0G("sink == null");
    }
}
