package com.facebook.fresco.vito.core.impl;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import com.facebook.common.references.CloseableReference;
import com.facebook.drawee.drawable.ScaleTypeDrawable;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public interface Hierarcher {
    @Nullable
    Drawable buildActualImageDrawable(Resources resources, ImageOptions imageOptions, CloseableReference<CloseableImage> closeableReference);

    @Nullable
    Drawable buildErrorDrawable(Resources resources, ImageOptions imageOptions);

    @Nullable
    Drawable buildOverlayDrawable(Resources resources, ImageOptions imageOptions);

    @Nullable
    Drawable buildPlaceholderDrawable(Resources resources, ImageOptions imageOptions);

    @Nullable
    Drawable buildProgressDrawable(Resources resources, ImageOptions imageOptions);

    void setupActualImageWrapper(ScaleTypeDrawable scaleTypeDrawable, ImageOptions imageOptions, @Nullable Object obj);
}
