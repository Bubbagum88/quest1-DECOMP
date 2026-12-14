package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackFileInputStream extends InputStream {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public Boolean mCloseWhenInputStreamIsClosed;
    public int mLength;
    public int mMarked;
    public int mOffset;

    @Nullable
    public byte[] mOneByte;
    public final SuperpackFile mSuperpackFile;

    @Override // java.io.InputStream
    public boolean markSupported() {
        return true;
    }

    @DoNotStrip
    public SuperpackFileInputStream(SuperpackFile superpackFile) {
        if (superpackFile != null) {
            this.mSuperpackFile = superpackFile;
            this.mOffset = 0;
            this.mLength = superpackFile.getLength();
            this.mMarked = 0;
            this.mOneByte = null;
            this.mCloseWhenInputStreamIsClosed = false;
            return;
        }
        throw new NullPointerException();
    }

    @DoNotStrip
    public SuperpackFileInputStream(SuperpackFile superpackFile, Boolean bool) {
        this(superpackFile);
        this.mCloseWhenInputStreamIsClosed = bool;
    }

    @Override // java.io.InputStream
    public synchronized int available() {
        return this.mLength - this.mOffset;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        if (this.mCloseWhenInputStreamIsClosed.booleanValue()) {
            this.mSuperpackFile.close();
        }
    }

    public static SuperpackFileInputStream createFromSingletonArchive(SuperpackArchive superpackArchive, String str) {
        if (superpackArchive.hasNext()) {
            SuperpackFile next = superpackArchive.next();
            if (next != null) {
                if (!superpackArchive.hasNext()) {
                    return new SuperpackFileInputStream(next, true);
                }
                throw new IllegalArgumentException();
            }
            throw new NullPointerException();
        }
        throw new IllegalArgumentException();
    }

    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveFile(File file, String str) throws IOException {
        return createFromSingletonArchiveFile(file, str, getDefaultThreadNum(str));
    }

    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveFile(File file, String str, int i) throws IOException {
        if (file != null) {
            SuperpackArchive read = SuperpackArchive.read(file, str, i);
            try {
                SuperpackFileInputStream createFromSingletonArchive = createFromSingletonArchive(read, str);
                if (read != null) {
                    read.close();
                }
                return createFromSingletonArchive;
            } catch (Throwable th) {
                if (read != null) {
                    try {
                        read.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
        throw new NullPointerException();
    }

    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveInputStream(InputStream inputStream, String str) {
        return createFromSingletonArchiveInputStream(inputStream, str, getDefaultThreadNum(str));
    }

    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveInputStream(InputStream inputStream, String str, int i) {
        if (inputStream != null) {
            SuperpackArchive read = SuperpackArchive.read(inputStream, str, i);
            try {
                SuperpackFileInputStream createFromSingletonArchive = createFromSingletonArchive(read, str);
                if (read != null) {
                    read.close();
                }
                return createFromSingletonArchive;
            } catch (Throwable th) {
                if (read != null) {
                    try {
                        read.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
        throw new NullPointerException();
    }

    @DoNotStrip
    public static int getDefaultThreadNum(String str) {
        if (str.equals("spo")) {
            return Runtime.getRuntime().availableProcessors();
        }
        return 1;
    }

    @Override // java.io.InputStream
    public synchronized void mark(int i) {
        this.mMarked = this.mOffset;
    }

    @Override // java.io.InputStream
    public synchronized int read() {
        byte[] bArr = this.mOneByte;
        if (bArr == null) {
            bArr = new byte[1];
            this.mOneByte = bArr;
        }
        int read = read(bArr);
        if (read == -1) {
            return -1;
        }
        if (read == 1) {
            int i = this.mOneByte[0];
            if (i < 0) {
                i += 256;
            }
            return i;
        }
        throw new IllegalStateException("Unexpected number of bytes read");
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr, int i, int i2) {
        if (bArr != null) {
            if (i >= 0 && i2 >= 0 && i2 + i <= bArr.length) {
                int i3 = this.mOffset;
                int i4 = this.mLength;
                if (i3 == i4) {
                    return -1;
                }
                if (i3 + i2 > i4) {
                    i2 = i4 - i3;
                }
                this.mSuperpackFile.readBytes(i3, i2, bArr, i);
                this.mOffset += i2;
                return i2;
            }
            throw new IndexOutOfBoundsException();
        }
        throw new NullPointerException();
    }

    @Override // java.io.InputStream
    public synchronized void reset() {
        this.mOffset = this.mMarked;
    }

    @Override // java.io.InputStream
    public synchronized long skip(long j) {
        if (j < 0) {
            return 0L;
        }
        int i = this.mOffset;
        long j2 = i;
        long j3 = j2 + j;
        int i2 = this.mLength;
        if (j3 > i2) {
            j = i2 - i;
        }
        this.mOffset = (int) (j2 + j);
        return j;
    }
}
