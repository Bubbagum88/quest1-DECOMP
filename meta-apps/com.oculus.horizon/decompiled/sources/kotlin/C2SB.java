package kotlin;

import java.io.IOException;
import java.io.OutputStream;
import javax.net.ssl.SSLException;

/* renamed from: X.2SB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2SB extends OutputStream {
    public boolean A00 = false;
    public final InterfaceC11402Sr A01;

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00 = true;
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) throws IOException {
        if (this.A00) {
            throw AnonymousClass000.A0E("Stream is closed.");
        }
        C2Rk c2Rk = (C2Rk) this.A01;
        try {
            final C2SQ c2sq = new C2SQ(bArr, i, i2);
            c2Rk.A08.A00(new C11312Si<C2SQ>(c2sq) { // from class: X.2Sd
            });
        } catch (C2SS e) {
            C2Rk.A05(c2Rk, e.ex, (byte) 2, e.description, e.errorTransient);
            throw null;
        } catch (Exception e2) {
            Throwable cause = e2.getCause();
            Throwable cause2 = e2;
            if (cause != null) {
                cause2 = e2.getCause();
            }
            C2Rk.A05(c2Rk, new SSLException(cause2), (byte) 2, (byte) 80, false);
            throw null;
        }
    }

    public C2SB(InterfaceC11402Sr interfaceC11402Sr) {
        this.A01 = interfaceC11402Sr;
    }

    @Override // java.io.OutputStream
    public final void write(int i) throws IOException {
        if (!this.A00) {
            write(new byte[]{(byte) (i & 255)}, 0, 1);
            return;
        }
        throw AnonymousClass000.A0E("Stream is closed.");
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr) throws IOException {
        if (!this.A00) {
            write(bArr, 0, bArr.length);
            return;
        }
        throw AnonymousClass000.A0E("Stream is closed.");
    }
}
