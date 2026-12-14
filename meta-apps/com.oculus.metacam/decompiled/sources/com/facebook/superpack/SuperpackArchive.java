package com.facebook.superpack;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.Iterator;
import java.util.NoSuchElementException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackArchive implements Closeable, Iterator<SuperpackFile> {
    public static final String TAG;
    public int mDecompressedFiles = 0;
    public long mPtr;

    @Nullable
    public String[] mSelectedFiles;

    public static native void appendAnonNative(long j, long j2);

    public static native void appendNative(long j, long j2);

    public static native void closeNative(long j);

    public static native long createNative();

    public static native long extractNextNative(long j, String[] strArr);

    public static native long getThreadNumOption(int i);

    public static native boolean isEmptyNative(long j);

    public static native long[] nextMemfdNative(long j, String str);

    public static native long nextNative(long j);

    public static native long readNative(InputStream inputStream, String str, long j);

    public static native long readNative(String str, String str2, long j);

    public static native void setPackingOptionsNative(long j, boolean z, boolean z2);

    public static native void setStorageNative(long j, String str, int i);

    public static native void writeNative(long j, OutputStream outputStream) throws IOException;

    static {
        SoLoader.loadLibrary("superpack-jni");
        TAG = SuperpackArchive.class.getSimpleName();
    }

    public SuperpackArchive(long j, @Nullable String[] strArr) {
        if (j != 0) {
            this.mPtr = j;
            this.mSelectedFiles = strArr;
            return;
        }
        throw new IllegalArgumentException();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        long j = this.mPtr;
        if (j != 0) {
            closeNative(j);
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

    public static long getThreadNumOption(String str, int i) {
        if (str.matches("spo")) {
            return getThreadNumOption(i);
        }
        return 0L;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return !isEmpty();
    }

    public synchronized boolean isEmpty() {
        long j = this.mPtr;
        if (j != 0) {
            String[] strArr = this.mSelectedFiles;
            if (strArr != null && this.mDecompressedFiles == strArr.length) {
                return true;
            }
            return isEmptyNative(j);
        }
        throw new IllegalStateException();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // java.util.Iterator
    public synchronized SuperpackFile next() {
        long extractNextNative;
        long j = this.mPtr;
        if (j != 0) {
            String[] strArr = this.mSelectedFiles;
            if (strArr == null) {
                extractNextNative = nextNative(j);
            } else if (this.mDecompressedFiles < strArr.length) {
                extractNextNative = extractNextNative(j, strArr);
            } else {
                throw new IllegalStateException();
            }
            if (extractNextNative != 0) {
                this.mDecompressedFiles++;
            } else {
                throw new NoSuchElementException();
            }
        } else {
            throw new IllegalStateException();
        }
        return new SuperpackFile(extractNextNative, -1);
    }

    public static SuperpackArchive read(File file, String str, int i) throws IOException {
        if (file != null) {
            try {
                return new SuperpackArchive(readNative(file.getPath(), str, getThreadNumOption(str, i)), null);
            } catch (RuntimeException e) {
                BLog.e(TAG, "Failed to read superpack file, retrying.", e);
                FileInputStream fileInputStream = new FileInputStream(file);
                try {
                    SuperpackArchive read = read(fileInputStream, str);
                    fileInputStream.close();
                    return read;
                } catch (Throwable th) {
                    try {
                        fileInputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
        throw new NullPointerException();
    }

    public static SuperpackArchive read(InputStream inputStream, String str) {
        if (inputStream != null) {
            return new SuperpackArchive(readNative(inputStream, str, 0L), null);
        }
        throw new NullPointerException();
    }

    public static SuperpackArchive read(InputStream inputStream, String str, int i) {
        if (inputStream != null) {
            return new SuperpackArchive(readNative(inputStream, str, getThreadNumOption(str, i)), null);
        }
        throw new NullPointerException();
    }
}
