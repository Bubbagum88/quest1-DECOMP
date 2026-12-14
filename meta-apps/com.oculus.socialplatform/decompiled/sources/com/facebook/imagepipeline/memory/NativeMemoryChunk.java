package com.facebook.imagepipeline.memory;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass178;
import kotlin.C03K;
import kotlin.C0No;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C2SH;
import kotlin.C2sD;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class NativeMemoryChunk implements Closeable, C2sD {
    public boolean mIsClosed;
    public final long mNativePtr;
    public final int mSize;

    @DoNotStrip
    public static native long nativeAllocate(int i);

    @DoNotStrip
    public static native void nativeCopyFromByteArray(long j, byte[] bArr, int i, int i2);

    @DoNotStrip
    public static native void nativeCopyToByteArray(long j, byte[] bArr, int i, int i2);

    @DoNotStrip
    public static native void nativeFree(long j);

    @DoNotStrip
    public static native void nativeMemcpy(long j, long j2, int i);

    @DoNotStrip
    public static native byte nativeReadByte(long j);

    @Override // java.io.Closeable, java.lang.AutoCloseable, kotlin.C2sD
    public synchronized void close() {
        if (!this.mIsClosed) {
            this.mIsClosed = true;
            nativeFree(this.mNativePtr);
        }
    }

    @Override // kotlin.C2sD
    @Nullable
    public ByteBuffer getByteBuffer() {
        return null;
    }

    @Override // kotlin.C2sD
    public synchronized boolean isClosed() {
        return this.mIsClosed;
    }

    @Override // kotlin.C2sD
    public synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int A01;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        int i4 = this.mSize;
        A01 = C1Gd.A01(i4, i, i3);
        C2SH.A00(i, bArr.length, i2, A01, i4);
        nativeCopyToByteArray(this.mNativePtr + i, bArr, i2, A01);
        return A01;
    }

    @Override // kotlin.C2sD
    public synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int A01;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        int i4 = this.mSize;
        A01 = C1Gd.A01(i4, i, i3);
        C2SH.A00(i, bArr.length, i2, A01, i4);
        nativeCopyFromByteArray(this.mNativePtr + i, bArr, i2, A01);
        return A01;
    }

    static {
        AnonymousClass178.A02("imagepipeline");
    }

    private void doCopy(int i, C2sD c2sD, int i2, int i3) {
        if (!(c2sD instanceof NativeMemoryChunk)) {
            throw AnonymousClass001.A0M("Cannot copy two incompatible MemoryChunks");
        }
        C0No.A04(!isClosed());
        C0No.A04(!c2sD.isClosed());
        C2SH.A00(i, c2sD.getSize(), i2, i3, this.mSize);
        nativeMemcpy(c2sD.getNativePtr() + i2, this.mNativePtr + i, i3);
    }

    @Override // kotlin.C2sD
    public long getNativePtr() {
        return this.mNativePtr;
    }

    @Override // kotlin.C2sD
    public int getSize() {
        return this.mSize;
    }

    @Override // kotlin.C2sD
    public long getUniqueId() {
        return this.mNativePtr;
    }

    public NativeMemoryChunk(int i) {
        C1Gc.A1V(AnonymousClass001.A1R(i));
        this.mSize = i;
        this.mNativePtr = nativeAllocate(i);
        this.mIsClosed = false;
    }

    @Override // kotlin.C2sD
    public void copy(int i, C2sD c2sD, int i2, int i3) {
        long uniqueId = c2sD.getUniqueId();
        long j = this.mNativePtr;
        if (uniqueId == j) {
            Log.w("NativeMemoryChunk", C03K.A0G("Copying from NativeMemoryChunk ", C1Gd.A0r(this), " to NativeMemoryChunk ", C1Gd.A0r(c2sD), " which share the same address ", Long.toHexString(j)));
            C1Gc.A1V(false);
            throw null;
        }
        if (uniqueId < j) {
            synchronized (c2sD) {
                synchronized (this) {
                    doCopy(i, c2sD, i2, i3);
                }
            }
        } else {
            synchronized (this) {
                synchronized (c2sD) {
                    doCopy(i, c2sD, i2, i3);
                }
            }
        }
    }

    public void finalize() throws Throwable {
        if (isClosed()) {
            return;
        }
        Log.w("NativeMemoryChunk", C03K.A0C("finalize: Chunk ", C1Gd.A0r(this), " still active. "));
        try {
            close();
        } finally {
            super.finalize();
        }
    }

    @VisibleForTesting
    public NativeMemoryChunk() {
        this.mSize = 0;
        this.mNativePtr = 0L;
        this.mIsClosed = true;
    }

    @Override // kotlin.C2sD
    public synchronized byte read(int i) {
        boolean z = true;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        C1Gc.A1V(AnonymousClass001.A1Q(i));
        if (i >= this.mSize) {
            z = false;
        }
        C1Gc.A1V(z);
        return nativeReadByte(this.mNativePtr + i);
    }
}
