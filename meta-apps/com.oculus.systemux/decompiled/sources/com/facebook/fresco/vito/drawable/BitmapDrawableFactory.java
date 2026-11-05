package com.facebook.fresco.vito.drawable;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import com.facebook.drawee.drawable.OrientedDrawable;
import com.facebook.fresco.vito.options.BorderOptions;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.ImageOptionsDrawableFactory;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.image.CloseableStaticBitmap;
import com.facebook.imagepipeline.systrace.FrescoSystrace;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BitmapDrawableFactory.kt */
@Metadata
/* loaded from: classes.dex */
public final class BitmapDrawableFactory implements ImageOptionsDrawableFactory {
    @Override // com.facebook.fresco.vito.options.ImageOptionsDrawableFactory
    @Nullable
    public Drawable createDrawable(@NotNull Resources resources, @NotNull CloseableImage closeableImage, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(closeableImage, "closeableImage");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        FrescoSystrace frescoSystrace = FrescoSystrace.INSTANCE;
        if (!FrescoSystrace.isTracing()) {
            if (closeableImage instanceof CloseableStaticBitmap) {
                return handleCloseableStaticBitmap(resources, (CloseableStaticBitmap) closeableImage, imageOptions);
            }
            return null;
        }
        FrescoSystrace.beginSection("BitmapDrawableFactory#createDrawable");
        try {
            return closeableImage instanceof CloseableStaticBitmap ? handleCloseableStaticBitmap(resources, (CloseableStaticBitmap) closeableImage, imageOptions) : null;
        } finally {
            FrescoSystrace.endSection();
        }
    }

    @NotNull
    protected final Drawable handleCloseableStaticBitmap(@NotNull Resources resources, @NotNull CloseableStaticBitmap closeableStaticBitmap, @NotNull ImageOptions imageOptions) {
        BitmapDrawable bitmapDrawableRoundedDrawable;
        CircularBorderBitmapDrawable bitmapDrawable;
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(closeableStaticBitmap, "closeableStaticBitmap");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        RoundingOptions roundingOptions = imageOptions.getRoundingOptions();
        BorderOptions borderOptions = imageOptions.getBorderOptions();
        if (Intrinsics.areEqual(true, closeableStaticBitmap.getExtras().get("is_rounded")) && roundingOptions != null && roundingOptions.isCircular()) {
            if (borderOptions != null && borderOptions.width > 0.0f) {
                bitmapDrawable = new CircularBorderBitmapDrawable(resources, closeableStaticBitmap.getUnderlyingBitmap(), borderOptions);
            } else {
                bitmapDrawable = new BitmapDrawable(resources, closeableStaticBitmap.getUnderlyingBitmap());
            }
            bitmapDrawableRoundedDrawable = bitmapDrawable;
        } else {
            RoundingUtils roundingUtils = RoundingUtils.INSTANCE;
            Bitmap underlyingBitmap = closeableStaticBitmap.getUnderlyingBitmap();
            Intrinsics.checkNotNullExpressionValue(underlyingBitmap, "closeableStaticBitmap.underlyingBitmap");
            bitmapDrawableRoundedDrawable = roundingUtils.roundedDrawable(resources, underlyingBitmap, borderOptions, roundingOptions);
        }
        return rotatedDrawable(closeableStaticBitmap, bitmapDrawableRoundedDrawable);
    }

    @NotNull
    protected final Drawable rotatedDrawable(@NotNull CloseableStaticBitmap closeableStaticBitmap, @NotNull Drawable drawable) {
        Intrinsics.checkNotNullParameter(closeableStaticBitmap, "closeableStaticBitmap");
        Intrinsics.checkNotNullParameter(drawable, "drawable");
        return (hasTransformableRotationAngle(closeableStaticBitmap) || hasTransformableExifOrientation(closeableStaticBitmap)) ? new OrientedDrawable(drawable, closeableStaticBitmap.getRotationAngle(), closeableStaticBitmap.getExifOrientation()) : drawable;
    }

    private final boolean hasTransformableRotationAngle(CloseableStaticBitmap closeableStaticBitmap) {
        return (closeableStaticBitmap.getRotationAngle() == 0 || closeableStaticBitmap.getRotationAngle() == -1) ? false : true;
    }

    private final boolean hasTransformableExifOrientation(CloseableStaticBitmap closeableStaticBitmap) {
        return (closeableStaticBitmap.getExifOrientation() == 1 || closeableStaticBitmap.getExifOrientation() == 0) ? false : true;
    }
}
