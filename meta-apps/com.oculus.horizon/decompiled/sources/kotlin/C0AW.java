package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;

/* renamed from: X.0AW, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0AW extends InterfaceC05190gs, ReadableByteChannel {
    @java.lang.Deprecated
    C06P A1O();

    boolean A2M() throws IOException;

    long A43(byte b) throws IOException;

    InputStream A44();

    boolean A6i(C05060gd c05060gd, long j) throws IOException;

    byte[] A6m() throws IOException;

    byte[] A6n(long j) throws IOException;

    C05060gd A6o(long j) throws IOException;

    long A6p() throws IOException;

    long A6q() throws IOException;

    int A6r() throws IOException;

    short A6u() throws IOException;

    String A6v(Charset charset) throws IOException;

    String A6w() throws IOException;

    boolean A7F(long j) throws IOException;

    void A7G(long j) throws IOException;

    void A7z(long j) throws IOException;

    byte readByte() throws IOException;

    int readInt() throws IOException;

    short readShort() throws IOException;
}
