package com.facebook.imagepipeline.nativecode;

import X.C1YQ;
import android.graphics.Bitmap;

/* loaded from: classes.dex */
public final class NativeBlurFilter {
    public static final NativeBlurFilter INSTANCE = new NativeBlurFilter();

    static {
        C1YQ.loadLibrary("native-filters");
    }

    public static final native void nativeIterativeBoxBlur(Bitmap bitmap, int i, int i2);
}
