package com.facebook.fresco.vito.core.impl;

import com.facebook.common.internal.Supplier;
import com.facebook.common.references.CloseableReference;
import com.facebook.datasource.DataSource;
import com.facebook.datasource.DataSources;
import com.facebook.datasource.FirstAvailableDataSourceSupplier;
import com.facebook.datasource.IncreasingQualityDataSourceSupplier;
import com.facebook.fresco.vito.core.ImagePipelineUtils;
import com.facebook.fresco.vito.core.impl.source.ImagePipelineImageSource;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.EmptyImageSource;
import com.facebook.fresco.vito.source.FirstAvailableImageSource;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.fresco.vito.source.IncreasingQualityImageSource;
import com.facebook.fresco.vito.source.SingleImageSource;
import com.facebook.imagepipeline.core.ImagePipeline;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.imagepipeline.request.ImageRequest;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageSourceToImagePipelineAdapter.kt */
@Metadata
/* loaded from: classes.dex */
public final class ImageSourceToImagePipelineAdapter {

    @NotNull
    public static final ImageSourceToImagePipelineAdapter INSTANCE = new ImageSourceToImagePipelineAdapter();

    @NotNull
    private static final NullPointerException NO_REQUEST_EXCEPTION = new NullPointerException("No image request was specified!");

    @NotNull
    private static final Supplier<DataSource<CloseableReference<CloseableImage>>> NO_REQUEST_SUPPLIER = new Supplier() { // from class: com.facebook.fresco.vito.core.impl.ImageSourceToImagePipelineAdapter$NO_REQUEST_SUPPLIER$1
        @Override // com.facebook.common.internal.Supplier
        @NotNull
        public final DataSource<CloseableReference<CloseableImage>> get() {
            return DataSources.immediateFailedDataSource(ImageSourceToImagePipelineAdapter.INSTANCE.getNO_REQUEST_EXCEPTION());
        }
    };

    private ImageSourceToImagePipelineAdapter() {
    }

    @NotNull
    public final NullPointerException getNO_REQUEST_EXCEPTION() {
        return NO_REQUEST_EXCEPTION;
    }

    @JvmStatic
    @Nullable
    public static final ImageRequest maybeExtractFinalImageRequest(@NotNull ImageSource imageSource, @NotNull ImagePipelineUtils imagePipelineUtils, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (imageSource instanceof SingleImageSource) {
            return INSTANCE.extractSingleRequest((SingleImageSource) imageSource, imagePipelineUtils, imageOptions);
        }
        if (imageSource instanceof EmptyImageSource) {
            return null;
        }
        if (imageSource instanceof FirstAvailableImageSource) {
            return INSTANCE.extractFirstAvailableRequest((FirstAvailableImageSource) imageSource, imagePipelineUtils, imageOptions);
        }
        if (imageSource instanceof IncreasingQualityImageSource) {
            ImageSourceToImagePipelineAdapter imageSourceToImagePipelineAdapter = INSTANCE;
            return maybeExtractFinalImageRequest(((IncreasingQualityImageSource) imageSource).getHighResSource(), imagePipelineUtils, imageOptions);
        }
        if (imageSource instanceof ImagePipelineImageSource) {
            return ((ImagePipelineImageSource) imageSource).maybeExtractFinalImageRequest(imagePipelineUtils, imageOptions);
        }
        return null;
    }

