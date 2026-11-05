package com.facebook.fresco.vito.draweesupport;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.ImageOptionsDrawableFactory;
import com.facebook.imagepipeline.drawable.DrawableFactory;
import com.facebook.imagepipeline.image.CloseableImage;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DrawableFactoryWrapper.kt */
@Metadata
/* loaded from: classes.dex */
public final class DrawableFactoryWrapper implements ImageOptionsDrawableFactory {

    @NotNull
    private final DrawableFactory drawableFactory;

    public DrawableFactoryWrapper(@NotNull DrawableFactory drawableFactory) {
        Intrinsics.checkNotNullParameter(drawableFactory, "drawableFactory");
        this.drawableFactory = drawableFactory;
    }

    @Override // com.facebook.fresco.vito.options.ImageOptionsDrawableFactory
    @Nullable
    public Drawable createDrawable(@NotNull Resources resources, @NotNull CloseableImage closeableImage, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(closeableImage, "closeableImage");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (!this.drawableFactory.supportsImageType(closeableImage)) {
            return null;
        }
        DrawableFactory drawableFactory = this.drawableFactory;
        if (drawableFactory instanceof ImageOptionsDrawableFactory) {
            return ((ImageOptionsDrawableFactory) drawableFactory).createDrawable(resources, closeableImage, imageOptions);
        }
        return drawableFactory.createDrawable(closeableImage);
    }
}
