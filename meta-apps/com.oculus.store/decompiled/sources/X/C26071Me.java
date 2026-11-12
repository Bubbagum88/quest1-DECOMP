package X;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.1Me, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26071Me implements C1L4 {
    public byte A00;
    public final CRC32 A01;
    public final Inflater A02;
    public final C26061Md A03;
    public final C26081Mf A04;

    public C26071Me(C1L4 c1l4) {
        C12060fs.A0P(c1l4, 0);
        C26061Md c26061Md = new C26061Md(c1l4);
        this.A03 = c26061Md;
        Inflater inflater = new Inflater(true);
        this.A02 = inflater;
        this.A04 = new C26081Mf(inflater, c26061Md);
        this.A01 = new CRC32();
    }

    public static final void A00(String str, int i, int i2) throws IOException {
        CharSequence charSequenceSubSequence;
        CharSequence charSequenceSubSequence2;
        if (i2 == i) {
            return;
        }
        String strA00 = C1LQ.A00(i2);
        int length = strA00.length();
        if (8 <= length) {
            charSequenceSubSequence = strA00.subSequence(0, length);
        } else {
            StringBuilder sb = new StringBuilder(8);
            int i3 = 8 - length;
            int i4 = 1;
            if (1 <= i3) {
                while (true) {
                    sb.append('0');
                    if (i4 == i3) {
                        break;
                    } else {
                        i4++;
                    }
                }
            }
            sb.append((CharSequence) strA00);
            charSequenceSubSequence = sb;
        }
        String string = charSequenceSubSequence.toString();
        String strA002 = C1LQ.A00(i);
        int length2 = strA002.length();
        if (8 <= length2) {
            charSequenceSubSequence2 = strA002.subSequence(0, length2);
        } else {
            StringBuilder sb2 = new StringBuilder(8);
            int i5 = 8 - length2;
            int i6 = 1;
            if (1 <= i5) {
                while (true) {
                    sb2.append('0');
                    if (i6 == i5) {
                        break;
                    } else {
                        i6++;
                    }
                }
            }
            sb2.append((CharSequence) strA002);
            charSequenceSubSequence2 = sb2;
        }
        throw new IOException(AbstractC10410d4.A0Y(str, ": actual 0x", string, " != expected 0x", charSequenceSubSequence2.toString()));
    }

    private final void A01(C26051Mc c26051Mc, long j, long j2) {
        C1ND c1nd = c26051Mc.A01;
        while (true) {
            C12060fs.A0O(c1nd);
            long j3 = c1nd.A00 - c1nd.A01;
            if (j < j3) {
                break;
            }
            j -= j3;
            c1nd = c1nd.A02;
        }
        while (j2 > 0) {
            int iMin = (int) Math.min(c1nd.A00 - r4, j2);
            this.A01.update(c1nd.A06, (int) (c1nd.A01 + j), iMin);
            j2 -= iMin;
            c1nd = c1nd.A02;
            C12060fs.A0O(c1nd);
            j = 0;
        }
    }

    @Override // X.C1L4
    public final long AJW(C26051Mc c26051Mc, long j) throws DataFormatException, IOException {
        C12060fs.A0P(c26051Mc, 0);
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount < 0: ", j));
        }
        if (j == 0) {
            return 0L;
        }
        byte b = this.A00;
        if (b == 0) {
            C26061Md c26061Md = this.A03;
            c26061Md.AKk(10L);
            C26051Mc c26051Mc2 = c26061Md.A01;
            byte bA02 = c26051Mc2.A02(3L);
            boolean z = false;
            if (((bA02 >> 1) & 1) == 1) {
                z = true;
                A01(c26051Mc2, 0L, 10L);
            }
            A00("ID1ID2", 8075, c26061Md.readShort());
            c26061Md.AMq(8L);
            if (((bA02 >> 2) & 1) == 1) {
                c26061Md.AKk(2L);
                if (z) {
                    A01(c26051Mc2, 0L, 2L);
                }
                short s = c26051Mc2.readShort();
                long j2 = ((short) (((s & 255) << 8) | ((65280 & s) >>> 8))) & 65535;
                c26061Md.AKk(j2);
                if (z) {
                    A01(c26051Mc2, 0L, j2);
                }
                c26061Md.AMq(j2);
            }
            if (((bA02 >> 3) & 1) == 1) {
                long jA00 = C26061Md.A00(c26061Md, (byte) 0, Long.MAX_VALUE);
                if (jA00 == -1) {
                    throw new EOFException();
                }
                if (z) {
                    A01(c26051Mc2, 0L, jA00 + 1);
                }
                c26061Md.AMq(jA00 + 1);
            }
            if (((bA02 >> 4) & 1) == 1) {
                long jA002 = C26061Md.A00(c26061Md, (byte) 0, Long.MAX_VALUE);
                if (jA002 == -1) {
                    throw new EOFException();
                }
                if (z) {
                    A01(c26051Mc2, 0L, jA002 + 1);
                }
                c26061Md.AMq(jA002 + 1);
            }
            if (z) {
                c26061Md.AKk(2L);
                short s2 = c26051Mc2.readShort();
                CRC32 crc32 = this.A01;
                A00("FHCRC", (short) (((s2 & 255) << 8) | ((65280 & s2) >>> 8)), (short) crc32.getValue());
                crc32.reset();
            }
            this.A00 = (byte) 1;
            b = 1;
        }
        if (b != 1) {
            if (b == 2) {
            }
            return -1L;
        }
        long j3 = c26051Mc.A00;
        long jAJW = this.A04.AJW(c26051Mc, j);
        if (jAJW != -1) {
            A01(c26051Mc, j3, jAJW);
            return jAJW;
        }
        this.A00 = (byte) 2;
        C26061Md c26061Md2 = this.A03;
        c26061Md2.AKk(4L);
        C26051Mc c26051Mc3 = c26061Md2.A01;
        int i = c26051Mc3.readInt();
        A00("CRC", ((i & 255) << 24) | (((-16777216) & i) >>> 24) | ((16711680 & i) >>> 8) | ((65280 & i) << 8), (int) this.A01.getValue());
        c26061Md2.AKk(4L);
        int i2 = c26051Mc3.readInt();
        A00("ISIZE", ((i2 & 255) << 24) | (((-16777216) & i2) >>> 24) | ((16711680 & i2) >>> 8) | ((65280 & i2) << 8), (int) this.A02.getBytesWritten());
        this.A00 = (byte) 3;
        if (!c26061Md2.A4l()) {
            throw new IOException("gzip finished without exhausting source");
        }
        return -1L;
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A03.A02.ANR();
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A04.close();
    }
}
