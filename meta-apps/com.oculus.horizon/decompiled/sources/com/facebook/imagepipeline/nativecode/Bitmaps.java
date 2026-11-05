package com.facebook.imagepipeline.nativecode;

import android.graphics.Bitmap;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass000;
import kotlin.C05650kE;
import kotlin.C0PK;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class Bitmaps {
    @DoNotStrip
    public static native void nativeCopyBitmap(Bitmap bitmap, int i, Bitmap bitmap2, int i2, int i3);

    static {
        C05650kE.A02("imagepipeline");
    }

    @DoNotStrip
    public static void copyBitmap(Bitmap bitmap, Bitmap bitmap2) {
        C0PK.A01(Boolean.valueOf(AnonymousClass000.A1Y(bitmap2.getConfig(), bitmap.getConfig())));
        C0PK.A01(Boolean.valueOf(bitmap.isMutable()));
        C0PK.A01(Boolean.valueOf(AnonymousClass000.A1R(bitmap.getWidth(), bitmap2.getWidth())));
        C0PK.A01(Boolean.valueOf(bitmap.getHeight() == bitmap2.getHeight()));
        nativeCopyBitmap(bitmap, bitmap.getRowBytes(), bitmap2, bitmap2.getRowBytes(), bitmap.getHeight());
    }
}
