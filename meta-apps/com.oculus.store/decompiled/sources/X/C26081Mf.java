package X;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.1Mf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26081Mf implements C1L4 {
    public int A00;
    public boolean A01;
    public final Inflater A02;
    public final InterfaceC26221Mt A03;

    public C26081Mf(Inflater inflater, InterfaceC26221Mt interfaceC26221Mt) {
        this.A03 = interfaceC26221Mt;
        this.A02 = inflater;
    }

    @Override // X.C1L4
    public final long AJW(C26051Mc c26051Mc, long j) throws DataFormatException, IOException {
        C12060fs.A0P(c26051Mc, 0);
        while (j >= 0) {
            if (this.A01) {
                throw new IllegalStateException("closed");
            }
            if (j != 0) {
                try {
                    C1ND c1ndA06 = c26051Mc.A06(1);
                    int iMin = (int) Math.min(j, 8192 - c1ndA06.A00);
                    Inflater inflater = this.A02;
                    if (inflater.needsInput()) {
                        InterfaceC26221Mt interfaceC26221Mt = this.A03;
                        if (!interfaceC26221Mt.A4l()) {
                            C1ND c1nd = interfaceC26221Mt.A5r().A01;
                            C12060fs.A0O(c1nd);
                            int i = c1nd.A00;
                            int i2 = c1nd.A01;
                            int i3 = i - i2;
                            this.A00 = i3;
                            inflater.setInput(c1nd.A06, i2, i3);
                        }
                    }
                    int iInflate = inflater.inflate(c1ndA06.A06, c1ndA06.A00, iMin);
                    int i4 = this.A00;
                    if (i4 != 0) {
                        int remaining = i4 - inflater.getRemaining();
                        this.A00 -= remaining;
                        this.A03.AMq(remaining);
                    }
                    if (iInflate > 0) {
                        c1ndA06.A00 += iInflate;
                        long j2 = iInflate;
                        c26051Mc.A00 += j2;
                        if (j2 > 0) {
                            return j2;
                        }
                    } else if (c1ndA06.A01 == c1ndA06.A00) {
                        c26051Mc.A01 = c1ndA06.A00();
                        AbstractC26271My.A01(c1ndA06);
                    }
                } catch (DataFormatException e) {
                    throw new IOException(e);
                }
            }
            Inflater inflater2 = this.A02;
            if (inflater2.finished() || inflater2.needsDictionary()) {
                return -1L;
            }
            if (this.A03.A4l()) {
                throw new EOFException("source exhausted prematurely");
            }
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0E("byteCount < 0: ", j));
    }

    @Override // X.C1L4
    public final C1N0 ANR() {
        return this.A03.ANR();
    }

    @Override // X.C1L4, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A01) {
            return;
        }
        this.A02.end();
        this.A01 = true;
        this.A03.close();
    }
}
