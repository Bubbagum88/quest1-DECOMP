package com.oculus.horizon.cast;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class VideoSpec {
    public final int mFps;
    public final int mHeight;
    public final int mWidth;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{height=");
        sbA0f.append(this.mHeight);
        sbA0f.append(", width=");
        sbA0f.append(this.mWidth);
        sbA0f.append(", fps=");
        sbA0f.append(this.mFps);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public VideoSpec(int i, int i2, int i3) {
        this.mHeight = i;
        this.mWidth = i2;
        this.mFps = i3;
    }
}
