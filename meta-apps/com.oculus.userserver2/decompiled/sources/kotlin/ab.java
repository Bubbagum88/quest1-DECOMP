package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;

/* loaded from: classes2.dex */
public interface ab extends InterfaceC0124Wq, ReadableByteChannel {
    @java.lang.Deprecated
    aP A0i();

    boolean A11() throws IOException;

    long A1V(byte b) throws IOException;

    InputStream A1W();

    boolean A2H(aK aKVar, long j) throws IOException;

    byte[] A2K() throws IOException;

    byte[] A2L(long j) throws IOException;

    aK A2M(long j) throws IOException;

    long A2N() throws IOException;

    long A2O() throws IOException;

    int A2P() throws IOException;

    short A2S() throws IOException;

    String A2T(Charset charset) throws IOException;

    String A2U() throws IOException;

    boolean A2d(long j) throws IOException;

    void A2e(long j) throws IOException;

    void A2w(long j) throws IOException;

    byte readByte() throws IOException;

    int readInt() throws IOException;

    short readShort() throws IOException;

    static int A00(ab abVar) {
        return abVar.readByte() & 255;
    }

    static int A01(ab abVar) {
        return (abVar.readByte() & 255) | ((abVar.readByte() & 255) << 16) | ((abVar.readByte() & 255) << 8);
    }

    static int A02(ab abVar) {
        return abVar.readInt() & Integer.MAX_VALUE;
    }
}
