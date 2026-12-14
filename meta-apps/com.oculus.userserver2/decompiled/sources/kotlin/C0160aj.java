package kotlin;

import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.aj, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0160aj extends OutputStream {
    public final /* synthetic */ aT A00;

    public C0160aj(aT aTVar) {
        this.A00 = aTVar;
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public final void flush() throws IOException {
        aT aTVar = this.A00;
        if (aTVar.A00) {
            return;
        }
        aTVar.flush();
    }

    @Override // java.io.OutputStream
    public final void write(int i) throws IOException {
        aT aTVar = this.A00;
        if (aTVar.A00) {
            throw C0122Wf.A04();
        }
        aTVar.A01.A0B((byte) i);
        aTVar.A0z();
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A00);
        return AnonymousClass00.A0G(".outputStream()", A0K);
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) throws IOException {
        aT aTVar = this.A00;
        if (!aTVar.A00) {
            aTVar.A01.A0K(bArr, i, i2);
            aTVar.A0z();
            return;
        }
        throw C0122Wf.A04();
    }
}
