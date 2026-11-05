package com.facebook.fresco.vito.drawable;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.ImageOptionsDrawableFactory;
import com.facebook.imagepipeline.image.CloseableImage;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ArrayVitoDrawableFactory.kt */
@Metadata
/* loaded from: classes.dex */
public final class ArrayVitoDrawableFactory implements ImageOptionsDrawableFactory {

    @NotNull
    private final ImageOptionsDrawableFactory[] drawableFactories;

    public ArrayVitoDrawableFactory(@NotNull ImageOptionsDrawableFactory... drawableFactories) {
        Intrinsics.checkNotNullParameter(drawableFactories, "drawableFactories");
        this.drawableFactories = drawableFactories;
    }

    @Override // com.facebook.fresco.vito.options.ImageOptionsDrawableFactory
    @Nullable
    public Drawable createDrawable(@NotNull Resources resources, @NotNull CloseableImage closeableImage, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(closeableImage, "closeableImage");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        for (ImageOptionsDrawableFactory imageOptionsDrawableFactory : this.drawableFactories) {
            Drawable drawableCreateDrawable = imageOptionsDrawableFactory.createDrawable(resources, closeableImage, imageOptions);
            if (drawableCreateDrawable != null) {
                return drawableCreateDrawable;
            }
        }
        return null;
    }
}
