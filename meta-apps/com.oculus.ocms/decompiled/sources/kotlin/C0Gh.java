package kotlin;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.0Gh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gh implements C0YC {
    public int A00;
    public boolean A01;
    public final Inflater A02;
    public final C0Gn A03;

    public final boolean A00() throws IOException {
        Inflater inflater = this.A02;
        if (!inflater.needsInput()) {
            return false;
        }
        int i = this.A00;
        if (i != 0) {
            int remaining = i - inflater.getRemaining();
            this.A00 -= remaining;
            this.A03.A6O(remaining);
        }
        if (inflater.getRemaining() != 0) {
            throw AnonymousClass000.A0H("?");
        }
        C0Gn c0Gn = this.A03;
        if (c0Gn.A2H()) {
            return true;
        }
        C0YF c0yf = c0Gn.A1P().A01;
        int i2 = c0yf.A01;
        int i3 = c0yf.A02;
        int i4 = i2 - i3;
        this.A00 = i4;
        inflater.setInput(c0yf.A06, i3, i4);
        return false;
    }

    @Override // kotlin.C0YC, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public final void close() throws IOException {
        if (this.A01) {
            return;
        }
        this.A02.end();
        this.A01 = true;
        this.A03.close();
    }

    @Override // kotlin.C0YC
    public final long read(C09n c09n, long j) throws DataFormatException, IOException {
        boolean zA00;
        if (j < 0) {
            throw AnonymousClass000.A0G(AnonymousClass008.A02(j, "byteCount < 0: "));
        }
        if (this.A01) {
            throw AnonymousClass000.A0H("closed");
        }
        if (j == 0) {
            return 0L;
        }
        do {
            zA00 = A00();
            try {
                C0YF c0yfA09 = c09n.A09(1);
                int i = c0yfA09.A01;
                int iMin = (int) Math.min(j, 8192 - i);
                Inflater inflater = this.A02;
                int iInflate = inflater.inflate(c0yfA09.A06, i, iMin);
                if (iInflate > 0) {
                    c0yfA09.A01 += iInflate;
                    long j2 = iInflate;
                    c09n.A00 += j2;
                    return j2;
                }
                if (inflater.finished() || inflater.needsDictionary()) {
                    int i2 = this.A00;
                    if (i2 != 0) {
                        int remaining = i2 - inflater.getRemaining();
                        this.A00 -= remaining;
                        this.A03.A6O(remaining);
                    }
                    C0YF.A00(c09n, c0yfA09, c0yfA09.A02);
                    return -1L;
                }
            } catch (DataFormatException e) {
                throw new IOException(e);
            }
        } while (!zA00);
        throw new EOFException("source exhausted prematurely");
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A03.timeout();
    }

    public C0Gh(Inflater inflater, C0Gn c0Gn) {
        this.A03 = c0Gn;
        this.A02 = inflater;
    }
}
