package com.facebook.imagepipeline.nativecode;

import android.graphics.Bitmap;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.imagepipeline.memory.BitmapCounter;
import com.facebook.imagepipeline.memory.BitmapCounterProvider;
import com.facebook.infer.annotation.Nullsafe;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public abstract class DalvikPurgeableDecoder {
    public static final byte[] EOI;
    public final BitmapCounter mUnpooledBitmapsCounter = BitmapCounterProvider.get();

    @DoNotStrip
    public static native void nativePinBitmap(Bitmap bitmap);

    static {
        ImagePipelineNativeLoader.load();
        EOI = new byte[]{-1, -39};
    }
}
