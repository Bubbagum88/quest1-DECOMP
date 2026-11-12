package X;

import java.io.DataInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import java.util.zip.CRC32;
import java.util.zip.CheckedInputStream;

/* renamed from: X.1rU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38371rU extends InputStream {
    public InputStream A00;
    public C38581rq A01;
    public int A02;
    public AbstractC38491rg A05;
    public C38381rV A04 = null;
    public final C38391rW A07 = new C38391rW();
    public boolean A06 = false;
    public IOException A03 = null;

    public C38371rU(InputStream inputStream) throws IOException {
        byte[] bArr = new byte[12];
        new DataInputStream(inputStream).readFully(bArr);
        A00(inputStream, bArr, -1);
    }

    private void A00(InputStream inputStream, byte[] bArr, int i) throws C38571rp {
        AbstractC38491rg c38331rP;
        this.A00 = inputStream;
        this.A02 = i;
        int i2 = 0;
        while (true) {
            byte[] bArr2 = AbstractC38551rn.A01;
            if (i2 >= 6) {
                if (!AbstractC38341rQ.A01(bArr, 6, 2, 8)) {
                    throw new C38511ri("XZ Stream Header is corrupt");
                }
                try {
                    if (bArr[6] == 0) {
                        byte b = bArr[7];
                        if ((b & 255) < 16) {
                            C38581rq c38581rq = new C38581rq();
                            c38581rq.A00 = b;
                            this.A01 = c38581rq;
                            if (b == 0) {
                                c38331rP = new AbstractC38491rg() { // from class: X.1rR
                                    {
                                        this.A00 = 0;
                                        this.A01 = "None";
                                    }
                                };
                            } else if (b == 1) {
                                c38331rP = new C38331rP();
                            } else {
                                if (b != 4) {
                                    if (b == 10) {
                                        try {
                                            c38331rP = new C38321rO();
                                        } catch (NoSuchAlgorithmException unused) {
                                        }
                                    }
                                    StringBuffer stringBuffer = new StringBuffer("Unsupported Check ID ");
                                    stringBuffer.append((int) b);
                                    throw new C38531rl(stringBuffer.toString());
                                }
                                c38331rP = new C38481rf();
                            }
                            this.A05 = c38331rP;
                            return;
                        }
                    }
                    throw new C38531rl();
                } catch (C38531rl unused2) {
                    throw new C38531rl("Unsupported options in XZ Stream Header");
                }
            }
            if (bArr[i2] != bArr2[i2]) {
                throw new C38571rp() { // from class: X.1rh
                    public static final long serialVersionUID = 3;
                };
            }
            i2++;
        }
    }

    @Override // java.io.InputStream
    public final int available() throws IOException {
        if (this.A00 == null) {
            throw new C38571rp("Stream closed");
        }
        IOException iOException = this.A03;
        if (iOException != null) {
            throw iOException;
        }
        C38381rV c38381rV = this.A04;
        if (c38381rV == null) {
            return 0;
        }
        return c38381rV.A03.available();
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        InputStream inputStream = this.A00;
        if (inputStream != null) {
            try {
                inputStream.close();
            } finally {
                this.A00 = null;
            }
        }
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        int i3;
        int i4 = i;
        int i5 = i2;
        if (i < 0 || i2 < 0 || (i3 = i + i2) < 0 || i3 > bArr.length) {
            throw new IndexOutOfBoundsException();
        }
        if (i2 == 0) {
            return 0;
        }
        if (this.A00 == null) {
            throw new C38571rp("Stream closed");
        }
        IOException iOException = this.A03;
        if (iOException != null) {
            throw iOException;
        }
        if (!this.A06) {
            int i6 = 0;
            while (true) {
                try {
                    C38381rV c38381rV = this.A04;
                    if (c38381rV == null) {
                        try {
                            c38381rV = new C38381rV(this.A00, this.A05, this.A02);
                            this.A04 = c38381rV;
                        } catch (C38561ro unused) {
                            C38391rW c38391rW = this.A07;
                            InputStream inputStream = this.A00;
                            CRC32 crc32 = new CRC32();
                            int i7 = 0;
                            crc32.update(0);
                            CheckedInputStream checkedInputStream = new CheckedInputStream(inputStream, crc32);
                            if (AbstractC38341rQ.A00(checkedInputStream) != c38391rW.A02) {
                                throw new C38511ri("XZ Index is corrupt");
                            }
                            C38391rW c38391rW2 = new C38391rW();
                            for (long j = 0; j < c38391rW.A02; j++) {
                                try {
                                    c38391rW2.A00(AbstractC38341rQ.A00(checkedInputStream), AbstractC38341rQ.A00(checkedInputStream));
                                    if (c38391rW2.A00 > c38391rW.A00 || c38391rW2.A03 > c38391rW.A03 || c38391rW2.A01 > c38391rW.A01) {
                                        throw new C38511ri("XZ Index is corrupt");
                                    }
                                } catch (C38571rp unused2) {
                                    throw new C38511ri("XZ Index is corrupt");
                                }
                            }
                            if (c38391rW2.A00 != c38391rW.A00 || c38391rW2.A03 != c38391rW.A03 || c38391rW2.A01 != c38391rW.A01 || !Arrays.equals(c38391rW2.A04.A01(), c38391rW.A04.A01())) {
                                throw new C38511ri("XZ Index is corrupt");
                            }
                            DataInputStream dataInputStream = new DataInputStream(checkedInputStream);
                            long j2 = c38391rW.A02;
                            int i8 = 0;
                            do {
                                i8++;
                                j2 >>= 7;
                            } while (j2 != 0);
                            for (int i9 = (int) ((4 - (((i8 + 1) + c38391rW.A01) + 4)) & 3); i9 > 0; i9--) {
                                if (dataInputStream.readUnsignedByte() != 0) {
                                    throw new C38511ri("XZ Index is corrupt");
                                }
                            }
                            long value = crc32.getValue();
                            while (((value >>> (i7 * 8)) & 255) == dataInputStream.readUnsignedByte()) {
                                i7++;
                                if (i7 >= 4) {
                                    byte[] bArr2 = new byte[12];
                                    new DataInputStream(this.A00).readFully(bArr2);
                                    byte b = bArr2[10];
                                    byte[] bArr3 = AbstractC38551rn.A00;
                                    int i10 = 0;
                                    if (b != bArr3[0] || bArr2[11] != bArr3[1]) {
                                        throw new C38511ri("XZ Stream Footer is corrupt");
                                    }
                                    if (!AbstractC38341rQ.A01(bArr2, 4, 6, 0)) {
                                        throw new C38511ri("XZ Stream Footer is corrupt");
                                    }
                                    try {
                                        if (bArr2[8] == 0) {
                                            byte b2 = bArr2[9];
                                            if ((b2 & 255) < 16) {
                                                long j3 = 0;
                                                do {
                                                    j3 |= (bArr2[i10 + 4] & 255) << (i10 * 8);
                                                    i10++;
                                                } while (i10 < 4);
                                                long j4 = (j3 + 1) * 4;
                                                if (this.A01.A00 == b2) {
                                                    long j5 = c38391rW.A02;
                                                    int i11 = 0;
                                                    do {
                                                        i11++;
                                                        j5 >>= 7;
                                                    } while (j5 != 0);
                                                    if (((i11 + 1 + c38391rW.A01 + 4 + 3) & (-4)) == j4) {
                                                        this.A06 = true;
                                                        if (i6 > 0) {
                                                            return i6;
                                                        }
                                                    }
                                                }
                                                throw new C38511ri("XZ Stream Footer does not match Stream Header");
                                            }
                                        }
                                        throw new C38531rl();
                                    } catch (C38531rl unused3) {
                                        throw new C38531rl("Unsupported options in XZ Stream Footer");
                                    }
                                }
                            }
                            throw new C38511ri("XZ Index is corrupt");
                        }
                    }
                    int i12 = c38381rV.read(bArr, i4, i5);
                    if (i12 > 0) {
                        i6 += i12;
                        i4 += i12;
                        i5 -= i12;
                        if (i5 <= 0) {
                            break;
                        }
                    } else if (i12 == -1) {
                        C38391rW c38391rW3 = this.A07;
                        C38381rV c38381rV2 = this.A04;
                        c38391rW3.A00(c38381rV2.A06 + c38381rV2.A08.A00 + c38381rV2.A09.A00, c38381rV2.A01);
                        this.A04 = null;
                    }
                } catch (IOException e) {
                    this.A03 = e;
                    if (i6 == 0) {
                        throw e;
                    }
                }
            }
            return i6;
        }
        return -1;
    }

    public C38371rU(InputStream inputStream, byte[] bArr, int i) throws C38571rp {
        A00(inputStream, bArr, i);
    }

    @Override // java.io.InputStream
    public final int read() {
        return AnonymousClass003.A08(this);
    }
}
