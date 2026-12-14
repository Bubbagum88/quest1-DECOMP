package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SuperpackFile implements Closeable {
    public int mFd;
    public int mLength;
    public long mPtr;

    public static native void closeMemfdNative(long j);

    public static native void closeNative(long j);

    public static native long createSuperpackFileNative(String str, InputStream inputStream) throws IOException;

    public static native long createSuperpackFileNative(String str, byte[] bArr);

    public static native int getLengthNative(long j);

    public static native String getNameNative(long j);

    public static native void readBytesNative(long j, int i, int i2, byte[] bArr, int i3);

    static {
        SoLoader.loadLibrary("superpack-jni");
    }

    public SuperpackFile(long j, int i) {
        if (j != 0) {
            this.mPtr = j;
            this.mLength = getLengthNative(j);
            this.mFd = i;
            return;
        }
        throw new NullPointerException();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        long j = this.mPtr;
        if (j != 0) {
            if (!(this.mFd >= 0)) {
                closeNative(j);
            } else {
                closeMemfdNative(j);
            }
            this.mPtr = 0L;
        } else {
            throw new IllegalStateException();
        }
    }

    public void finalize() {
        long j = this.mPtr;
        if (j == 0) {
            return;
        }
        closeNative(j);
        this.mPtr = 0L;
        throw new IllegalStateException();
    }

    public int getFd() {
        return this.mFd;
    }

    public synchronized int getLength() {
        if (this.mPtr != 0) {
        } else {
            throw new IllegalStateException();
        }
        return this.mLength;
    }

    public synchronized long getNativePtr() {
        long j;
        j = this.mPtr;
        if (j == 0) {
            throw new IllegalStateException();
        }
        return j;
    }

    public synchronized void readBytes(int i, int i2, byte[] bArr, int i3) {
        long j = this.mPtr;
        if (j == 0) {
            throw new IllegalStateException();
        }
        if (bArr == null) {
            throw new NullPointerException();
        }
        if (i >= 0 && i2 >= 0 && i3 >= 0) {
            if (i3 + i2 <= bArr.length) {
                if (i + i2 <= this.mLength) {
                    readBytesNative(j, i, i2, bArr, i3);
                } else {
                    throw new IndexOutOfBoundsException();
                }
            } else {
                throw new IndexOutOfBoundsException();
            }
        } else {
            throw new IndexOutOfBoundsException();
        }
    }
}
