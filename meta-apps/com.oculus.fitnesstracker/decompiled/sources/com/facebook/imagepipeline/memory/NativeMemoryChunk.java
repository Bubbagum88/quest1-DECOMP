package com.facebook.imagepipeline.memory;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C05510dD;
import X.C06910gm;
import X.C0G7;
import X.C10Z;
import X.C138510a;
import android.util.Log;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public class NativeMemoryChunk implements Closeable, C10Z {
    public boolean mIsClosed;
    public final long mNativePtr;
    public final int mSize;

    public static native long nativeAllocate(int i);

    public static native void nativeCopyFromByteArray(long j, byte[] bArr, int i, int i2);

    public static native void nativeCopyToByteArray(long j, byte[] bArr, int i, int i2);

    public static native void nativeFree(long j);

    public static native void nativeMemcpy(long j, long j2, int i);

    public static native byte nativeReadByte(long j);

    @Override // java.io.Closeable, java.lang.AutoCloseable, X.C10Z
    public synchronized void close() {
        if (!this.mIsClosed) {
            this.mIsClosed = true;
            nativeFree(this.mNativePtr);
        }
    }

    @Override // X.C10Z
    public ByteBuffer getByteBuffer() {
        return null;
    }

    @Override // X.C10Z
    public synchronized boolean isClosed() {
        return this.mIsClosed;
    }

    @Override // X.C10Z
    public synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int A02;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        int i4 = this.mSize;
        A02 = C06910gm.A02(i4, i, i3);
        C138510a.A00(i, bArr.length, i2, A02, i4);
        nativeCopyToByteArray(this.mNativePtr + i, bArr, i2, A02);
        return A02;
    }

    @Override // X.C10Z
    public synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int A02;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        int i4 = this.mSize;
        A02 = C06910gm.A02(i4, i, i3);
        C138510a.A00(i, bArr.length, i2, A02, i4);
        nativeCopyFromByteArray(this.mNativePtr + i, bArr, i2, A02);
        return A02;
    }

    static {
        C05510dD.A02("imagepipeline");
    }

    private void doCopy(int i, C10Z c10z, int i2, int i3) {
        if (!(c10z instanceof NativeMemoryChunk)) {
            throw AnonymousClass000.A0E("Cannot copy two incompatible MemoryChunks");
        }
        C0G7.A05(!isClosed());
        C0G7.A05(!c10z.isClosed());
        C138510a.A00(i, c10z.getSize(), i2, i3, this.mSize);
        nativeMemcpy(c10z.getNativePtr() + i2, this.mNativePtr + i, i3);
    }

    public NativeMemoryChunk(int i) {
        C06910gm.A1T(AnonymousClass000.A1R(i));
        this.mSize = i;
        this.mNativePtr = nativeAllocate(i);
        this.mIsClosed = false;
    }

    @Override // X.C10Z
    public void copy(int i, C10Z c10z, int i2, int i3) {
        long uniqueId = c10z.getUniqueId();
        long j = this.mNativePtr;
        if (uniqueId == j) {
            Log.w("NativeMemoryChunk", C000200j.A0L("Copying from NativeMemoryChunk ", C06910gm.A0i(this), " to NativeMemoryChunk ", C06910gm.A0i(c10z), " which share the same address ", Long.toHexString(j)));
            C06910gm.A1T(false);
            throw null;
        }
        if (uniqueId < j) {
            synchronized (c10z) {
                synchronized (this) {
                    doCopy(i, c10z, i2, i3);
                }
            }
        } else {
            synchronized (this) {
                synchronized (c10z) {
                    doCopy(i, c10z, i2, i3);
                }
            }
        }
    }

    public void finalize() {
        if (isClosed()) {
            return;
        }
        Log.w("NativeMemoryChunk", C000200j.A0H("finalize: Chunk ", C06910gm.A0i(this), " still active. "));
        try {
            close();
        } finally {
            super.finalize();
        }
    }

    @Override // X.C10Z
    public long getNativePtr() {
        return this.mNativePtr;
    }

    @Override // X.C10Z
    public int getSize() {
        return this.mSize;
    }

    @Override // X.C10Z
    public long getUniqueId() {
        return this.mNativePtr;
    }

    public NativeMemoryChunk() {
        this.mSize = 0;
        this.mNativePtr = 0L;
        this.mIsClosed = true;
    }

    @Override // X.C10Z
    public synchronized byte read(int i) {
        boolean z = true;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        C06910gm.A1T(AnonymousClass001.A0h(i));
        if (i >= this.mSize) {
            z = false;
        }
        C06910gm.A1T(z);
        return nativeReadByte(this.mNativePtr + i);
    }
}
