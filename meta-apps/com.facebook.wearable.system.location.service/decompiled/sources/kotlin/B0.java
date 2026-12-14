package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class B0 implements InterfaceC00263p {

    @Nullable
    public InputStream A01;
    public final long A03;
    public final ZipEntry A04;
    public final ZipFile A05;
    public boolean A02 = true;
    public long A00 = 0;

    @Override // kotlin.InterfaceC00263p
    public final int A1a(ByteBuffer byteBuffer, long j) throws IOException {
        if (this.A01 == null) {
            throw new IOException("InputStream is null");
        }
        int remaining = byteBuffer.remaining();
        long j2 = this.A03;
        long j3 = j2 - j;
        if (j3 <= 0) {
            return -1;
        }
        int i = (int) j3;
        if (remaining > i) {
            remaining = i;
        }
        InputStream inputStream = this.A01;
        if (inputStream == null) {
            throw new IOException(AnonymousClass00.A08("'s InputStream is null", AnonymousClass00.A0B(this.A04.getName())));
        }
        long j4 = this.A00;
        if (j != j4) {
            if (j > j2) {
                j = j2;
            }
            if (j >= j4) {
                inputStream.skip(j - j4);
            } else {
                inputStream.close();
                ZipFile zipFile = this.A05;
                ZipEntry zipEntry = this.A04;
                InputStream inputStream2 = zipFile.getInputStream(zipEntry);
                this.A01 = inputStream2;
                if (inputStream2 == null) {
                    throw new IOException(AnonymousClass00.A08("'s InputStream is null", AnonymousClass00.A0B(zipEntry.getName())));
                }
                inputStream2.skip(j);
            }
            this.A00 = j;
        }
        if (byteBuffer.hasArray()) {
            this.A01.read(byteBuffer.array(), 0, remaining);
            byteBuffer.position(byteBuffer.position() + remaining);
        } else {
            byte[] bArr = new byte[remaining];
            this.A01.read(bArr, 0, remaining);
            byteBuffer.put(bArr, 0, remaining);
        }
        this.A00 += remaining;
        return remaining;
    }

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        InputStream inputStream = this.A01;
        if (inputStream != null) {
            inputStream.close();
            this.A02 = false;
        }
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        return A1a(byteBuffer, this.A00);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) throws IOException {
        throw new UnsupportedOperationException("ElfZipFileChannel doesn't support write");
    }

    public B0(ZipEntry zipEntry, ZipFile zipFile) throws IOException {
        this.A05 = zipFile;
        this.A04 = zipEntry;
        this.A03 = zipEntry.getSize();
        InputStream inputStream = this.A05.getInputStream(this.A04);
        this.A01 = inputStream;
        if (inputStream == null) {
            throw new IOException(AnonymousClass00.A08("'s InputStream is null", AnonymousClass00.A0B(this.A04.getName())));
        }
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return this.A02;
    }
}
