package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.ElfByteChannel;
import java.nio.ByteBuffer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class SuperpackFileElfByteChannel implements ElfByteChannel {
    public boolean mCloseFileOnChannelClose;
    public boolean mClosed;
    public long mLength;
    public long mOffset;
    public final SuperpackFile mSuperpackFile;

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    public abstract int getFd();

    public abstract long getFilePtr();

    public abstract boolean hasBackingFile();

    @Override // java.nio.channels.Channel
    public abstract boolean isOpen();

    @Override // com.facebook.soloader.ElfByteChannel, java.nio.channels.ReadableByteChannel
    public abstract int read(ByteBuffer byteBuffer);

    @Override // com.facebook.soloader.ElfByteChannel
    public abstract int read(ByteBuffer byteBuffer, long j);

    @Override // com.facebook.soloader.ElfByteChannel
    public abstract long size();

    @Override // java.nio.channels.WritableByteChannel
    public abstract int write(ByteBuffer byteBuffer);
}
