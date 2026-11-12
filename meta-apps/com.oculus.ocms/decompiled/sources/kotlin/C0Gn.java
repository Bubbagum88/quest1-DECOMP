package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;

/* renamed from: X.0Gn, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0Gn extends C0YC, ReadableByteChannel {
    @java.lang.Deprecated
    C09n A1P();

    boolean A2H() throws IOException;

    long A3o(byte b) throws IOException;

    InputStream A3q();

    boolean A5J(C0YJ c0yj, long j) throws IOException;

    byte[] A5N() throws IOException;

    byte[] A5O(long j) throws IOException;

    C0YJ A5P(long j) throws IOException;

    long A5Q() throws IOException;

    long A5R() throws IOException;

    int A5S() throws IOException;

    short A5V() throws IOException;

    String A5W(Charset charset) throws IOException;

    String A5X() throws IOException;

    boolean A5p(long j) throws IOException;

    void A5q(long j) throws IOException;

    void A6O(long j) throws IOException;

    byte readByte() throws IOException;

    int readInt() throws IOException;

    short readShort() throws IOException;
}
