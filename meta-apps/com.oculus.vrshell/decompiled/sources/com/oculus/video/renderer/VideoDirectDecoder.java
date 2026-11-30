package com.oculus.video.renderer;

import android.text.TextUtils;
import android.util.Log;
import android.view.Surface;
import java.nio.ByteBuffer;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
class VideoDirectDecoder {
    private static final String TAG = "com.oculus.video.renderer.VideoDirectDecoder";
    private long mNativePtr;
    private volatile boolean isActive = false;
    private volatile boolean needToReleaseOutputSurface = false;
    private EventListener listener = null;
    private final ReentrantLock decoderStateAccessLock = new ReentrantLock();

    interface EventListener {
        void onRenderTextureSizeChange(int i, int i2, int i3, int i4, int i5, int i6, long j);
    }

    private static native long nativeCreate();

    private static native int nativeDestroy(long j);

    private static native String nativeFetchLastRenderTextureSize(long j);

    private static native int nativeGetBuffersInCodecCount(long j);

    private static native long nativeGetNextRenderBufferPresentationTime(long j);

    private static native boolean nativeIsExtractedBufferReady(long j);

    private static native boolean nativeIsOutputStreamEnded(long j);

    private static native int nativeOnPositionReset(long j);

    private static native void nativeReleaseOutputSurface(long j);

    private static native void nativeRequestVideoBufferDrop(long j, long j2);

    private static native void nativeRequestVideoBufferRelease(long j, long j2);

    private static native void nativeSetFormat(long j, boolean z, boolean z2, String str, int i, int i2, int i3, int i4, int i5, int i6, byte[] bArr);

    private static native void nativeSetNextVideoBufferInfoFlag(long j);

    private static native void nativeSetOutputSurface(long j, Surface surface);

    private static native void nativeStart(long j);

    private static native int nativeStop(long j);

    private static native void nativeWriteBuffer(long j, ByteBuffer byteBuffer, int i, int i2, long j2, int i3, boolean z);

    private static native void nativeWriteBufferWithCrypto(long j, ByteBuffer byteBuffer, int i, int i2, long j2, int i3, boolean z, byte[] bArr, byte[] bArr2, int i4, int[] iArr, int[] iArr2, int i5);

    private static native void nativeWriteCsdBuffer(long j, String str, byte[] bArr);

    VideoDirectDecoder() {
        this.mNativePtr = 0L;
        this.mNativePtr = nativeCreate();
    }

    protected void finalize() throws Throwable {
        this.decoderStateAccessLock.lock();
        try {
            nativeDestroy(this.mNativePtr);
            this.isActive = false;
            this.decoderStateAccessLock.unlock();
            super.finalize();
        } catch (Throwable th) {
            this.decoderStateAccessLock.unlock();
            throw th;
        }
    }

    void start(EventListener eventListener) {
        this.listener = eventListener;
        this.decoderStateAccessLock.lock();
        try {
            this.isActive = true;
            nativeStart(this.mNativePtr);
        } finally {
            this.decoderStateAccessLock.unlock();
        }
    }

    int stop() {
        this.listener = null;
        this.decoderStateAccessLock.lock();
        try {
            int iNativeStop = nativeStop(this.mNativePtr);
            this.isActive = false;
            if (this.needToReleaseOutputSurface) {
                nativeReleaseOutputSurface(this.mNativePtr);
            }
            this.needToReleaseOutputSurface = false;
            return iNativeStop;
        } finally {
            this.decoderStateAccessLock.unlock();
        }
    }

    public void releaseOutputSurface() {
        if (this.decoderStateAccessLock.tryLock()) {
            try {
                if (!this.isActive) {
                    nativeReleaseOutputSurface(this.mNativePtr);
                    this.needToReleaseOutputSurface = false;
                } else {
                    this.needToReleaseOutputSurface = true;
                }
                return;
            } finally {
            }
        }
        if (!this.isActive) {
            this.decoderStateAccessLock.lock();
            try {
                nativeReleaseOutputSurface(this.mNativePtr);
                this.needToReleaseOutputSurface = false;
                return;
            } finally {
            }
        }
        this.needToReleaseOutputSurface = true;
    }

    boolean isActive() {
        return this.isActive;
    }

    int onPositionReset() {
        return nativeOnPositionReset(this.mNativePtr);
    }

    void setOutputSurface(Surface surface) {
        nativeSetOutputSurface(this.mNativePtr, surface);
    }

    void setVideoExtractorInfo(boolean z, boolean z2, String str, int i, int i2, int i3, int i4, int i5, int i6, byte[] bArr) {
        nativeSetFormat(this.mNativePtr, z, z2, str, i, i2, i3, i4, i5, i6, bArr);
    }

    void writeBuffer(ByteBuffer byteBuffer, int i, int i2, long j, int i3, boolean z) {
        nativeWriteBuffer(this.mNativePtr, byteBuffer, i, i2, j, i3, z);
    }

    void writeBufferWithCrypto(ByteBuffer byteBuffer, int i, int i2, long j, int i3, boolean z, byte[] bArr, byte[] bArr2, int i4, int[] iArr, int[] iArr2, int i5) {
        nativeWriteBufferWithCrypto(this.mNativePtr, byteBuffer, i, i2, j, i3, z, bArr, bArr2, i4, iArr, iArr2, i5);
    }

    void writeCsdBuffer(String str, byte[] bArr) {
        nativeWriteCsdBuffer(this.mNativePtr, str, bArr);
    }

    void requestVideoBufferRelease(long j) {
        nativeRequestVideoBufferRelease(this.mNativePtr, j);
    }

    void requestVideoBufferDrop(long j) {
        nativeRequestVideoBufferDrop(this.mNativePtr, j);
    }

    long getNextRenderBufferPresentationTime() {
        return nativeGetNextRenderBufferPresentationTime(this.mNativePtr);
    }

    void setNextVideoBufferInfoFlag(int i) {
        nativeSetNextVideoBufferInfoFlag(this.mNativePtr);
    }

    boolean isOutputStreamEnded() {
        return nativeIsOutputStreamEnded(this.mNativePtr);
    }

    boolean isExtractedBufferReady() {
        return nativeIsExtractedBufferReady(this.mNativePtr);
    }

    int getBuffersInCodecCount() {
        return nativeGetBuffersInCodecCount(this.mNativePtr);
    }

    void checkRenderTextureSizeChange() {
        if (this.listener == null) {
            return;
        }
        String strNativeFetchLastRenderTextureSize = nativeFetchLastRenderTextureSize(this.mNativePtr);
        if (TextUtils.isEmpty(strNativeFetchLastRenderTextureSize)) {
            return;
        }
        String[] strArrSplit = strNativeFetchLastRenderTextureSize.split(" ");
        if (strArrSplit.length < 7) {
            return;
        }
        try {
            this.listener.onRenderTextureSizeChange(Integer.parseInt(strArrSplit[0]), Integer.parseInt(strArrSplit[1]), Integer.parseInt(strArrSplit[2]), Integer.parseInt(strArrSplit[3]), Integer.parseInt(strArrSplit[4]), Integer.parseInt(strArrSplit[5]), Long.parseLong(strArrSplit[6]));
        } catch (Exception unused) {
            Log.w(TAG, "Unexpected render size on output format change");
        }
    }
}
