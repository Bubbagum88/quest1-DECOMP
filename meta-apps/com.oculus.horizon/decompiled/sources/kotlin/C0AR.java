package kotlin;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.0AR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AR implements InterfaceC05190gs {
    public int A00 = 0;
    public final CRC32 A01 = new CRC32();
    public final Inflater A02;
    public final C0AW A03;
    public final C0AQ A04;

    public static void A00(String str, int i, int i2) throws IOException {
        if (i2 == i) {
            return;
        }
        Object[] objArr = new Object[3];
        objArr[0] = str;
        AnonymousClass000.A1G(objArr, i2, 1);
        AnonymousClass000.A1G(objArr, i, 2);
        throw AnonymousClass000.A0E(String.format("%s: actual 0x%08x != expected 0x%08x", objArr));
    }

    private void A01(C06P c06p, long j, long j2) {
        C05160gp c05160gp = c06p.A01;
        while (j >= c05160gp.A01 - c05160gp.A02) {
            j -= c05160gp.A01 - c05160gp.A02;
            c05160gp = c05160gp.A00;
        }
        while (j2 > 0) {
            int iMin = (int) Math.min(c05160gp.A01 - r4, j2);
            this.A01.update(c05160gp.A06, (int) (c05160gp.A02 + j), iMin);
            j2 -= iMin;
            c05160gp = c05160gp.A00;
            j = 0;
        }
    }

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        this.A04.close();
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) throws DataFormatException, IOException {
        if (j < 0) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
        }
        if (j == 0) {
            return 0L;
        }
        int i = this.A00;
        if (i == 0) {
            C0AW c0aw = this.A03;
            c0aw.A7G(10L);
            C06P c06pA1O = c0aw.A1O();
            byte bA03 = c06pA1O.A03(3L);
            boolean z = false;
            if (((bA03 >> 1) & 1) == 1) {
                z = true;
                A01(c06pA1O, 0L, 10L);
            }
            A00("ID1ID2", 8075, c0aw.readShort());
            c0aw.A7z(8L);
            if (((bA03 >> 2) & 1) == 1) {
                c0aw.A7G(2L);
                if (z) {
                    A01(c06pA1O, 0L, 2L);
                }
                long jA6u = c06pA1O.A6u();
                c0aw.A7G(jA6u);
                if (z) {
                    A01(c06pA1O, 0L, jA6u);
                }
                c0aw.A7z(jA6u);
            }
            if (((bA03 >> 3) & 1) == 1) {
                long jA43 = c0aw.A43((byte) 0);
                if (jA43 == -1) {
                    throw new EOFException();
                }
                if (z) {
                    A01(c06pA1O, 0L, jA43 + 1);
                }
                c0aw.A7z(jA43 + 1);
            }
            if (((bA03 >> 4) & 1) == 1) {
                long jA432 = c0aw.A43((byte) 0);
                if (jA432 == -1) {
                    throw new EOFException();
                }
                if (z) {
                    A01(c06pA1O, 0L, jA432 + 1);
                }
                c0aw.A7z(jA432 + 1);
            }
            if (z) {
                short sA6u = c0aw.A6u();
                CRC32 crc32 = this.A01;
                A00("FHCRC", sA6u, (short) crc32.getValue());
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
        long j2 = c06p.A00;
        long j3 = this.A04.read(c06p, j);
        if (j3 != -1) {
            A01(c06p, j2, j3);
            return j3;
        }
        this.A00 = 2;
        C0AW c0aw2 = this.A03;
        A00("CRC", c0aw2.A6r(), (int) this.A01.getValue());
        A00("ISIZE", c0aw2.A6r(), (int) this.A02.getBytesWritten());
        this.A00 = 3;
        if (!c0aw2.A2M()) {
            throw AnonymousClass000.A0E("gzip finished without exhausting source");
        }
        return -1L;
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A03.timeout();
    }

    public C0AR(InterfaceC05190gs interfaceC05190gs) {
        if (interfaceC05190gs == null) {
            throw AnonymousClass000.A0H("source == null");
        }
        Inflater inflater = new Inflater(true);
        this.A02 = inflater;
        C06M c06m = new C06M(interfaceC05190gs);
        this.A03 = c06m;
        this.A04 = new C0AQ(inflater, c06m);
    }
}
