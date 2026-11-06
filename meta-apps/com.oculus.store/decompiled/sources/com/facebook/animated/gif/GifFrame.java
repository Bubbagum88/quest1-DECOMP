package com.facebook.animated.gif;

import X.C12060fs;
import X.C2BW;
import android.graphics.Bitmap;

/* loaded from: classes.dex */
public class GifFrame implements C2BW {
    public long mNativeContext;

    public GifFrame(long j) {
        this.mNativeContext = j;
    }

    private final native void nativeDispose();

    private final native void nativeFinalize();

    private final native int nativeGetDisposalMode();

    private final native int nativeGetDurationMs();

    private final native int nativeGetHeight();

    private final native int nativeGetTransparentPixelColor();

    private final native int nativeGetWidth();

    private final native int nativeGetXOffset();

    private final native int nativeGetYOffset();

    private final native boolean nativeHasTransparency();

    private final native void nativeRenderFrame(int i, int i2, Bitmap bitmap);

    @Override // X.C2BW
    public void dispose() {
        nativeDispose();
    }

    public final void finalize() {
        nativeFinalize();
    }

    public final int getDisposalMode() {
        return nativeGetDisposalMode();
    }

    @Override // X.C2BW
    public int getHeight() {
        return nativeGetHeight();
    }

    @Override // X.C2BW
    public int getWidth() {
        return nativeGetWidth();
    }

    @Override // X.C2BW
    public int getXOffset() {
        return nativeGetXOffset();
    }

    @Override // X.C2BW
    public int getYOffset() {
        return nativeGetYOffset();
    }

    @Override // X.C2BW
    public void renderFrame(int i, int i2, Bitmap bitmap) {
        C12060fs.A0P(bitmap, 2);
        nativeRenderFrame(i, i2, bitmap);
    }
}
