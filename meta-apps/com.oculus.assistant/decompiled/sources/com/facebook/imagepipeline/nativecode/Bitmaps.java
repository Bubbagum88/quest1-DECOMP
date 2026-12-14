package com.facebook.imagepipeline.nativecode;

import X.C02140Jj;
import X.C0Q5;
import X.C0S9;
import android.graphics.Bitmap;

/* loaded from: classes2.dex */
public class Bitmaps {
    public static native void nativeCopyBitmap(Bitmap bitmap, int i, Bitmap bitmap2, int i2, int i3);

    static {
        C0Q5.A02("imagepipeline");
    }

    public static void copyBitmap(Bitmap bitmap, Bitmap bitmap2) {
        C02140Jj.A00(Boolean.valueOf(C0S9.A1T(bitmap2.getConfig(), bitmap.getConfig())));
        C02140Jj.A00(Boolean.valueOf(bitmap.isMutable()));
        C02140Jj.A00(Boolean.valueOf(C0S9.A1N(bitmap.getWidth(), bitmap2.getWidth())));
        C02140Jj.A00(Boolean.valueOf(bitmap.getHeight() == bitmap2.getHeight()));
        nativeCopyBitmap(bitmap, bitmap.getRowBytes(), bitmap2, bitmap2.getRowBytes(), bitmap.getHeight());
    }
}
