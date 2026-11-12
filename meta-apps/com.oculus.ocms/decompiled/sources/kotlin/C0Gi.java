package kotlin;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.0Gi, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gi implements C0YC {
    public int A00 = 0;
    public final CRC32 A01 = new CRC32();
    public final Inflater A02;
    public final C0Gn A03;
    public final C0Gh A04;

    public static void A00(String str, int i, int i2) throws IOException {
        if (i2 == i) {
            return;
        }
        Object[] objArrA1N = AnonymousClass000.A1N(str, 3);
        AnonymousClass000.A16(objArrA1N, i2, 1);
        AnonymousClass000.A16(objArrA1N, i, 2);
        throw AnonymousClass000.A0D(String.format("%s: actual 0x%08x != expected 0x%08x", objArrA1N));
    }

    private void A01(C09n c09n, long j, long j2) {
        C0YF c0yf = c09n.A01;
        while (j >= c0yf.A01 - c0yf.A02) {
            j -= c0yf.A01 - c0yf.A02;
            c0yf = c0yf.A00;
        }
        while (j2 > 0) {
            int iMin = (int) Math.min(c0yf.A01 - r4, j2);
            this.A01.update(c0yf.A06, (int) (c0yf.A02 + j), iMin);
            j2 -= iMin;
            c0yf = c0yf.A00;
            j = 0;
        }
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        this.A04.close();
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws DataFormatException, IOException {
        if (j < 0) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        if (j == 0) {
            return 0L;
        }
        int i = this.A00;
        if (i == 0) {
            C0Gn c0Gn = this.A03;
            c0Gn.A5q(10L);
            C09n c09nA1P = c0Gn.A1P();
            byte bA03 = c09nA1P.A03(3L);
            boolean z = false;
            if (((bA03 >> 1) & 1) == 1) {
                z = true;
                A01(c09nA1P, 0L, 10L);
            }
            A00("ID1ID2", 8075, c0Gn.readShort());
            c0Gn.A6O(8L);
            if (((bA03 >> 2) & 1) == 1) {
                c0Gn.A5q(2L);
                if (z) {
                    A01(c09nA1P, 0L, 2L);
                }
                long jA5V = c09nA1P.A5V();
                c0Gn.A5q(jA5V);
                if (z) {
                    A01(c09nA1P, 0L, jA5V);
                }
                c0Gn.A6O(jA5V);
            }
            if (((bA03 >> 3) & 1) == 1) {
                long jA3o = c0Gn.A3o((byte) 0);
                if (jA3o == -1) {
                    throw new EOFException();
                }
                if (z) {
                    A01(c09nA1P, 0L, jA3o + 1);
                }
                c0Gn.A6O(jA3o + 1);
            }
            if (((bA03 >> 4) & 1) == 1) {
                long jA3o2 = c0Gn.A3o((byte) 0);
                if (jA3o2 == -1) {
                    throw new EOFException();
                }
                if (z) {
                    A01(c09nA1P, 0L, jA3o2 + 1);
                }
                c0Gn.A6O(jA3o2 + 1);
            }
            if (z) {
                short sA5V = c0Gn.A5V();
                CRC32 crc32 = this.A01;
                A00("FHCRC", sA5V, (short) crc32.getValue());
                crc32.reset();
            }
            this.A00 = 1;
            i = 1;
        }
        if (i != 1) {
            if (i == 2) {
            }
            return -1L;
        }
        long j2 = c09n.A00;
        long j3 = this.A04.read(c09n, j);
        if (j3 != -1) {
            A01(c09n, j2, j3);
            return j3;
        }
        this.A00 = 2;
        C0Gn c0Gn2 = this.A03;
        A00("CRC", c0Gn2.A5S(), (int) this.A01.getValue());
        A00("ISIZE", c0Gn2.A5S(), (int) this.A02.getBytesWritten());
        this.A00 = 3;
        if (!c0Gn2.A2H()) {
            throw AnonymousClass000.A0D("gzip finished without exhausting source");
        }
        return -1L;
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A03.timeout();
    }

    public C0Gi(C0YC c0yc) {
        if (c0yc == null) {
            throw AnonymousClass000.A0G("source == null");
        }
        Inflater inflater = new Inflater(true);
        this.A02 = inflater;
        C09i c09i = new C09i(c0yc);
        this.A03 = c09i;
        this.A04 = new C0Gh(inflater, c09i);
    }
}
