package kotlin;

import java.io.IOException;
import java.io.OutputStream;
import java.nio.channels.WritableByteChannel;

/* renamed from: X.0AY, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0AY extends InterfaceC05180gr, WritableByteChannel {
    C06P A1O();

    C0AY A2A() throws IOException;

    C0AY A2B() throws IOException;

    OutputStream A63();

    C0AY A95(C05060gd c05060gd) throws IOException;

    C0AY A96(byte[] bArr) throws IOException;

    C0AY A97(byte[] bArr, int i, int i2) throws IOException;

    long A98(InterfaceC05190gs interfaceC05190gs) throws IOException;

    C0AY A9A(int i) throws IOException;

    C0AY A9B(long j) throws IOException;

    C0AY A9C(long j) throws IOException;

    C0AY A9D(int i) throws IOException;

    C0AY A9F(int i) throws IOException;

    C0AY A9H(String str) throws IOException;

    @Override // kotlin.InterfaceC05180gr, java.io.Flushable
    void flush() throws IOException;
}
