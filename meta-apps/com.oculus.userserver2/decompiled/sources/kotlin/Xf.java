package kotlin;

import java.io.IOException;
import java.io.OutputStream;
import java.nio.channels.WritableByteChannel;

/* loaded from: classes2.dex */
public interface Xf extends YA, WritableByteChannel {
    aP A0i();

    Xf A0y() throws IOException;

    Xf A0z() throws IOException;

    OutputStream A26();

    Xf A35(aK aKVar) throws IOException;

    Xf A36(byte[] bArr) throws IOException;

    Xf A37(byte[] bArr, int i, int i2) throws IOException;

    long A38(InterfaceC0124Wq interfaceC0124Wq) throws IOException;

    Xf A39(int i) throws IOException;

    Xf A3A(long j) throws IOException;

    Xf A3B(long j) throws IOException;

    Xf A3C(int i) throws IOException;

    Xf A3E(int i) throws IOException;

    Xf A3F(String str) throws IOException;

    @Override // kotlin.YA, java.io.Flushable
    void flush() throws IOException;

    static void A00(Xf xf, int i) {
        xf.A3C(i & Integer.MAX_VALUE);
    }
}
