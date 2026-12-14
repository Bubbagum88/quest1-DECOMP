package com.oculus.common.socialtablet.util;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ImageCornerRadius {
    public final int mBottomLeft;
    public final int mBottomRight;
    public final int mTopLeft;
    public final int mTopRight;

    public int getBottomLeft() {
        return this.mBottomLeft;
    }

    public int getBottomRight() {
        return this.mBottomRight;
    }

    public int getTopLeft() {
        return this.mTopLeft;
    }

    public int getTopRight() {
        return this.mTopRight;
    }

    public ImageCornerRadius(int i, int i2, int i3, int i4) {
        this.mTopLeft = i;
        this.mTopRight = i2;
        this.mBottomRight = i3;
        this.mBottomLeft = i4;
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.mTopLeft);
        A0g.append(", ");
        A0g.append(this.mTopRight);
        A0g.append(", ");
        A0g.append(this.mBottomRight);
        A0g.append(", ");
        return C1Ge.A0n(A0g, this.mBottomLeft);
    }
}
