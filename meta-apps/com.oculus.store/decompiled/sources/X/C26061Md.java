package X;

import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* renamed from: X.1Md, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26061Md implements InterfaceC26221Mt {
    public boolean A00;
    public final C26051Mc A01 = new C26051Mc();
    public final C1L4 A02;

    public C26061Md(C1L4 c1l4) {
        this.A02 = c1l4;
    }

    public static final long A00(C26061Md c26061Md, byte b, long j) {
        long jMax = 0;
        if (c26061Md.A00) {
            throw new IllegalStateException("closed");
        }
        if (0 > j) {
            throw new IllegalArgumentException(AbstractC10410d4.A0N("fromIndex=", " toIndex=", 0L, j));
        }
        while (jMax < j) {
            C26051Mc c26051Mc = c26061Md.A01;
            long jA05 = c26051Mc.A05(b, jMax, j);
            if (jA05 != -1) {
                return jA05;
            }
            long j2 = c26051Mc.A00;
            if (j2 >= j || c26061Md.A02.AJW(c26051Mc, 8192L) == -1) {
                break;
            }
            jMax = Math.max(jMax, j2);
        }
        return -1L;
    }

    private final boolean A01(long j) {
        C26051Mc c26051Mc;
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount < 0: ", j));
        }
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        do {
            c26051Mc = this.A01;
            if (c26051Mc.A00 >= j) {
                return true;
            }
        } while (this.A02.AJW(c26051Mc, 8192L) != -1);
        return false;
    }

    @Override // X.InterfaceC26221Mt
    public final boolean A4l() {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        C26051Mc c26051Mc = this.A01;
        return c26051Mc.A4l() && this.A02.AJW(c26051Mc, 8192L) == -1;
    }

    @Override // X.InterfaceC26221Mt
    public final C26051Mc A5r() {
        return this.A01;
    }

    @Override // X.InterfaceC26221Mt
    public final InputStream AB9() {
        return new InputStream() { // from class: X.1Mk
            @Override // java.io.InputStream
            public final int available() throws IOException {
                C26061Md c26061Md = this.A00;
                if (c26061Md.A00) {
                    throw new IOException("closed");
                }
                return (int) Math.min(c26061Md.A01.A00, 2147483647L);
            }

            @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
            public final void close() {
                this.A00.close();
            }

            @Override // java.io.InputStream
            public final int read(byte[] bArr, int i, int i2) throws IOException {
                C12060fs.A0P(bArr, 0);
                C26061Md c26061Md = this.A00;
                if (c26061Md.A00) {
                    throw new IOException("closed");
                }
                C1LQ.A01(bArr.length, i, i2);
                C26051Mc c26051Mc = c26061Md.A01;
                if (c26051Mc.A00 == 0 && c26061Md.A02.AJW(c26051Mc, 8192L) == -1) {
                    return -1;
                }
                return c26051Mc.A03(bArr, i, i2);
            }

            public final String toString() {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(this.A00);
                return AnonymousClass000.A0i(".inputStream()", sbA0l);
            }

            @Override // java.io.InputStream
            public final long transferTo(OutputStream outputStream) throws IOException {
                C12060fs.A0P(outputStream, 0);
                C26061Md c26061Md = this.A00;
                if (c26061Md.A00) {
                    throw AnonymousClass000.A0T("closed");
                }
                long j = 0;
                while (true) {
                    C26051Mc c26051Mc = c26061Md.A01;
                    if (c26051Mc.A00 == 0 && c26061Md.A02.AJW(c26051Mc, 8192L) == -1) {
                        return j;
                    }
                    long j2 = c26051Mc.A00;
                    j += j2;
                    C1LQ.A01(j2, 0L, j2);
                    C1ND c1ndA00 = c26051Mc.A01;
                    while (true) {
                        C1ND c1nd = c1ndA00;
                        while (j2 > 0) {
                            C12060fs.A0O(c1ndA00);
                            int i = c1ndA00.A00;
                            int i2 = c1ndA00.A01;
                            int iMin = (int) Math.min(j2, i - i2);
                            outputStream.write(c1ndA00.A06, i2, iMin);
                            int i3 = c1ndA00.A01 + iMin;
                            c1ndA00.A01 = i3;
                            long j3 = iMin;
                            c26051Mc.A00 -= j3;
                            j2 -= j3;
                            if (i3 == c1ndA00.A00) {
                                break;
                            }
                        }
                        c1ndA00 = c1ndA00.A00();
                        c26051Mc.A01 = c1ndA00;
                        AbstractC26271My.A01(c1nd);
                    }
                }
            }

            @Override // java.io.InputStream
            public final int read() throws IOException {
                C26061Md c26061Md = this.A00;
                if (!c26061Md.A00) {
                    C26051Mc c26051Mc = c26061Md.A01;
                    if (c26051Mc.A00 == 0 && c26061Md.A02.AJW(c26051Mc, 8192L) == -1) {
                        return -1;
                    }
                    return c26051Mc.readByte() & 255;
                }
                throw AnonymousClass000.A0T("closed");
            }
        };
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0026, code lost:
    
        if (r6.A02.AJW(r3, 8192) == (-1)) goto L12;
     */
    @Override // X.C1L4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long AJW(X.C26051Mc r7, long r8) {
        /*
            r6 = this;
            r0 = 0
            X.C12060fs.A0P(r7, r0)
            r4 = 0
            int r0 = (r8 > r4 ? 1 : (r8 == r4 ? 0 : -1))
            if (r0 < 0) goto L3c
            boolean r0 = r6.A00
            if (r0 != 0) goto L34
            X.1Mc r3 = r6.A01
            long r1 = r3.A00
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 != 0) goto L29
            int r0 = (r8 > r4 ? 1 : (r8 == r4 ? 0 : -1))
            if (r0 == 0) goto L28
            X.1L4 r2 = r6.A02
            r0 = 8192(0x2000, double:4.0474E-320)
            long r1 = r2.AJW(r3, r0)
            r4 = -1
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 != 0) goto L29
        L28:
            return r4
        L29:
            long r0 = r3.A00
            long r0 = java.lang.Math.min(r8, r0)
            long r4 = r3.AJW(r7, r0)
            return r4
        L34:
            java.lang.String r0 = "closed"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        L3c:
            java.lang.String r0 = "byteCount < 0: "
            java.lang.String r0 = X.AbstractC10410d4.A0E(r0, r8)
            java.lang.IllegalArgumentException r1 = new java.lang.IllegalArgumentException
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C26061Md.AJW(X.1Mc, long):long");
    }

    @Override // X.InterfaceC26221Mt
    public final byte[] AJY() {
        C26051Mc c26051Mc = this.A01;
        c26051Mc.AOQ(this.A02);
        return c26051Mc.AJZ(c26051Mc.A00);
    }

    @Override // X.InterfaceC26221Mt
    public final byte[] AJZ(long j) throws EOFException {
        AKk(j);
        return this.A01.AJZ(j);
    }

    @Override // X.InterfaceC26221Mt
    public final C1L8 AJa(long j) throws EOFException {
        AKk(j);
        return this.A01.AJa(j);
    }

    @Override // X.InterfaceC26221Mt
    public final long AJc() throws EOFException {
        byte bA02;
        AKk(1L);
        long j = 0;
        while (true) {
            long j2 = j + 1;
            if (!A01(j2)) {
                break;
            }
            bA02 = this.A01.A02(j);
            if ((bA02 < 48 || bA02 > 57) && !(j == 0 && bA02 == 45)) {
                break;
            }
            j = j2;
        }
        if (j == 0) {
            String string = Integer.toString(bA02, 16);
            C12060fs.A0L(string);
            throw AbstractC10410d4.A09("Expected a digit or '-' but was 0x", string);
        }
        return this.A01.AJc();
    }

    @Override // X.InterfaceC26221Mt
    public final void AJe(C26051Mc c26051Mc, long j) throws EOFException {
        C12060fs.A0P(c26051Mc, 0);
        try {
            AKk(j);
            this.A01.AJe(c26051Mc, j);
        } catch (EOFException e) {
            c26051Mc.AOQ(this.A01);
            throw e;
        }
    }

    @Override // X.InterfaceC26221Mt
    public final long AJg() throws EOFException {
        byte bA02;
        byte b;
        AKk(1L);
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (!A01(i2)) {
                break;
            }
            bA02 = this.A01.A02(i);
            if (bA02 < 48) {
                break;
            }
            if (bA02 > 57) {
                if (bA02 < 97) {
                    if (bA02 < 65) {
                        break;
                    }
                    b = 70;
                } else {
                    b = 102;
                }
                if (bA02 > b) {
                    break;
                }
            }
            i = i2;
        }
        if (i == 0) {
            String string = Integer.toString(bA02, 16);
            C12060fs.A0L(string);
            throw AbstractC10410d4.A09("Expected leading [0-9a-fA-F] character but was 0x", string);
        }
        return this.A01.AJg();
    }

    @Override // X.InterfaceC26221Mt
    public final String AJk(Charset charset) {
        C12060fs.A0P(charset, 0);
        C26051Mc c26051Mc = this.A01;
        c26051Mc.AOQ(this.A02);
        return C26051Mc.A00(charset, c26051Mc, c26051Mc.A00);
    }

    @Override // X.InterfaceC26221Mt
    public final String AJl() {
        return AJm(Long.MAX_VALUE);
    }

    @Override // X.InterfaceC26221Mt
    public final String AJm(long j) throws EOFException {
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("limit < 0: ", j));
        }
        long j2 = j == Long.MAX_VALUE ? Long.MAX_VALUE : j + 1;
        long jA00 = A00(this, (byte) 10, j2);
        if (jA00 != -1) {
            return AbstractC26281Mz.A01(this.A01, jA00);
        }
        if (j2 < Long.MAX_VALUE && A01(j2)) {
            C26051Mc c26051Mc = this.A01;
            if (c26051Mc.A02(j2 - 1) == 13 && A01(1 + j2) && c26051Mc.A02(j2) == 10) {
                return AbstractC26281Mz.A01(c26051Mc, j2);
            }
        }
        C26051Mc c26051Mc2 = new C26051Mc();
        C26051Mc c26051Mc3 = this.A01;
        c26051Mc3.A0G(c26051Mc2, 0L, Math.min(32L, c26051Mc3.A00));
        StringBuilder sb = new StringBuilder("\\n not found: limit=");
        sb.append(Math.min(c26051Mc3.A00, j));
        sb.append(" content=");
        sb.append(c26051Mc2.AJa(c26051Mc2.A00).A05());
        sb.append((char) 8230);
        throw new EOFException(sb.toString());
    }

    @Override // X.InterfaceC26221Mt
    public final void AKk(long j) throws EOFException {
        if (!A01(j)) {
            throw new EOFException();
        }
    }

    @Override // X.InterfaceC26221Mt
    public final int ALL(C13140i2 c13140i2) throws EOFException {
        C12060fs.A0P(c13140i2, 0);
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        while (true) {
            C26051Mc c26051Mc = this.A01;
            int iA00 = AbstractC26281Mz.A00(c26051Mc, c13140i2, true);
            if (iA00 != -2) {
                if (iA00 != -1) {
                    c26051Mc.AMq(c13140i2.A01[iA00].A04());
                    return iA00;
                }
            } else if (this.A02.AJW(c26051Mc, 8192L) == -1) {
                break;
            }
        }
        return -1;
    }

    @Override // X.InterfaceC26221Mt
    public final void AMq(long j) throws EOFException {
        if (this.A00) {
            throw new IllegalStateException("closed");
        }
        while (j > 0) {
            C26051Mc c26051Mc = this.A01;
            if (c26051Mc.A00 == 0 && this.A02.AJW(c26051Mc, 8192L) == -1) {
                throw new EOFException();
            }
            long jMin = Math.min(j, c26051Mc.A00);
            c26051Mc.AMq(jMin);
            j -= jMin;
        }
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A02.ANR();
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A00) {
            return;
        }
        this.A00 = true;
        this.A02.close();
        C26051Mc c26051Mc = this.A01;
        c26051Mc.AMq(c26051Mc.A00);
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        C12060fs.A0P(byteBuffer, 0);
        C26051Mc c26051Mc = this.A01;
        if (c26051Mc.A00 == 0 && this.A02.AJW(c26051Mc, 8192L) == -1) {
            return -1;
        }
        return c26051Mc.read(byteBuffer);
    }

    @Override // X.InterfaceC26221Mt
    public final byte readByte() throws EOFException {
        AKk(1L);
        return this.A01.readByte();
    }

    @Override // X.InterfaceC26221Mt
    public final void readFully(byte[] bArr) throws EOFException {
        C12060fs.A0P(bArr, 0);
        try {
            AKk(bArr.length);
            this.A01.readFully(bArr);
        } catch (EOFException e) {
            int i = 0;
            while (true) {
                C26051Mc c26051Mc = this.A01;
                long j = c26051Mc.A00;
                if (j <= 0) {
                    throw e;
                }
                int iA03 = c26051Mc.A03(bArr, i, (int) j);
                if (iA03 == -1) {
                    throw new AssertionError();
                }
                i += iA03;
            }
        }
    }

    @Override // X.InterfaceC26221Mt
    public final int readInt() throws EOFException {
        AKk(4L);
        return this.A01.readInt();
    }

    @Override // X.InterfaceC26221Mt
    public final long readLong() throws EOFException {
        AKk(8L);
        return this.A01.readLong();
    }

    @Override // X.InterfaceC26221Mt
    public final short readShort() throws EOFException {
        AKk(2L);
        return this.A01.readShort();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A02, AnonymousClass000.A0o("buffer("));
    }
}
