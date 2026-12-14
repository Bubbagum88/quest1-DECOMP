package X;

import java.io.EOFException;
import java.io.IOException;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* renamed from: X.13f, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13f implements AnonymousClass144 {
    public int A00;
    public boolean A01;
    public final Inflater A02;
    public final InterfaceC132413j A03;

    @Override // X.AnonymousClass144
    public final long A5P(C13a c13a, long j) {
        String str;
        boolean z;
        if (j < 0) {
            throw AnonymousClass000.A09(AnonymousClass002.A00(j, "byteCount < 0: "));
        }
        if (!this.A01) {
            if (j == 0) {
                return 0L;
            }
            do {
                Inflater inflater = this.A02;
                z = false;
                if (inflater.needsInput()) {
                    int i = this.A00;
                    if (i != 0) {
                        int remaining = i - inflater.getRemaining();
                        this.A00 -= remaining;
                        this.A03.A6L(remaining);
                    }
                    if (inflater.getRemaining() == 0) {
                        InterfaceC132413j interfaceC132413j = this.A03;
                        if (interfaceC132413j.A1y()) {
                            z = true;
                        } else {
                            C13X c13x = interfaceC132413j.A1O().A01;
                            int i2 = c13x.A00;
                            int i3 = c13x.A01;
                            int i4 = i2 - i3;
                            this.A00 = i4;
                            inflater.setInput(c13x.A06, i3, i4);
                        }
                    } else {
                        str = "?";
                    }
                }
                try {
                    C13X A06 = c13a.A06(1);
                    int inflate = inflater.inflate(A06.A06, A06.A00, (int) Math.min(j, 8192 - r5));
                    if (inflate > 0) {
                        A06.A00 += inflate;
                        long j2 = inflate;
                        c13a.A00 += j2;
                        return j2;
                    }
                    if (inflater.finished() || inflater.needsDictionary()) {
                        int i5 = this.A00;
                        if (i5 != 0) {
                            int remaining2 = i5 - inflater.getRemaining();
                            this.A00 -= remaining2;
                            this.A03.A6L(remaining2);
                        }
                        if (A06.A01 != A06.A00) {
                            return -1L;
                        }
                        C13X.A00(c13a, A06);
                        return -1L;
                    }
                } catch (DataFormatException e) {
                    throw new IOException(e);
                }
            } while (!z);
            throw new EOFException("source exhausted prematurely");
        }
        str = "closed";
        throw AnonymousClass000.A0A(str);
    }

    @Override // X.AnonymousClass144, X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A03.A6Z();
    }

    @Override // X.AnonymousClass144, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel, X.AnonymousClass142
    public final void close() {
        if (this.A01) {
            return;
        }
        this.A02.end();
        this.A01 = true;
        this.A03.close();
    }

    public C13f(Inflater inflater, InterfaceC132413j interfaceC132413j) {
        this.A03 = interfaceC132413j;
        this.A02 = inflater;
    }
}
