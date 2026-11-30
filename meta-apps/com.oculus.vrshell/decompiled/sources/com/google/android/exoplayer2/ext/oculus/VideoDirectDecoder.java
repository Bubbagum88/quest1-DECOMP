package com.google.android.exoplayer2.ext.oculus;

import android.text.TextUtils;
import android.util.Log;
import android.view.Surface;
import java.nio.ByteBuffer;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public class VideoDirectDecoder {
    private static final String TAG = "com.google.android.exoplayer2.ext.oculus.VideoDirectDecoder";
    public long mNativePtr;
    public volatile boolean isActive = false;
    public volatile boolean needToReleaseOutputSurface = false;
    public EventListener listener = null;
    public final ReentrantLock decoderStateAccessLock = new ReentrantLock();

    public interface EventListener {
        void onRenderTextureSizeChange(int i, int i2, int i3, int i4, int i5, int i6, long j);
    }

    private static native long nativeCreate();

    private static native int nativeDestroy(long j);

    private static native String nativeFetchLastRenderTextureSize(long j);

    public static native int nativeGetBuffersInCodecCount(long j);

    public static native long nativeGetNextRenderBufferPresentationTime(long j);

    public static native boolean nativeIsExtractedBufferReady(long j);

    public static native boolean nativeIsOutputStreamEnded(long j);

    public static native int nativeOnPositionReset(long j);

    public static native void nativeReleaseOutputSurface(long j);

    private static native void nativeRequestVideoBufferRelease(long j, long j2);

    public static native void nativeSetFormat(long j, boolean z, boolean z2, String str, int i, int i2, int i3, int i4, int i5, int i6, byte[] bArr);

    public static native void nativeSetOutputSurface(long j, Surface surface);

    public static native void nativeStart(long j);

    private static native int nativeStop(long j);

    private static native void nativeWriteBuffer(long j, ByteBuffer byteBuffer, int i, int i2, long j2, int i3, boolean z);

    public static native void nativeWriteBufferWithCrypto(long j, ByteBuffer byteBuffer, int i, int i2, long j2, int i3, boolean z, byte[] bArr, byte[] bArr2, int i4, int[] iArr, int[] iArr2, int i5);

    public static native void nativeWriteCsdBuffer(long j, String str, byte[] bArr);

    static {
        System.loadLibrary("videodirectJNI");
    }

    public VideoDirectDecoder() {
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

    public final int stop() {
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

    public final void writeBuffer(ByteBuffer byteBuffer, int i, int i2, long j, int i3, boolean z) {
        nativeWriteBuffer(this.mNativePtr, byteBuffer, i, i2, j, i3, z);
    }

    public final void requestVideoBufferRelease(long j) {
        nativeRequestVideoBufferRelease(this.mNativePtr, j);
    }

    public final void checkRenderTextureSizeChange() {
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
