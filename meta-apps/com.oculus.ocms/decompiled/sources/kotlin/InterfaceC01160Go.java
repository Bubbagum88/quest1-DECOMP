package kotlin;

import java.io.IOException;
import java.io.OutputStream;
import java.nio.channels.WritableByteChannel;

/* renamed from: X.0Go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC01160Go extends C0YD, WritableByteChannel {
    C09n A1P();

    InterfaceC01160Go A26() throws IOException;

    InterfaceC01160Go A27() throws IOException;

    OutputStream A50();

    InterfaceC01160Go A71(C0YJ c0yj) throws IOException;

    InterfaceC01160Go A72(byte[] bArr) throws IOException;

    InterfaceC01160Go A73(byte[] bArr, int i, int i2) throws IOException;

    long A74(C0YC c0yc) throws IOException;

    InterfaceC01160Go A75(int i) throws IOException;

    InterfaceC01160Go A76(long j) throws IOException;

    InterfaceC01160Go A77(long j) throws IOException;

    InterfaceC01160Go A78(int i) throws IOException;

    InterfaceC01160Go A7A(int i) throws IOException;

    InterfaceC01160Go A7B(String str) throws IOException;

    @Override // kotlin.C0YD, java.io.Flushable
    void flush() throws IOException;
}
