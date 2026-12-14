package com.facebook.imagepipeline.nativecode;

import X.C05510dD;
import android.graphics.Bitmap;

/* loaded from: classes2.dex */
public class NativeBlurFilter {
    public static native void nativeIterativeBoxBlur(Bitmap bitmap, int i, int i2);

    static {
        C05510dD.A02("native-filters");
    }
}
