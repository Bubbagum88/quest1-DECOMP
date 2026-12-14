package com.facebook.imagepipeline.nativecode;

import X.AnonymousClass000;
import X.C05510dD;
import X.C06910gm;
import android.graphics.Bitmap;

/* loaded from: classes2.dex */
public class Bitmaps {
    public static native void nativeCopyBitmap(Bitmap bitmap, int i, Bitmap bitmap2, int i2, int i3);

    static {
        C05510dD.A02("imagepipeline");
    }

    public static void copyBitmap(Bitmap bitmap, Bitmap bitmap2) {
        C06910gm.A1T(AnonymousClass000.A1W(bitmap2.getConfig(), bitmap.getConfig()));
        C06910gm.A1T(bitmap.isMutable());
        C06910gm.A1T(AnonymousClass000.A1S(bitmap.getWidth(), bitmap2.getWidth()));
        C06910gm.A1T(bitmap.getHeight() == bitmap2.getHeight());
        nativeCopyBitmap(bitmap, bitmap.getRowBytes(), bitmap2, bitmap2.getRowBytes(), bitmap.getHeight());
    }
}
