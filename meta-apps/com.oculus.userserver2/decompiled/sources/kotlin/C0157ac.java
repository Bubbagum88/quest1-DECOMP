package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.ac, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0157ac extends InputStream {
    public final /* synthetic */ aQ A00;

    public C0157ac(aQ aQVar) {
        this.A00 = aQVar;
    }

    @Override // java.io.InputStream
    public final int available() throws IOException {
        aQ aQVar = this.A00;
        if (aQVar.A00) {
            throw C0122Wf.A04();
        }
        return (int) Math.min(aQVar.A01.A00, 2147483647L);
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A00.close();
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        aQ aQVar = this.A00;
        if (aQVar.A00) {
            throw C0122Wf.A04();
        }
        a9.A00(bArr.length, i, i2);
        aP aPVar = aQVar.A01;
        if (aPVar.A00 == 0 && InterfaceC0124Wq.A00(aPVar, aQVar) == -1) {
            return -1;
        }
        return aPVar.A04(bArr, i, i2);
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A00);
        return AnonymousClass00.A0G(".inputStream()", A0K);
    }

    @Override // java.io.InputStream
    public final int read() throws IOException {
        aQ aQVar = this.A00;
        if (!aQVar.A00) {
            aP aPVar = aQVar.A01;
            if (aPVar.A00 == 0 && InterfaceC0124Wq.A00(aPVar, aQVar) == -1) {
                return -1;
            }
            return aPVar.readByte() & 255;
        }
        throw C0122Wf.A04();
    }
}
