package com.facebook.animated.webp;

import X.C12060fs;
import X.C2BW;
import android.graphics.Bitmap;

/* loaded from: classes.dex */
public class WebPFrame implements C2BW {
    public long mNativeContext;

    public WebPFrame(long j) {
        this.mNativeContext = j;
    }

    private final native void nativeDispose();

    private final native void nativeFinalize();

    private final native int nativeGetDurationMs();

    private final native int nativeGetHeight();

    private final native int nativeGetWidth();

    private final native int nativeGetXOffset();

    private final native int nativeGetYOffset();

    private final native boolean nativeIsBlendWithPreviousFrame();

    private final native void nativeRenderFrame(int i, int i2, Bitmap bitmap);

    private final native boolean nativeShouldDisposeToBackgroundColor();

    @Override // X.C2BW
    public void dispose() {
        nativeDispose();
    }

    public final void finalize() {
        nativeFinalize();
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

    public final boolean isBlendWithPreviousFrame() {
        return nativeIsBlendWithPreviousFrame();
    }

    @Override // X.C2BW
    public void renderFrame(int i, int i2, Bitmap bitmap) {
        C12060fs.A0P(bitmap, 2);
        nativeRenderFrame(i, i2, bitmap);
    }

    public final boolean shouldDisposeToBackgroundColor() {
        return nativeShouldDisposeToBackgroundColor();
    }
}
