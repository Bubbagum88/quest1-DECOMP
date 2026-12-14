package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass002;
import kotlin.C070316u;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackArchive implements Iterator<SuperpackFile>, Closeable {
    public static final String TAG;
    public int mDecompressedFiles = 0;
    public long mPtr;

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

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        long j = this.mPtr;
        if (j == 0) {
            throw AnonymousClass002.A03();
        }
        closeNative(j);
        this.mPtr = 0L;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        boolean isEmptyNative;
        synchronized (this) {
            long j = this.mPtr;
            if (j == 0) {
                throw AnonymousClass002.A03();
            }
            isEmptyNative = isEmptyNative(j);
        }
        return !isEmptyNative;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // java.util.Iterator
    public synchronized SuperpackFile next() {
        long nextNative;
        long j = this.mPtr;
        if (j == 0) {
            throw AnonymousClass002.A03();
        }
        nextNative = nextNative(j);
        if (nextNative == 0) {
            throw AnonymousClass002.A08();
        }
        this.mDecompressedFiles++;
        return new SuperpackFile(nextNative, -1);
    }

    static {
        C070316u.A08("superpack-jni");
        TAG = "SuperpackArchive";
    }

    public void finalize() {
        long j = this.mPtr;
        if (j == 0) {
            return;
        }
        closeNative(j);
        this.mPtr = 0L;
        throw AnonymousClass002.A03();
    }

    public SuperpackArchive(long j, @Nullable String[] strArr) {
        if (j == 0) {
            throw AnonymousClass002.A02();
        }
        this.mPtr = j;
    }
}
