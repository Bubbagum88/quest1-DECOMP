package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import kotlin.AnonymousClass000;
import kotlin.C05750kR;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SuperpackFile implements Closeable {
    public int mFd;
    public int mLength;
    public long mPtr;

    public SuperpackFile(long j, int i) {
        if (j == 0) {
            throw null;
        }
        this.mPtr = j;
        this.mLength = getLengthNative(j);
        this.mFd = -1;
    }

    public static native void closeMemfdNative(long j);

    public static native void closeNative(long j);

    public static native long createSuperpackFileNative(String str, InputStream inputStream) throws IOException;

    public static native long createSuperpackFileNative(String str, byte[] bArr);

    public static native int getLengthNative(long j);

    public static native String getNameNative(long j);

    public static native void readBytesNative(long j, int i, int i2, byte[] bArr, int i3);

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        long j = this.mPtr;
        if (j == 0) {
            throw AnonymousClass000.A0I();
        }
        if (this.mFd >= 0) {
            closeMemfdNative(j);
        } else {
            closeNative(j);
        }
        this.mPtr = 0L;
    }

    static {
        C05750kR.A04("superpack-jni");
    }

    public void finalize() {
        long j = this.mPtr;
        if (j == 0) {
            return;
        }
        closeNative(j);
        this.mPtr = 0L;
        throw AnonymousClass000.A0I();
    }
}
