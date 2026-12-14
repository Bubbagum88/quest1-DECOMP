package com.facebook.imagepipeline.memory;

import X.AnonymousClass002;
import X.C0Q5;
import X.C0SA;
import android.util.Log;
import java.io.Closeable;

/* loaded from: classes2.dex */
public class NativeMemoryChunk implements Closeable {
    public boolean mIsClosed = true;

    public static native long nativeAllocate(int i);

    public static native void nativeCopyFromByteArray(long j, byte[] bArr, int i, int i2);

    public static native void nativeCopyToByteArray(long j, byte[] bArr, int i, int i2);

    public static native void nativeFree(long j);

    public static native void nativeMemcpy(long j, long j2, int i);

    public static native byte nativeReadByte(long j);

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        if (!this.mIsClosed) {
            this.mIsClosed = true;
            nativeFree(0L);
        }
    }

    public void finalize() {
        boolean z;
        synchronized (this) {
            z = this.mIsClosed;
        }
        if (z) {
            return;
        }
        Log.w("NativeMemoryChunk", AnonymousClass002.A07("finalize: Chunk ", C0SA.A0O(this), " still active. "));
        try {
            close();
        } finally {
            super.finalize();
        }
    }

    static {
        C0Q5.A02("imagepipeline");
    }
}
