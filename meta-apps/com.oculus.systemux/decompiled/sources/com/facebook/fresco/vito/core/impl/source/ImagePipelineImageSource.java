package com.facebook.fresco.vito.core.impl.source;

import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.imagepipeline.request.ImageRequest;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImagePipelineImageSource.kt */
@Metadata
/* loaded from: classes.dex */
public interface ImagePipelineImageSource extends ImageSource {
    @NotNull
    ImageRequest.RequestLevel getRequestLevelForFetch();

    @Nullable
    ImageRequest maybeExtractFinalImageRequest(@NotNull ImagePipelineUtils imagePipelineUtils, @NotNull ImageOptions imageOptions);
}
