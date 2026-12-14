package com.facebook.imagepipeline.common;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;
import com.facebook.imagepipeline.common.ImageDecodeOptionsBuilder;
import com.facebook.imagepipeline.decoder.ImageDecoder;
import com.facebook.imagepipeline.transformation.BitmapTransformation;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class ImageDecodeOptionsBuilder<T extends ImageDecodeOptionsBuilder> {
    public Bitmap.Config mAnimatedBitmapConfig;
    public Bitmap.Config mBitmapConfig;

    @Nullable
    public BitmapTransformation mBitmapTransformation;

    @Nullable
    public ColorSpace mColorSpace;

    @Nullable
    public ImageDecoder mCustomImageDecoder;
    public boolean mDecodeAllFrames;
    public boolean mDecodePreviewFrame;
    public boolean mExcludeBitmapConfigFromComparison;
    public boolean mForceStaticImage;
    public boolean mUseLastFrameForPreview;
    public int mMinDecodeIntervalMs = 100;
    public int mMaxDimensionPx = Integer.MAX_VALUE;

    public ImageDecodeOptionsBuilder() {
        Bitmap.Config config = Bitmap.Config.ARGB_8888;
        this.mBitmapConfig = config;
        this.mAnimatedBitmapConfig = config;
    }

    @Nullable
    public ColorSpace getColorSpace() {
        return this.mColorSpace;
    }
}
