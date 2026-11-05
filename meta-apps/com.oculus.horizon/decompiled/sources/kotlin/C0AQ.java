package kotlin;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.0AQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AQ implements InterfaceC05190gs {
    public int A00;
    public boolean A01;
    public final Inflater A02;
    public final C0AW A03;

    public final boolean A00() throws IOException {
        Inflater inflater = this.A02;
        if (!inflater.needsInput()) {
            return false;
        }
        int i = this.A00;
        if (i != 0) {
            int remaining = i - inflater.getRemaining();
            this.A00 -= remaining;
            this.A03.A7z(remaining);
        }
        if (inflater.getRemaining() != 0) {
            throw AnonymousClass000.A0J("?");
        }
        C0AW c0aw = this.A03;
        if (c0aw.A2M()) {
            return true;
        }
        C05160gp c05160gp = c0aw.A1O().A01;
        int i2 = c05160gp.A01;
        int i3 = c05160gp.A02;
        int i4 = i2 - i3;
        this.A00 = i4;
        inflater.setInput(c05160gp.A06, i3, i4);
        return false;
    }

    @Override // kotlin.InterfaceC05190gs, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        if (this.A01) {
            return;
        }
        this.A02.end();
        this.A01 = true;
        this.A03.close();
    }

    @Override // kotlin.InterfaceC05190gs
    public final long read(C06P c06p, long j) throws DataFormatException, IOException {
        boolean zA00;
        if (j < 0) {
            throw AnonymousClass000.A0H(C003303x.A01(j, "byteCount < 0: "));
        }
        if (this.A01) {
            throw AnonymousClass000.A0J("closed");
        }
        if (j == 0) {
            return 0L;
        }
        do {
            zA00 = A00();
            try {
                C05160gp c05160gpA0A = c06p.A0A(1);
                int i = c05160gpA0A.A01;
                int iMin = (int) Math.min(j, 8192 - i);
                Inflater inflater = this.A02;
                int iInflate = inflater.inflate(c05160gpA0A.A06, i, iMin);
                if (iInflate > 0) {
                    c05160gpA0A.A01 += iInflate;
                    long j2 = iInflate;
                    c06p.A00 += j2;
                    return j2;
                }
                if (inflater.finished() || inflater.needsDictionary()) {
                    int i2 = this.A00;
                    if (i2 != 0) {
                        int remaining = i2 - inflater.getRemaining();
                        this.A00 -= remaining;
                        this.A03.A7z(remaining);
                    }
                    C05160gp.A00(c06p, c05160gpA0A, c05160gpA0A.A02);
                    return -1L;
                }
            } catch (DataFormatException e) {
                throw new IOException(e);
            }
        } while (!zA00);
        throw new EOFException("source exhausted prematurely");
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A03.timeout();
    }

    public C0AQ(Inflater inflater, C0AW c0aw) {
        this.A03 = c0aw;
        this.A02 = inflater;
    }
}
