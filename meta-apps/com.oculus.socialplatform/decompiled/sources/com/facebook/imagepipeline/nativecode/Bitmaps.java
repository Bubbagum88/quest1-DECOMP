package com.facebook.imagepipeline.nativecode;

import android.graphics.Bitmap;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass178;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public class Bitmaps {
    @DoNotStrip
    public static native void nativeCopyBitmap(Bitmap bitmap, int i, Bitmap bitmap2, int i2, int i3);

    static {
        AnonymousClass178.A02("imagepipeline");
    }

    @DoNotStrip
    public static void copyBitmap(Bitmap bitmap, Bitmap bitmap2) {
        C1Gc.A1V(AnonymousClass001.A1Z(bitmap2.getConfig(), bitmap.getConfig()));
        C1Gc.A1V(bitmap.isMutable());
        C1Gc.A1V(AnonymousClass001.A1S(bitmap.getWidth(), bitmap2.getWidth()));
        C1Gc.A1V(bitmap.getHeight() == bitmap2.getHeight());
        nativeCopyBitmap(bitmap, bitmap.getRowBytes(), bitmap2, bitmap2.getRowBytes(), bitmap.getHeight());
    }
}
