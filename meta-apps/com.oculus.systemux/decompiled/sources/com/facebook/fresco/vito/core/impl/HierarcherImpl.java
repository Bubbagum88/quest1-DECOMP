package com.facebook.fresco.vito.core.impl;

import android.content.res.Resources;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import com.facebook.common.references.CloseableReference;
import com.facebook.drawee.drawable.ScaleTypeDrawable;
import com.facebook.fresco.vito.core.NopDrawable;
import com.facebook.fresco.vito.drawable.RoundingUtils;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.ImageOptionsDrawableFactory;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.systrace.FrescoSystrace;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HierarcherImpl implements Hierarcher {
    private static final Drawable NOP_DRAWABLE = NopDrawable.INSTANCE;
    private final ImageOptionsDrawableFactory mDrawableFactory;

    public HierarcherImpl(ImageOptionsDrawableFactory imageOptionsDrawableFactory) {
        this.mDrawableFactory = imageOptionsDrawableFactory;
    }

    @Override // com.facebook.fresco.vito.core.impl.Hierarcher
    @Nullable
    public Drawable buildActualImageDrawable(Resources resources, ImageOptions imageOptions, CloseableReference<CloseableImage> closeableReference) {
        ImageOptionsDrawableFactory customDrawableFactory = imageOptions.getCustomDrawableFactory();
        if (customDrawableFactory == null) {
            customDrawableFactory = this.mDrawableFactory;
        }
        return customDrawableFactory.createDrawable(resources, closeableReference.get(), imageOptions);
    }

    @Override // com.facebook.fresco.vito.core.impl.Hierarcher
    public Drawable buildPlaceholderDrawable(Resources resources, ImageOptions imageOptions) {
        if (FrescoSystrace.isTracing()) {
            FrescoSystrace.beginSection("HierarcherImpl#buildPlaceholderDrawable");
        }
        try {
            Drawable placeholderDrawable = imageOptions.getPlaceholderDrawable();
            if (placeholderDrawable == null && imageOptions.getPlaceholderRes() != 0) {
                placeholderDrawable = resources.getDrawable(imageOptions.getPlaceholderRes());
            } else if (placeholderDrawable == null && imageOptions.getPlaceholderColor() != null) {
                placeholderDrawable = new ColorDrawable(imageOptions.getPlaceholderColor().intValue());
            }
            if (placeholderDrawable == null) {
                return NOP_DRAWABLE;
            }
            if (imageOptions.getPlaceholderApplyRoundingOptions()) {
                placeholderDrawable = applyRoundingOptions(resources, placeholderDrawable, imageOptions);
            }
            if (imageOptions.getPlaceholderScaleType() == null) {
                if (FrescoSystrace.isTracing()) {
                    FrescoSystrace.endSection();
                }
                return placeholderDrawable;
            }
            ScaleTypeDrawable scaleTypeDrawable = new ScaleTypeDrawable(placeholderDrawable, imageOptions.getPlaceholderScaleType());
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
            return scaleTypeDrawable;
        } finally {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
        }
    }

    protected Drawable applyRoundingOptions(Resources resources, Drawable drawable, ImageOptions imageOptions) {
        RoundingOptions roundingOptions = imageOptions.getRoundingOptions();
        return RoundingUtils.INSTANCE.roundedDrawable(resources, drawable, imageOptions.getBorderOptions(), roundingOptions);
    }

    @Override // com.facebook.fresco.vito.core.impl.Hierarcher
    @Nullable
    public Drawable buildProgressDrawable(Resources resources, ImageOptions imageOptions) {
        if (FrescoSystrace.isTracing()) {
            FrescoSystrace.beginSection("HierarcherImpl#buildProgressDrawable");
        }
        try {
            if (imageOptions.getProgressRes() == 0 && imageOptions.getProgressDrawable() == null) {
                return null;
            }
            Drawable progressDrawable = imageOptions.getProgressDrawable();
            if (progressDrawable == null) {
                progressDrawable = resources.getDrawable(imageOptions.getProgressRes());
            }
            if (progressDrawable == null) {
                if (FrescoSystrace.isTracing()) {
                    FrescoSystrace.endSection();
                }
                return null;
            }
            progressDrawable.setLevel(0);
            if (imageOptions.getProgressScaleType() == null) {
                if (FrescoSystrace.isTracing()) {
                    FrescoSystrace.endSection();
                }
                return progressDrawable;
            }
            ScaleTypeDrawable scaleTypeDrawable = new ScaleTypeDrawable(progressDrawable, imageOptions.getProgressScaleType());
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
            return scaleTypeDrawable;
        } finally {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
        }
    }

    @Override // com.facebook.fresco.vito.core.impl.Hierarcher
    @Nullable
    public Drawable buildErrorDrawable(Resources resources, ImageOptions imageOptions) {
        if (FrescoSystrace.isTracing()) {
            FrescoSystrace.beginSection("HierarcherImpl#buildErrorDrawable");
        }
        try {
            Drawable errorDrawable = imageOptions.getErrorDrawable();
            if (errorDrawable == null && imageOptions.getErrorRes() != 0) {
                errorDrawable = resources.getDrawable(imageOptions.getErrorRes());
            }
            if (errorDrawable == null) {
                return null;
            }
            if (imageOptions.getErrorApplyRoundingOptions()) {
                errorDrawable = applyRoundingOptions(resources, errorDrawable, imageOptions);
            }
            if (errorDrawable == null || imageOptions.getErrorScaleType() == null) {
                if (FrescoSystrace.isTracing()) {
                    FrescoSystrace.endSection();
                }
                return errorDrawable;
            }
            ScaleTypeDrawable scaleTypeDrawable = new ScaleTypeDrawable(errorDrawable, imageOptions.getErrorScaleType(), imageOptions.getErrorFocusPoint());
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
            return scaleTypeDrawable;
        } finally {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
        }
    }

    @Override // com.facebook.fresco.vito.core.impl.Hierarcher
    public void setupActualImageWrapper(ScaleTypeDrawable scaleTypeDrawable, ImageOptions imageOptions, @Nullable Object obj) {
        scaleTypeDrawable.setScaleType(imageOptions.getActualImageScaleType());
        scaleTypeDrawable.setFocusPoint(imageOptions.getActualImageFocusPoint());
        scaleTypeDrawable.setColorFilter(imageOptions.getActualImageColorFilter());
    }

    @Override // com.facebook.fresco.vito.core.impl.Hierarcher
    @Nullable
    public Drawable buildOverlayDrawable(Resources resources, ImageOptions imageOptions) {
        Drawable overlayDrawable = imageOptions.getOverlayDrawable();
        if (overlayDrawable != null) {
            return overlayDrawable;
        }
        if (imageOptions.getOverlayRes() == 0) {
            return null;
        }
        return resources.getDrawable(imageOptions.getOverlayRes());
    }
}
