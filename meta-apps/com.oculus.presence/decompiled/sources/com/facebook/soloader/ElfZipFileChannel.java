package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public class ElfZipFileChannel implements ElfByteChannel {
    public InputStream mIs;
    public final long mLength;
    public boolean mOpened = true;
    public long mPos = 0;
    public final ZipEntry mZipEntry;
    public final ZipFile mZipFile;

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        InputStream inputStream = this.mIs;
        if (inputStream != null) {
            inputStream.close();
            this.mOpened = false;
        }
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public ElfByteChannel position(long j) {
        InputStream inputStream = this.mIs;
        if (inputStream != null) {
            long j2 = this.mPos;
            if (j != j2) {
                long j3 = this.mLength;
                if (j > j3) {
                    j = j3;
                }
                if (j >= j2) {
                    inputStream.skip(j - j2);
                } else {
                    inputStream.close();
                    InputStream inputStream2 = this.mZipFile.getInputStream(this.mZipEntry);
                    this.mIs = inputStream2;
                    if (inputStream2 != null) {
                        inputStream2.skip(j);
                    }
                }
                this.mPos = j;
            }
            return this;
        }
        throw AnonymousClass002.A0e(AnonymousClass000.A0k("'s InputStream is null", AnonymousClass000.A0n(this.mZipEntry.getName())));
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public int read(ByteBuffer byteBuffer, long j) {
        if (this.mIs == null) {
            throw AnonymousClass002.A0e("InputStream is null");
        }
        int remaining = byteBuffer.remaining();
        long j2 = this.mLength - j;
        if (j2 <= 0) {
            return -1;
        }
        int i = (int) j2;
        if (remaining > i) {
            remaining = i;
        }
        position(j);
        if (byteBuffer.hasArray()) {
            this.mIs.read(byteBuffer.array(), 0, remaining);
            byteBuffer.position(byteBuffer.position() + remaining);
        } else {
            byte[] bArr = new byte[remaining];
            this.mIs.read(bArr, 0, remaining);
            byteBuffer.put(bArr, 0, remaining);
        }
        this.mPos += remaining;
        return remaining;
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public ElfByteChannel truncate(long j) {
        throw AnonymousClass003.A0W("ElfZipFileChannel doesn't support truncate");
    }

    @Override // com.facebook.soloader.ElfByteChannel, java.nio.channels.WritableByteChannel
    public int write(ByteBuffer byteBuffer) {
        throw AnonymousClass003.A0W("ElfZipFileChannel doesn't support write");
    }

    public ElfZipFileChannel(ZipFile zipFile, ZipEntry zipEntry) {
        this.mZipFile = zipFile;
        this.mZipEntry = zipEntry;
        this.mLength = zipEntry.getSize();
        InputStream inputStream = this.mZipFile.getInputStream(this.mZipEntry);
        this.mIs = inputStream;
        if (inputStream == null) {
            throw AnonymousClass002.A0e(AnonymousClass000.A0k("'s InputStream is null", AnonymousClass000.A0n(this.mZipEntry.getName())));
        }
    }

    @Override // java.nio.channels.Channel
    public boolean isOpen() {
        return this.mOpened;
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public long size() {
        return this.mLength;
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public long position() {
        return this.mPos;
    }

    @Override // com.facebook.soloader.ElfByteChannel, java.nio.channels.ReadableByteChannel
    public int read(ByteBuffer byteBuffer) {
        return read(byteBuffer, this.mPos);
    }
}
