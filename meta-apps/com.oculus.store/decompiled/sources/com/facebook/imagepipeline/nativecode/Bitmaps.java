package com.facebook.imagepipeline.nativecode;

import X.C12060fs;
import X.C1YQ;
import android.graphics.Bitmap;

/* loaded from: classes.dex */
public final class Bitmaps {
    public static final Bitmaps INSTANCE = new Bitmaps();

    static {
        C1YQ.loadLibrary("imagepipeline");
    }

    public static final void copyBitmap(Bitmap bitmap, Bitmap bitmap2) {
        C12060fs.A0P(bitmap, 0);
        C12060fs.A0P(bitmap2, 1);
        if (bitmap2.getConfig() != bitmap.getConfig()) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (!bitmap.isMutable()) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (bitmap.getWidth() != bitmap2.getWidth()) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        if (bitmap.getHeight() != bitmap2.getHeight()) {
            throw new IllegalArgumentException("Failed requirement.");
        }
        nativeCopyBitmap(bitmap, bitmap.getRowBytes(), bitmap2, bitmap2.getRowBytes(), bitmap.getHeight());
    }

    public static final native void nativeCopyBitmap(Bitmap bitmap, int i, Bitmap bitmap2, int i2, int i3);
}
