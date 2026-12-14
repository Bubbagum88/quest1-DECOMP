package com.facebook.soloader;

import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* compiled from: ElfZipFileChannel.java */
/* loaded from: classes.dex */
public final class h implements f {

    @Nullable
    private InputStream a;
    private final ZipEntry b;
    private final ZipFile c;
    private final long d;
    private boolean e = true;
    private long f = 0;

    public h(ZipFile zipFile, ZipEntry zipEntry) {
        this.c = zipFile;
        this.b = zipEntry;
        this.d = this.b.getSize();
        this.a = this.c.getInputStream(this.b);
        if (this.a != null) {
            return;
        }
        throw new IOException(this.b.getName() + "'s InputStream is null");
    }

    private f a(long j) {
        if (this.a == null) {
            throw new IOException(this.b.getName() + "'s InputStream is null");
        }
        if (j == this.f) {
            return this;
        }
        long j2 = this.d;
        if (j > j2) {
            j = j2;
        }
        long j3 = this.f;
        if (j >= j3) {
            this.a.skip(j - j3);
        } else {
            this.a.close();
            this.a = this.c.getInputStream(this.b);
            InputStream inputStream = this.a;
            if (inputStream == null) {
                throw new IOException(this.b.getName() + "'s InputStream is null");
            }
            inputStream.skip(j);
        }
        this.f = j;
        return this;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        return a(byteBuffer, this.f);
    }

    @Override // com.facebook.soloader.f
    public final int a(ByteBuffer byteBuffer, long j) {
        if (this.a == null) {
            throw new IOException("InputStream is null");
        }
        int remaining = byteBuffer.remaining();
        long j2 = this.d - j;
        if (j2 <= 0) {
            return -1;
        }
        int i = (int) j2;
        if (remaining > i) {
            remaining = i;
        }
        a(j);
        if (byteBuffer.hasArray()) {
            this.a.read(byteBuffer.array(), 0, remaining);
            byteBuffer.position(byteBuffer.position() + remaining);
        } else {
            byte[] bArr = new byte[remaining];
            this.a.read(bArr, 0, remaining);
            byteBuffer.put(bArr, 0, remaining);
        }
        this.f += remaining;
        return remaining;
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        throw new UnsupportedOperationException("ElfZipFileChannel doesn't support write");
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return this.e;
    }

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        InputStream inputStream = this.a;
        if (inputStream != null) {
            inputStream.close();
            this.e = false;
        }
    }
}
