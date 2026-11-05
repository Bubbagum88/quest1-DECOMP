package com.facebook.fresco.vito.core.impl;

import android.content.res.Resources;
import android.graphics.Rect;
import android.net.Uri;
import com.facebook.common.references.CloseableReference;
import com.facebook.datasource.DataSource;
import com.facebook.fresco.ui.common.VitoUtils;
import com.facebook.fresco.urimod.Dimensions;
import com.facebook.fresco.urimod.UriModifier;
import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.source.SingleImageSource;
import com.facebook.imagepipeline.core.ImagePipeline;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.imagepipeline.systrace.FrescoSystrace;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VitoImagePipelineImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class VitoImagePipelineImpl implements VitoImagePipeline {

    @NotNull
    private final ImagePipeline imagePipeline;

    @NotNull
    private final ImagePipelineUtils imagePipelineUtils;

    public VitoImagePipelineImpl(@NotNull ImagePipeline imagePipeline, @NotNull ImagePipelineUtils imagePipelineUtils) {
        Intrinsics.checkNotNullParameter(imagePipeline, "imagePipeline");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        this.imagePipeline = imagePipeline;
        this.imagePipelineUtils = imagePipelineUtils;
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePipeline
    @NotNull
    public VitoImageRequest createImageRequest(@NotNull Resources resources, @NotNull ImageSource imageSource, @Nullable ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        return createImageRequest(resources, imageSource, imageOptions, null);
    }

    @NotNull
    public VitoImageRequest createImageRequest(@NotNull Resources resources, @NotNull ImageSource imageSource, @Nullable ImageOptions imageOptions, @Nullable Rect rect) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        if (imageOptions == null) {
            imageOptions = ImageOptions.Companion.defaults();
        }
        ImageOptions imageOptions2 = imageOptions;
        if (imageOptions2.getExperimentalDynamicSize() && (imageSource instanceof SingleImageSource)) {
            Uri uri = ((SingleImageSource) imageSource).getUri();
            Uri uriModifyUri = UriModifier.f0INSTANCE.modifyUri(uri, rect != null ? new Dimensions(rect.width(), rect.height()) : null, imageOptions2.getActualImageScaleType());
            if (!Intrinsics.areEqual(uriModifyUri, uri)) {
                imageSource = ImageSourceProvider.forUri(uriModifyUri);
            }
        }
        ImageSource imageSource2 = imageSource;
        ImageRequest imageRequestMaybeExtractFinalImageRequest = ImageSourceToImagePipelineAdapter.maybeExtractFinalImageRequest(imageSource2, this.imagePipelineUtils, imageOptions2);
        return new VitoImageRequest(resources, imageSource2, imageOptions2, imageRequestMaybeExtractFinalImageRequest, imageRequestMaybeExtractFinalImageRequest != null ? this.imagePipeline.getCacheKey(imageRequestMaybeExtractFinalImageRequest, null) : null);
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePipeline
    @Nullable
    public CloseableReference<CloseableImage> getCachedImage(@NotNull VitoImageRequest imageRequest) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        if (FrescoSystrace.isTracing()) {
            FrescoSystrace.beginSection("VitoImagePipeline#getCachedImage");
        }
        try {
            CloseableReference<CloseableImage> cachedImage = this.imagePipeline.getCachedImage(imageRequest.finalImageCacheKey);
            if (!CloseableReference.isValid(cachedImage)) {
                cachedImage = null;
            }
            return cachedImage;
        } finally {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePipeline
    @NotNull
    public DataSource<CloseableReference<CloseableImage>> fetchDecodedImage(@NotNull VitoImageRequest imageRequest, @Nullable Object obj, @Nullable RequestListener requestListener, long j) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        ImageSource imageSource = imageRequest.imageSource;
        ImagePipeline imagePipeline = this.imagePipeline;
        ImagePipelineUtils imagePipelineUtils = this.imagePipelineUtils;
        ImageOptions imageOptions = imageRequest.imageOptions;
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(uiComponentId)");
        DataSource<CloseableReference<CloseableImage>> dataSource = ImageSourceToImagePipelineAdapter.createDataSourceSupplier(imageSource, imagePipeline, imagePipelineUtils, imageOptions, obj, requestListener, stringId).get();
        Intrinsics.checkNotNullExpressionValue(dataSource, "createDataSourceSupplier…nentId))\n          .get()");
        return dataSource;
    }
}
