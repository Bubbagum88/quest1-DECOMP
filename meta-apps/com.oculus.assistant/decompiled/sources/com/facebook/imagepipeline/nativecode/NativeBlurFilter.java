package com.facebook.imagepipeline.nativecode;

import X.C0Q5;
import android.graphics.Bitmap;

/* loaded from: classes2.dex */
public class NativeBlurFilter {
    public static native void nativeIterativeBoxBlur(Bitmap bitmap, int i, int i2);

    static {
        C0Q5.A02("native-filters");
    }
}
