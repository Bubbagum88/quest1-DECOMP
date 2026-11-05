package com.oculus.common.socialtablet.util;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ImageCornerRadius {
    private final int mBottomLeft;
    private final int mBottomRight;
    private final int mTopLeft;
    private final int mTopRight;

    public ImageCornerRadius(int i, int i2, int i3, int i4) {
        this.mTopLeft = i;
        this.mTopRight = i2;
        this.mBottomRight = i3;
        this.mBottomLeft = i4;
    }

    public int getTopLeft() {
        return this.mTopLeft;
    }

    public int getTopRight() {
        return this.mTopRight;
    }

    public int getBottomRight() {
        return this.mBottomRight;
    }

    public int getBottomLeft() {
        return this.mBottomLeft;
    }

    public String toString() {
        return this.mTopLeft + ", " + this.mTopRight + ", " + this.mBottomRight + ", " + this.mBottomLeft;
    }
}
