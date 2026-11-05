package com.facebook.imagepipeline.drawable;

import android.graphics.drawable.Drawable;
import com.facebook.imagepipeline.image.CloseableImage;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DrawableFactory.kt */
@Metadata
/* loaded from: classes.dex */
public interface DrawableFactory {
    @Nullable
    Drawable createDrawable(@NotNull CloseableImage closeableImage);

    boolean supportsImageType(@NotNull CloseableImage closeableImage);
}
