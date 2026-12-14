package kotlin;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;

/* renamed from: X.0qk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05370qk implements InterfaceC069716e {
    public File A00;
    public FileInputStream A01;
    public FileChannel A02;

    @Override // kotlin.InterfaceC069716e
    public final int A7g(ByteBuffer byteBuffer, long j) throws IOException {
        return this.A02.read(byteBuffer, j);
    }

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return this.A02.isOpen();
    }

    @Override // kotlin.InterfaceC069716e, java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        return this.A02.read(byteBuffer);
    }

    @Override // kotlin.InterfaceC069716e
    public final long size() throws IOException {
        return this.A02.size();
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        return this.A02.write(byteBuffer);
    }

    public C05370qk(File file) throws IOException {
        this.A00 = file;
        FileInputStream fileInputStream = new FileInputStream(file);
        this.A01 = fileInputStream;
        this.A02 = fileInputStream.getChannel();
    }
}
