package kotlin;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.aX, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0156aX implements InterfaceC0124Wq {
    public int A00;
    public boolean A01;
    public final Inflater A02;
    public final ab A03;

    public final boolean A00() throws IOException {
        Inflater inflater = this.A02;
        if (!inflater.needsInput()) {
            return false;
        }
        int i = this.A00;
        if (i != 0) {
            int remaining = i - inflater.getRemaining();
            this.A00 -= remaining;
            this.A03.A2w(remaining);
        }
        if (inflater.getRemaining() != 0) {
            throw AnonymousClass00.A0A("?");
        }
        ab abVar = this.A03;
        if (abVar.A11()) {
            return true;
        }
        C0161ak c0161ak = abVar.A0i().A01;
        int i2 = c0161ak.A00;
        int i3 = c0161ak.A01;
        int i4 = i2 - i3;
        this.A00 = i4;
        inflater.setInput(c0161ak.A06, i3, i4);
        return false;
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A01) {
            return;
        }
        this.A02.end();
        this.A01 = true;
        this.A03.close();
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        boolean A00;
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        if (this.A01) {
            throw AnonymousClass00.A0A("closed");
        }
        if (j == 0) {
            return 0L;
        }
        do {
            A00 = A00();
            try {
                C0161ak A09 = aPVar.A09(1);
                int i = A09.A00;
                int min = (int) Math.min(j, 8192 - i);
                Inflater inflater = this.A02;
                int inflate = inflater.inflate(A09.A06, i, min);
                if (inflate > 0) {
                    A09.A00 += inflate;
                    long j2 = inflate;
                    aPVar.A00 += j2;
                    return j2;
                }
                if (inflater.finished() || inflater.needsDictionary()) {
                    int i2 = this.A00;
                    if (i2 != 0) {
                        int remaining = i2 - inflater.getRemaining();
                        this.A00 -= remaining;
                        this.A03.A2w(remaining);
                    }
                    C0161ak.A00(aPVar, A09, A09.A01);
                    return -1L;
                }
            } catch (DataFormatException e) {
                throw new IOException(e);
            }
        } while (!A00);
        throw new EOFException("source exhausted prematurely");
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A03.timeout();
    }

    public C0156aX(Inflater inflater, ab abVar) {
        this.A03 = abVar;
        this.A02 = inflater;
    }
}
