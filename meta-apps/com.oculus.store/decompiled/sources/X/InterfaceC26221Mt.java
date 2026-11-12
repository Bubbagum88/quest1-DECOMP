package X;

import java.io.InputStream;
import java.nio.channels.ReadableByteChannel;
import java.nio.charset.Charset;

/* renamed from: X.1Mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC26221Mt extends C1L4, ReadableByteChannel {
    boolean A4l();

    C26051Mc A5r();

    InputStream AB9();

    byte[] AJY();

    byte[] AJZ(long j);

    C1L8 AJa(long j);

    long AJc();

    void AJe(C26051Mc c26051Mc, long j);

    long AJg();

    String AJk(Charset charset);

    String AJl();

    String AJm(long j);

    void AKk(long j);

    int ALL(C13140i2 c13140i2);

    void AMq(long j);

    byte readByte();

    void readFully(byte[] bArr);

    int readInt();

    long readLong();

    short readShort();
}
