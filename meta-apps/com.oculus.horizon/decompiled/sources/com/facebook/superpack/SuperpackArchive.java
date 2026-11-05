package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C05750kR;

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
            throw AnonymousClass000.A0I();
        }
        closeNative(j);
        this.mPtr = 0L;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        boolean zIsEmptyNative;
        synchronized (this) {
            long j = this.mPtr;
            if (j == 0) {
                throw AnonymousClass000.A0I();
            }
            zIsEmptyNative = isEmptyNative(j);
        }
        return !zIsEmptyNative;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // java.util.Iterator
    public synchronized SuperpackFile next() {
        long jNextNative;
        long j = this.mPtr;
        if (j == 0) {
            throw AnonymousClass000.A0I();
        }
        jNextNative = nextNative(j);
        if (jNextNative == 0) {
            throw AnonymousClass001.A04();
        }
        this.mDecompressedFiles++;
        return new SuperpackFile(jNextNative, -1);
    }

    static {
        C05750kR.A04("superpack-jni");
        TAG = "SuperpackArchive";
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

    public SuperpackArchive(long j, @Nullable String[] strArr) {
        if (j == 0) {
            throw new IllegalArgumentException();
        }
        this.mPtr = j;
    }
}