    @JvmStatic
    @NotNull
    public static final Supplier<DataSource<CloseableReference<CloseableImage>>> createDataSourceSupplier(@NotNull final ImageSource imageSource, @NotNull final ImagePipeline imagePipeline, @NotNull final ImagePipelineUtils imagePipelineUtils, @NotNull final ImageOptions imageOptions, @Nullable final Object obj, @Nullable final RequestListener requestListener, @NotNull final String uiComponentId) {
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(imagePipeline, "imagePipeline");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        Intrinsics.checkNotNullParameter(uiComponentId, "uiComponentId");
        if (imageSource instanceof SingleImageSource) {
            return new Supplier() { // from class: com.facebook.fresco.vito.core.impl.ImageSourceToImagePipelineAdapter.createDataSourceSupplier.1
                @Override // com.facebook.common.internal.Supplier
                @NotNull
                public final DataSource<CloseableReference<CloseableImage>> get() {
                    return ImageSourceToImagePipelineAdapter.createDataSource$default(ImageSourceToImagePipelineAdapter.INSTANCE.extractSingleRequest((SingleImageSource) imageSource, imagePipelineUtils, imageOptions), imagePipeline, obj, requestListener, uiComponentId, null, 32, null);
                }
            };
        }
        if (imageSource instanceof ImagePipelineImageSource) {
            return new Supplier() { // from class: com.facebook.fresco.vito.core.impl.ImageSourceToImagePipelineAdapter.createDataSourceSupplier.2
                @Override // com.facebook.common.internal.Supplier
                @NotNull
                public final DataSource<CloseableReference<CloseableImage>> get() {
                    return ImageSourceToImagePipelineAdapter.createDataSource(((ImagePipelineImageSource) imageSource).maybeExtractFinalImageRequest(imagePipelineUtils, imageOptions), imagePipeline, obj, requestListener, uiComponentId, ((ImagePipelineImageSource) imageSource).getRequestLevelForFetch());
                }
            };
        }
        if (imageSource instanceof EmptyImageSource) {
            return NO_REQUEST_SUPPLIER;
        }
        if (imageSource instanceof FirstAvailableImageSource) {
            FirstAvailableImageSource firstAvailableImageSource = (FirstAvailableImageSource) imageSource;
            ImageSource[] imageSources = firstAvailableImageSource.getImageSources();
            ArrayList arrayList = new ArrayList(firstAvailableImageSource.getImageSources().length);
            for (ImageSource imageSource2 : imageSources) {
                arrayList.add(createDataSourceSupplier(imageSource2, imagePipeline, imagePipelineUtils, imageOptions, obj, requestListener, uiComponentId));
            }
            FirstAvailableDataSourceSupplier firstAvailableDataSourceSupplierCreate = FirstAvailableDataSourceSupplier.create(arrayList);
            Intrinsics.checkNotNullExpressionValue(firstAvailableDataSourceSupplierCreate, "create(\n              im…onentId)\n              })");
            return firstAvailableDataSourceSupplierCreate;
        }
        if (imageSource instanceof IncreasingQualityImageSource) {
            ImageSourceToImagePipelineAdapter imageSourceToImagePipelineAdapter = INSTANCE;
            IncreasingQualityImageSource increasingQualityImageSource = (IncreasingQualityImageSource) imageSource;
            ImageSourceToImagePipelineAdapter imageSourceToImagePipelineAdapter2 = INSTANCE;
            IncreasingQualityDataSourceSupplier increasingQualityDataSourceSupplierCreate = IncreasingQualityDataSourceSupplier.create(CollectionsKt.arrayListOf(createDataSourceSupplier(increasingQualityImageSource.getHighResSource(), imagePipeline, imagePipelineUtils, imageOptions, obj, requestListener, uiComponentId), createDataSourceSupplier(increasingQualityImageSource.getLowResSource(), imagePipeline, imagePipelineUtils, imageOptions, obj, requestListener, uiComponentId)));
            Intrinsics.checkNotNullExpressionValue(increasingQualityDataSourceSupplierCreate, "create(\n              ar…         uiComponentId)))");
            return increasingQualityDataSourceSupplierCreate;
        }
        return NO_REQUEST_SUPPLIER;
    }

    public static /* synthetic */ DataSource createDataSource$default(ImageRequest imageRequest, ImagePipeline imagePipeline, Object obj, RequestListener requestListener, String str, ImageRequest.RequestLevel requestLevel, int i, Object obj2) {
        if ((i & 32) != 0) {
            requestLevel = ImageRequest.RequestLevel.FULL_FETCH;
        }
        return createDataSource(imageRequest, imagePipeline, obj, requestListener, str, requestLevel);
    }

    @JvmStatic
    @NotNull
    public static final DataSource<CloseableReference<CloseableImage>> createDataSource(@Nullable ImageRequest imageRequest, @NotNull ImagePipeline imagePipeline, @Nullable Object obj, @Nullable RequestListener requestListener, @NotNull String uiComponentId, @NotNull ImageRequest.RequestLevel requestLevel) {
        Intrinsics.checkNotNullParameter(imagePipeline, "imagePipeline");
        Intrinsics.checkNotNullParameter(uiComponentId, "uiComponentId");
        Intrinsics.checkNotNullParameter(requestLevel, "requestLevel");
        if (imageRequest != null) {
            DataSource<CloseableReference<CloseableImage>> dataSourceFetchDecodedImage = imagePipeline.fetchDecodedImage(imageRequest, obj, requestLevel, requestListener, uiComponentId);
            Intrinsics.checkNotNullExpressionValue(dataSourceFetchDecodedImage, "{\n      imagePipeline.fe…     uiComponentId)\n    }");
            return dataSourceFetchDecodedImage;
        }
        DataSource<CloseableReference<CloseableImage>> dataSource = NO_REQUEST_SUPPLIER.get();
        Intrinsics.checkNotNullExpressionValue(dataSource, "{\n      NO_REQUEST_SUPPLIER.get()\n    }");
        return dataSource;
    }

    @Nullable
    public final ImageRequest extractSingleRequest(@NotNull SingleImageSource singleImageSource, @NotNull ImagePipelineUtils imagePipelineUtils, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(singleImageSource, "<this>");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        return imagePipelineUtils.buildImageRequest(singleImageSource.getUri(), imageOptions);
    }

    @Nullable
    public final ImageRequest extractFirstAvailableRequest(@NotNull FirstAvailableImageSource firstAvailableImageSource, @NotNull ImagePipelineUtils imagePipelineUtils, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(firstAvailableImageSource, "<this>");
        Intrinsics.checkNotNullParameter(imagePipelineUtils, "imagePipelineUtils");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        for (ImageSource imageSource : firstAvailableImageSource.getImageSources()) {
            ImageRequest imageRequestMaybeExtractFinalImageRequest = maybeExtractFinalImageRequest(imageSource, imagePipelineUtils, imageOptions);
            if (imageRequestMaybeExtractFinalImageRequest != null) {
                return imageRequestMaybeExtractFinalImageRequest;
            }
        }
        return null;
    }
}
