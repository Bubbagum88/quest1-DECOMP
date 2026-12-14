package com.oculus.horizon.cast;

/* loaded from: classes.dex */
public class VideoSpec {
    public final int mFps;
    public final int mHeight;
    public final int mWidth;

    public VideoSpec(int i, int i2, int i3) {
        this.mHeight = i;
        this.mWidth = i2;
        this.mFps = i3;
    }

    public String toString() {
        return "{height=" + this.mHeight + ", width=" + this.mWidth + ", fps=" + this.mFps + "}";
    }
}
