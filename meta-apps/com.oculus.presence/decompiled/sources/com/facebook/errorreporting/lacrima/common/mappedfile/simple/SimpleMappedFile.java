package com.facebook.errorreporting.lacrima.common.mappedfile.simple;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import java.io.File;
import java.io.RandomAccessFile;
import java.nio.MappedByteBuffer;
import java.nio.channels.FileChannel;

/* loaded from: classes.dex */
public class SimpleMappedFile implements MappedFile {
    public final File mFile;
    public final int mMappedBufferSize;
    public MappedByteBuffer mMappedByteBuffer;

    @Override // com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile
    public void mlockBuffer() {
    }

    public void flushToDisc() {
        this.mMappedByteBuffer.force();
    }

    public SimpleMappedFile(File file, int i) {
        if (i > 65536) {
            throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Size too big for file: "), i));
        }
        this.mFile = file;
        this.mMappedBufferSize = i;
        RandomAccessFile randomAccessFile = new RandomAccessFile(file, "rw");
        try {
            FileChannel channel = randomAccessFile.getChannel();
            try {
                this.mMappedByteBuffer = channel.map(FileChannel.MapMode.READ_WRITE, 0L, i);
                if (channel.tryLock() == null) {
                    throw AnonymousClass002.A0e(String.format("Unable to acquire lock for app state log aslFile: %s", file.getCanonicalPath()));
                }
                channel.close();
                randomAccessFile.close();
            } catch (Throwable th) {
                if (channel != null) {
                    try {
                        channel.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (Throwable th2) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused2) {
            }
            throw th2;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile
    public File asFile() {
        return this.mFile;
    }

    @Override // com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile
    public int getMappedBufferSize() {
        return this.mMappedBufferSize;
    }

    @Override // com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile
    public MappedByteBuffer getMappedByteBuffer() {
        return this.mMappedByteBuffer;
    }
}
