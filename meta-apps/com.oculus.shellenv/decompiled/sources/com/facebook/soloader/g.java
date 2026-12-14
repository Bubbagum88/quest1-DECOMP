package com.facebook.soloader;

import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public final class g implements e {

    /* renamed from: a, reason: collision with root package name */
    private InputStream f59a;
    private final ZipEntry b;
    private final ZipFile c;
    private final long d;
    private boolean e = true;
    private long f = 0;

    public g(ZipFile zipFile, ZipEntry zipEntry) {
        this.c = zipFile;
        this.b = zipEntry;
        this.d = this.b.getSize();
        this.f59a = this.c.getInputStream(this.b);
        if (this.f59a != null) {
            return;
        }
        throw new IOException(this.b.getName() + "'s InputStream is null");
    }

    private e a(long j) {
        if (this.f59a == null) {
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
            this.f59a.skip(j - j3);
        } else {
            this.f59a.close();
            this.f59a = this.c.getInputStream(this.b);
            InputStream inputStream = this.f59a;
            if (inputStream == null) {
                throw new IOException(this.b.getName() + "'s InputStream is null");
            }
            inputStream.skip(j);
        }
        this.f = j;
        return this;
    }

    @Override // com.facebook.soloader.e
    public final int a(ByteBuffer byteBuffer, long j) {
        if (this.f59a == null) {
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
            this.f59a.read(byteBuffer.array(), 0, remaining);
            byteBuffer.position(byteBuffer.position() + remaining);
        } else {
            byte[] bArr = new byte[remaining];
            this.f59a.read(bArr, 0, remaining);
            byteBuffer.put(bArr, 0, remaining);
        }
        this.f += remaining;
        return remaining;
    }

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        InputStream inputStream = this.f59a;
        if (inputStream != null) {
            inputStream.close();
            this.e = false;
        }
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return this.e;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        return a(byteBuffer, this.f);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        throw new UnsupportedOperationException("ElfZipFileChannel doesn't support write");
    }
}
