package com.facebook.imagepipeline.memory;

import X.AbstractC10410d4;
import X.AbstractC40051uo;
import X.C12060fs;
import X.C1YQ;
import X.C40041ul;
import X.InterfaceC39951ua;
import android.util.Log;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public class NativeMemoryChunk implements InterfaceC39951ua, Closeable {
    public static final C40041ul Companion = new C40041ul();
    public boolean _isClosed;
    public final long mNativePtr;
    public final int mSize;

    static {
        C1YQ.loadLibrary("imagepipeline");
    }

    public NativeMemoryChunk(int i) {
        if (i <= 0) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        this.mNativePtr = nativeAllocate(i);
        this.mSize = i;
        this._isClosed = false;
    }

    private final void doCopy(int i, InterfaceC39951ua interfaceC39951ua, int i2, int i3) {
        if (!(interfaceC39951ua instanceof NativeMemoryChunk)) {
            throw new IllegalArgumentException("Cannot copy two incompatible MemoryChunks");
        }
        if (isClosed()) {
            throw new IllegalStateException("Check failed.");
        }
        NativeMemoryChunk nativeMemoryChunk = (NativeMemoryChunk) interfaceC39951ua;
        if (nativeMemoryChunk.isClosed()) {
            throw new IllegalStateException("Check failed.");
        }
        AbstractC40051uo.A00(i, nativeMemoryChunk.mSize, i2, i3, this.mSize);
        nativeMemcpy(nativeMemoryChunk.mNativePtr + i2, this.mNativePtr + i, i3);
    }

    public static final native long nativeAllocate(int i);

    public static final native void nativeCopyFromByteArray(long j, byte[] bArr, int i, int i2);

    public static final native void nativeCopyToByteArray(long j, byte[] bArr, int i, int i2);

    public static final native void nativeFree(long j);

    public static final native void nativeMemcpy(long j, long j2, int i);

    public static final native byte nativeReadByte(long j);

    @Override // X.InterfaceC39951ua, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        if (!this._isClosed) {
            this._isClosed = true;
            nativeFree(this.mNativePtr);
        }
    }

    @Override // X.InterfaceC39951ua
    public void copy(int i, InterfaceC39951ua interfaceC39951ua, int i2, int i3) {
        C12060fs.A0P(interfaceC39951ua, 1);
        long uniqueId = interfaceC39951ua.getUniqueId();
        long j = this.mNativePtr;
        if (uniqueId == j) {
            Log.w("NativeMemoryChunk", AbstractC10410d4.A0Z("Copying from NativeMemoryChunk ", Integer.toHexString(System.identityHashCode(this)), " to NativeMemoryChunk ", Integer.toHexString(System.identityHashCode(interfaceC39951ua)), " which share the same address ", Long.toHexString(j)));
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (uniqueId < j) {
            synchronized (interfaceC39951ua) {
                synchronized (this) {
                    doCopy(i, interfaceC39951ua, i2, i3);
                }
            }
        } else {
            synchronized (this) {
                synchronized (interfaceC39951ua) {
                    doCopy(i, interfaceC39951ua, i2, i3);
                }
            }
        }
    }

    public void finalize() {
        if (isClosed()) {
            return;
        }
        Log.w("NativeMemoryChunk", AbstractC10410d4.A0O("finalize: Chunk ", Integer.toHexString(System.identityHashCode(this)), " still active. "));
        close();
    }

    @Override // X.InterfaceC39951ua
    public ByteBuffer getByteBuffer() {
        return null;
    }

    @Override // X.InterfaceC39951ua
    public long getNativePtr() {
        return this.mNativePtr;
    }

    @Override // X.InterfaceC39951ua
    public int getSize() {
        return this.mSize;
    }

    @Override // X.InterfaceC39951ua
    public long getUniqueId() {
        return this.mNativePtr;
    }

    @Override // X.InterfaceC39951ua
    public synchronized boolean isClosed() {
        return this._isClosed;
    }

    @Override // X.InterfaceC39951ua
    public synchronized byte read(int i) {
        if (isClosed()) {
            throw new IllegalStateException("Check failed.");
        }
        if (i < 0) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (i >= this.mSize) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        return nativeReadByte(this.mNativePtr + i);
    }

    @Override // X.InterfaceC39951ua
    public synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int iMin;
        C12060fs.A0P(bArr, 1);
        if (isClosed()) {
            throw new IllegalStateException("Check failed.");
        }
        int i4 = this.mSize;
        iMin = Math.min(Math.max(0, i4 - i), i3);
        AbstractC40051uo.A00(i, bArr.length, i2, iMin, i4);
        nativeCopyFromByteArray(this.mNativePtr + i, bArr, i2, iMin);
        return iMin;
    }

    public NativeMemoryChunk() {
        this.mNativePtr = 0L;
        this.mSize = 0;
        this._isClosed = true;
    }

    @Override // X.InterfaceC39951ua
    public synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int iMin;
        C12060fs.A0P(bArr, 1);
        if (!isClosed()) {
            int i4 = this.mSize;
            iMin = Math.min(Math.max(0, i4 - i), i3);
            AbstractC40051uo.A00(i, bArr.length, i2, iMin, i4);
            nativeCopyToByteArray(this.mNativePtr + i, bArr, i2, iMin);
        } else {
            throw new IllegalStateException("Check failed.");
        }
        return iMin;
    }
}
