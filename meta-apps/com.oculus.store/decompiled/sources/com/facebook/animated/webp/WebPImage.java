package com.facebook.animated.webp;

import X.C1VU;
import X.C2BS;
import X.EnumC41091wd;
import X.InterfaceC44352Ag;
import android.graphics.Bitmap;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public class WebPImage implements InterfaceC44352Ag {
    public Bitmap.Config mDecodeBitmapConfig = null;
    public long mNativeContext;

    public WebPImage(long j) {
        this.mNativeContext = j;
    }

    public static native WebPImage nativeCreateFromDirectByteBuffer(ByteBuffer byteBuffer);

    public static native WebPImage nativeCreateFromNativeMemory(long j, int i);

    private native void nativeDispose();

    private native void nativeFinalize();

    private native int nativeGetDuration();

    /* JADX INFO: Access modifiers changed from: private */
    @Override // X.InterfaceC44352Ag
    /* renamed from: nativeGetFrame, reason: merged with bridge method [inline-methods] */
    public native WebPFrame getFrame(int i);

    private native int nativeGetFrameCount();

    private native int[] nativeGetFrameDurations();

    private native int nativeGetHeight();

    private native int nativeGetLoopCount();

    private native int nativeGetSizeInBytes();

    private native int nativeGetWidth();

    @Override // X.InterfaceC44352Ag
    public boolean doesRenderSupportScaling() {
        return true;
    }

    public void finalize() {
        nativeFinalize();
    }

    @Override // X.InterfaceC44352Ag
    public Bitmap.Config getAnimatedBitmapConfig() {
        return this.mDecodeBitmapConfig;
    }

    @Override // X.InterfaceC44352Ag
    public int getFrameCount() {
        return nativeGetFrameCount();
    }

    @Override // X.InterfaceC44352Ag
    public int[] getFrameDurations() {
        return nativeGetFrameDurations();
    }

    @Override // X.InterfaceC44352Ag
    public C2BS getFrameInfo(int i) {
        WebPFrame frame = getFrame(i);
        try {
            int xOffset = frame.getXOffset();
            int yOffset = frame.getYOffset();
            int width = frame.getWidth();
            int height = frame.getHeight();
            return new C2BS(frame.shouldDisposeToBackgroundColor() ? EnumC41091wd.DISPOSE_TO_BACKGROUND : EnumC41091wd.DISPOSE_DO_NOT, frame.isBlendWithPreviousFrame() ? C1VU.A00 : C1VU.A01, xOffset, yOffset, width, height);
        } finally {
            frame.dispose();
        }
    }

    @Override // X.InterfaceC44352Ag
    public int getHeight() {
        return nativeGetHeight();
    }

    @Override // X.InterfaceC44352Ag
    public int getLoopCount() {
        return nativeGetLoopCount();
    }

    @Override // X.InterfaceC44352Ag
    public int getSizeInBytes() {
        return nativeGetSizeInBytes();
    }

    @Override // X.InterfaceC44352Ag
    public int getWidth() {
        return nativeGetWidth();
    }

    public WebPImage() {
    }
}
