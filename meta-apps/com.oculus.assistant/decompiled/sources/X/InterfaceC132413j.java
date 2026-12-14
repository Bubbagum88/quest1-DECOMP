package X;

import java.io.InputStream;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;

/* renamed from: X.13j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC132413j extends AnonymousClass144, ReadableByteChannel {
    C13a A1O();

    boolean A1y();

    long A3V(byte b);

    InputStream A3Z();

    boolean A5N(C13I c13i, long j);

    byte[] A5Q();

    byte[] A5R(long j);

    C13I A5S(long j);

    long A5T();

    int A5U();

    short A5W();

    String A5X(Charset charset);

    String A5Y();

    void A5j(long j);

    void A6L(long j);

    byte readByte();

    int readInt();

    short readShort();
}
