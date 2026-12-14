package com.facebook.imagepipeline.common;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;
import com.facebook.common.internal.Objects;
import com.facebook.imagepipeline.decoder.ImageDecoder;
import com.facebook.imagepipeline.transformation.BitmapTransformation;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.STRICT)
@Immutable
/* loaded from: classes.dex */
public class ImageDecodeOptions {
    public static final ImageDecodeOptions DEFAULTS = new ImageDecodeOptions(new ImageDecodeOptionsBuilder());
    public final Bitmap.Config animatedBitmapConfig;
    public final Bitmap.Config bitmapConfig;

    @Nullable
    public final ColorSpace colorSpace;
    public final boolean decodeAllFrames;
    public final boolean decodePreviewFrame;
    public final boolean excludeBitmapConfigFromComparison;
    public final boolean forceStaticImage;
    public final int maxDimensionPx;
    public final int minDecodeIntervalMs;
    public final boolean useLastFrameForPreview;

    @Nullable
    public final ImageDecoder customImageDecoder = null;

    @Nullable
    public final BitmapTransformation bitmapTransformation = null;

    public ImageDecodeOptions(ImageDecodeOptionsBuilder imageDecodeOptionsBuilder) {
        this.minDecodeIntervalMs = imageDecodeOptionsBuilder.mMinDecodeIntervalMs;
        this.maxDimensionPx = imageDecodeOptionsBuilder.mMaxDimensionPx;
        this.decodePreviewFrame = imageDecodeOptionsBuilder.mDecodePreviewFrame;
        this.useLastFrameForPreview = imageDecodeOptionsBuilder.mUseLastFrameForPreview;
        this.decodeAllFrames = imageDecodeOptionsBuilder.mDecodeAllFrames;
        this.forceStaticImage = imageDecodeOptionsBuilder.mForceStaticImage;
        this.bitmapConfig = imageDecodeOptionsBuilder.mBitmapConfig;
        this.animatedBitmapConfig = imageDecodeOptionsBuilder.mAnimatedBitmapConfig;
        this.colorSpace = imageDecodeOptionsBuilder.getColorSpace();
        this.excludeBitmapConfigFromComparison = imageDecodeOptionsBuilder.mExcludeBitmapConfigFromComparison;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        ImageDecodeOptions imageDecodeOptions = (ImageDecodeOptions) obj;
        if (this.minDecodeIntervalMs != imageDecodeOptions.minDecodeIntervalMs || this.maxDimensionPx != imageDecodeOptions.maxDimensionPx || this.decodePreviewFrame != imageDecodeOptions.decodePreviewFrame || this.useLastFrameForPreview != imageDecodeOptions.useLastFrameForPreview || this.decodeAllFrames != imageDecodeOptions.decodeAllFrames || this.forceStaticImage != imageDecodeOptions.forceStaticImage) {
            return false;
        }
        boolean z = this.excludeBitmapConfigFromComparison;
        if (z || this.bitmapConfig == imageDecodeOptions.bitmapConfig) {
            return (z || this.animatedBitmapConfig == imageDecodeOptions.animatedBitmapConfig) && 0 == 0 && 0 == 0 && this.colorSpace == imageDecodeOptions.colorSpace;
        }
        return false;
    }

    public int hashCode() {
        int i = (((((((((this.minDecodeIntervalMs * 31) + this.maxDimensionPx) * 31) + (this.decodePreviewFrame ? 1 : 0)) * 31) + (this.useLastFrameForPreview ? 1 : 0)) * 31) + (this.decodeAllFrames ? 1 : 0)) * 31) + (this.forceStaticImage ? 1 : 0);
        boolean z = this.excludeBitmapConfigFromComparison;
        if (!z) {
            i = (i * 31) + this.bitmapConfig.ordinal();
        }
        if (!z) {
            int i2 = i * 31;
            Bitmap.Config config = this.animatedBitmapConfig;
            i = i2 + (config != null ? config.ordinal() : 0);
        }
        Object obj = null;
        int hashCode = ((i * 31) + (0 != 0 ? obj.hashCode() : 0)) * 31;
        Object obj2 = null;
        int hashCode2 = (hashCode + (0 != 0 ? obj2.hashCode() : 0)) * 31;
        ColorSpace colorSpace = this.colorSpace;
        return hashCode2 + (colorSpace != null ? colorSpace.hashCode() : 0);
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("ImageDecodeOptions{");
        Objects.ToStringHelper toStringHelper = new Objects.ToStringHelper(getClass().getSimpleName());
        toStringHelper.add("minDecodeIntervalMs", this.minDecodeIntervalMs);
        toStringHelper.add("maxDimensionPx", this.maxDimensionPx);
        toStringHelper.add("decodePreviewFrame", this.decodePreviewFrame);
        toStringHelper.add("useLastFrameForPreview", this.useLastFrameForPreview);
        toStringHelper.add("decodeAllFrames", this.decodeAllFrames);
        toStringHelper.add("forceStaticImage", this.forceStaticImage);
        toStringHelper.add("bitmapConfigName", this.bitmapConfig.name());
        toStringHelper.add("animatedBitmapConfigName", this.animatedBitmapConfig.name());
        toStringHelper.add("customImageDecoder", (Object) null);
        toStringHelper.add("bitmapTransformation", (Object) null);
        toStringHelper.add("colorSpace", this.colorSpace);
        sb.append(toStringHelper.toString());
        sb.append("}");
        return sb.toString();
    }
}
