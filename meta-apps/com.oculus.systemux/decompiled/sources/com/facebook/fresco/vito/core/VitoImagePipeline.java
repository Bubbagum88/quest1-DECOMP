package com.facebook.fresco.vito.core;

import android.content.res.Resources;
import com.facebook.common.references.CloseableReference;
import com.facebook.datasource.DataSource;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.listener.RequestListener;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VitoImagePipeline.kt */
@Metadata
/* loaded from: classes.dex */
public interface VitoImagePipeline {
    @NotNull
    VitoImageRequest createImageRequest(@NotNull Resources resources, @NotNull ImageSource imageSource, @Nullable ImageOptions imageOptions);

    @NotNull
    DataSource<CloseableReference<CloseableImage>> fetchDecodedImage(@NotNull VitoImageRequest vitoImageRequest, @Nullable Object obj, @Nullable RequestListener requestListener, long j);

    @Nullable
    CloseableReference<CloseableImage> getCachedImage(@NotNull VitoImageRequest vitoImageRequest);
}
