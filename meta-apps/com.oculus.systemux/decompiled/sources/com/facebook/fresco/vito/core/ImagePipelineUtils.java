package com.facebook.fresco.vito.core;

import android.net.Uri;
import com.facebook.fresco.vito.options.DecodedImageOptions;
import com.facebook.imagepipeline.request.ImageRequest;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImagePipelineUtils.kt */
@Metadata
/* loaded from: classes.dex */
public interface ImagePipelineUtils {
    @Nullable
    ImageRequest buildImageRequest(@Nullable Uri uri, @NotNull DecodedImageOptions decodedImageOptions);

    @Nullable
    ImageRequest wrapDecodedImageRequest(@NotNull ImageRequest imageRequest, @NotNull DecodedImageOptions decodedImageOptions);
}
