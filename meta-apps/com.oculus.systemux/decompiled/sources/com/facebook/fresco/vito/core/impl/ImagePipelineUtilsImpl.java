package com.facebook.fresco.vito.core.impl;

import android.net.Uri;
import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.options.DecodedImageOptions;
import com.facebook.fresco.vito.options.EncodedImageOptions;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.Priority;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.common.RotationOptions;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.imagepipeline.request.ImageRequestBuilder;
import com.facebook.imagepipeline.request.Postprocessor;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImagePipelineUtilsImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class ImagePipelineUtilsImpl implements ImagePipelineUtils {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final ImageDecodeOptionsProvider imageDecodeOptionsProvider;

    /* compiled from: ImagePipelineUtilsImpl.kt */
    @Metadata
    public interface CircularBitmapRounding {
        @Nullable
        ImageDecodeOptions getDecodeOptions(boolean z);
    }

    /* compiled from: ImagePipelineUtilsImpl.kt */
    @Metadata
    public interface ImageDecodeOptionsProvider {
        @Nullable
        ImageDecodeOptions create(@NotNull ImageRequestBuilder imageRequestBuilder, @NotNull DecodedImageOptions decodedImageOptions);
    }

    public ImagePipelineUtilsImpl(@NotNull ImageDecodeOptionsProvider imageDecodeOptionsProvider) {
        Intrinsics.checkNotNullParameter(imageDecodeOptionsProvider, "imageDecodeOptionsProvider");
        this.imageDecodeOptionsProvider = imageDecodeOptionsProvider;
    }

    @Override // com.facebook.fresco.vito.core.ImagePipelineUtils
    @Nullable
    public ImageRequest buildImageRequest(@Nullable Uri uri, @NotNull DecodedImageOptions imageOptions) {
        ImageRequestBuilder imageRequestBuilderCreateDecodedImageRequestBuilder;
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (uri == null || (imageRequestBuilderCreateDecodedImageRequestBuilder = createDecodedImageRequestBuilder(createEncodedImageRequestBuilder(uri, imageOptions), imageOptions)) == null) {
            return null;
        }
        return imageRequestBuilderCreateDecodedImageRequestBuilder.build();
    }

    @Override // com.facebook.fresco.vito.core.ImagePipelineUtils
    @Nullable
    public ImageRequest wrapDecodedImageRequest(@NotNull ImageRequest originalRequest, @NotNull DecodedImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(originalRequest, "originalRequest");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        ImageRequestBuilder imageRequestBuilderCreateDecodedImageRequestBuilder = createDecodedImageRequestBuilder(createEncodedImageRequestBuilder(originalRequest, imageOptions), imageOptions);
        if (imageRequestBuilderCreateDecodedImageRequestBuilder != null) {
            return imageRequestBuilderCreateDecodedImageRequestBuilder.build();
        }
        return null;
    }

    @Nullable
    protected final ImageRequestBuilder createDecodedImageRequestBuilder(@Nullable ImageRequestBuilder imageRequestBuilder, @NotNull DecodedImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (imageRequestBuilder == null) {
            return null;
        }
        ResizeOptions resizeOptions = imageOptions.getResizeOptions();
        if (resizeOptions != null) {
            imageRequestBuilder.setResizeOptions(resizeOptions);
        }
        RotationOptions rotationOptions = imageOptions.getRotationOptions();
        if (rotationOptions != null) {
            imageRequestBuilder.setRotationOptions(rotationOptions);
        }
        ImageDecodeOptions imageDecodeOptionsCreate = this.imageDecodeOptionsProvider.create(imageRequestBuilder, imageOptions);
        if (imageDecodeOptionsCreate != null) {
            imageRequestBuilder.setImageDecodeOptions(imageDecodeOptionsCreate);
        }
        imageRequestBuilder.setLocalThumbnailPreviewsEnabled(imageOptions.areLocalThumbnailPreviewsEnabled());
        imageRequestBuilder.setLoadThumbnailOnly(imageOptions.getLoadThumbnailOnly());
        Postprocessor postprocessor = imageOptions.getPostprocessor();
        if (postprocessor != null) {
            imageRequestBuilder.setPostprocessor(postprocessor);
        }
        Boolean boolIsProgressiveDecodingEnabled = imageOptions.isProgressiveDecodingEnabled();
        if (boolIsProgressiveDecodingEnabled == null) {
            return imageRequestBuilder;
        }
        imageRequestBuilder.setProgressiveRenderingEnabled(boolIsProgressiveDecodingEnabled.booleanValue());
        return imageRequestBuilder;
    }

    @Nullable
    protected final ImageRequestBuilder createEncodedImageRequestBuilder(@Nullable Uri uri, @NotNull EncodedImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (uri == null) {
            return null;
        }
        ImageRequestBuilder builder = ImageRequestBuilder.newBuilderWithSource(uri);
        Companion companion = Companion;
        Intrinsics.checkNotNullExpressionValue(builder, "builder");
        companion.maybeSetRequestPriority(builder, imageOptions.getPriority());
        return builder;
    }

    @Nullable
    protected final ImageRequestBuilder createEncodedImageRequestBuilder(@Nullable ImageRequest imageRequest, @NotNull EncodedImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (imageRequest == null) {
            return null;
        }
        ImageRequestBuilder builder = ImageRequestBuilder.fromRequest(imageRequest);
        Companion companion = Companion;
        Intrinsics.checkNotNullExpressionValue(builder, "builder");
        companion.maybeSetRequestPriority(builder, imageOptions.getPriority());
        return builder;
    }

    /* compiled from: ImagePipelineUtilsImpl.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void maybeSetRequestPriority(ImageRequestBuilder imageRequestBuilder, Priority priority) {
            if (priority != null) {
                imageRequestBuilder.setRequestPriority(priority);
            }
        }
    }
}
