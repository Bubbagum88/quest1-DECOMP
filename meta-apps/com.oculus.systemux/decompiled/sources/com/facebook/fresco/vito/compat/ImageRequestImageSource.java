package com.facebook.fresco.vito.compat;

import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.core.impl.source.ImagePipelineImageSource;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.imagepipeline.request.ImageRequest;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageRequestImageSource.kt */
@Deprecated(message = "Please use ImageSource and ImageOptions instead")
@Metadata
/* loaded from: classes.dex */
public final class ImageRequestImageSource {

    @NotNull
    public static final ImageRequestImageSource INSTANCE = new ImageRequestImageSource();

    private ImageRequestImageSource() {
    }

    @Deprecated(message = "Please use ImageSource and ImageOptions instead")
    @JvmStatic
    @NotNull
    public static final ImageSource create(@Nullable ImageRequest imageRequest) {
        ImageRequestImageSource imageRequestImageSource = INSTANCE;
        return create(imageRequest, ImageRequest.RequestLevel.FULL_FETCH);
    }

    @Deprecated(message = "Please use ImageSource and ImageOptions instead")
    @JvmStatic
    @NotNull
    public static final ImageSource create(@Nullable ImageRequest imageRequest, @NotNull ImageRequest.RequestLevel requestLevelForFetch) {
        Intrinsics.checkNotNullParameter(requestLevelForFetch, "requestLevelForFetch");
        if (imageRequest != null) {
            return new InternalSource(imageRequest, requestLevelForFetch);
        }
        return ImageSourceProvider.emptySource();
    }

    /* compiled from: ImageRequestImageSource.kt */
    @Metadata
    private static final class InternalSource implements ImagePipelineImageSource {

        @NotNull
        private final ImageRequest.RequestLevel _requestLevelForFetch;

        @NotNull
        private final ImageRequest imageRequest;

        public InternalSource(@NotNull ImageRequest imageRequest, @NotNull ImageRequest.RequestLevel _requestLevelForFetch) {
            Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
            Intrinsics.checkNotNullParameter(_requestLevelForFetch, "_requestLevelForFetch");
            this.imageRequest = imageRequest;
            this._requestLevelForFetch = _requestLevelForFetch;
        }

        @Override // com.facebook.fresco.vito.core.impl.source.ImagePipelineImageSource
        @Nullable
        public ImageRequest maybeExtractFinalImageRequest(@NotNull ImagePipelineUtils imagePipelineUtils, @NotNull ImageOptions imageOptions) {
            Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
            Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
            return imagePipelineUtils.wrapDecodedImageRequest(this.imageRequest, imageOptions);
        }

        @Override // com.facebook.fresco.vito.core.impl.source.ImagePipelineImageSource
        @NotNull
        public ImageRequest.RequestLevel getRequestLevelForFetch() {
            return this._requestLevelForFetch;
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (obj == null || !Intrinsics.areEqual(getClass(), obj.getClass())) {
                return false;
            }
            InternalSource internalSource = (InternalSource) obj;
            return Intrinsics.areEqual(this.imageRequest, internalSource.imageRequest) && this._requestLevelForFetch == internalSource._requestLevelForFetch;
        }

        public int hashCode() {
            return (this.imageRequest.hashCode() * 31) + this._requestLevelForFetch.getValue();
        }
    }
}
