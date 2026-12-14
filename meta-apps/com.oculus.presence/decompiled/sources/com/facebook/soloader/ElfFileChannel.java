package com.facebook.soloader;

import X.AnonymousClass003;
import java.io.File;
import java.io.FileInputStream;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;

/* loaded from: classes.dex */
public class ElfFileChannel implements ElfByteChannel {
    public FileChannel mFc;
    public File mFile;
    public FileInputStream mIs;

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.mIs.close();
    }

    @Override // java.nio.channels.Channel
    public boolean isOpen() {
        return this.mFc.isOpen();
    }

    public void openChannel() {
        FileInputStream A0K = AnonymousClass003.A0K(this.mFile);
        this.mIs = A0K;
        this.mFc = A0K.getChannel();
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public ElfByteChannel position(long j) {
        this.mFc.position(j);
        return this;
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public int read(ByteBuffer byteBuffer, long j) {
        return this.mFc.read(byteBuffer, j);
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public long size() {
        return this.mFc.size();
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public ElfByteChannel truncate(long j) {
        this.mFc.truncate(j);
        return this;
    }

    @Override // com.facebook.soloader.ElfByteChannel, java.nio.channels.WritableByteChannel
    public int write(ByteBuffer byteBuffer) {
        return this.mFc.write(byteBuffer);
    }

    public ElfFileChannel(File file) {
        this.mFile = file;
        openChannel();
    }

    @Override // com.facebook.soloader.ElfByteChannel
    public long position() {
        return this.mFc.position();
    }

    @Override // com.facebook.soloader.ElfByteChannel, java.nio.channels.ReadableByteChannel
    public int read(ByteBuffer byteBuffer) {
        return this.mFc.read(byteBuffer);
    }
}
