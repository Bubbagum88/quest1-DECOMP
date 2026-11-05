package com.facebook.fresco.vito.core.impl;

import android.graphics.Bitmap;
import android.os.Build;
import com.facebook.common.logging.FLog;
import com.facebook.fresco.vito.core.impl.ImagePipelineUtilsImpl;
import com.facebook.fresco.vito.options.DecodedImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.ImageDecodeOptionsBuilder;
import com.facebook.imagepipeline.request.ImageRequestBuilder;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DefaultImageDecodeOptionsProviderImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class DefaultImageDecodeOptionsProviderImpl implements ImagePipelineUtilsImpl.ImageDecodeOptionsProvider {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @Nullable
    private final ImagePipelineUtilsImpl.CircularBitmapRounding circularBitmapRounding;

    public DefaultImageDecodeOptionsProviderImpl(@Nullable ImagePipelineUtilsImpl.CircularBitmapRounding circularBitmapRounding) {
        this.circularBitmapRounding = circularBitmapRounding;
    }

    @Override // com.facebook.fresco.vito.core.impl.ImagePipelineUtilsImpl.ImageDecodeOptionsProvider
    @Nullable
    public ImageDecodeOptions create(@NotNull ImageRequestBuilder imageRequestBuilder, @NotNull DecodedImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(imageRequestBuilder, "imageRequestBuilder");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        ImageDecodeOptions imageDecodeOptionsMaybeCreateFromConfigAndCustomDecoder = Companion.maybeCreateFromConfigAndCustomDecoder(imageOptions);
        return imageDecodeOptionsMaybeCreateFromConfigAndCustomDecoder == null ? Companion.maybeSetupPipelineRounding(imageOptions.getRoundingOptions(), imageOptions.getBitmapConfig(), this.circularBitmapRounding) : imageDecodeOptionsMaybeCreateFromConfigAndCustomDecoder;
    }

    /* compiled from: DefaultImageDecodeOptionsProviderImpl.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final ImageDecodeOptions maybeCreateFromConfigAndCustomDecoder(@NotNull DecodedImageOptions imageOptions) {
            Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
            Bitmap.Config bitmapConfig = imageOptions.getBitmapConfig();
            ImageDecodeOptions imageDecodeOptions = imageOptions.getImageDecodeOptions();
            if (bitmapConfig != null) {
                if (imageOptions.getRoundingOptions() != null || imageOptions.getPostprocessor() != null) {
                    FLog.wtf("DefaultImageOptionsProvider", "Trying to use bitmap config incompatible with rounding.");
                } else {
                    ImageDecodeOptionsBuilder bitmapConfig2 = ImageDecodeOptions.newBuilder().setBitmapConfig(bitmapConfig);
                    ImageDecodeOptions imageDecodeOptions2 = imageOptions.getImageDecodeOptions();
                    return bitmapConfig2.setCustomImageDecoder(imageDecodeOptions2 != null ? imageDecodeOptions2.customImageDecoder : null).build();
                }
            } else {
                if ((imageDecodeOptions != null ? imageDecodeOptions.customImageDecoder : null) != null) {
                    return ImageDecodeOptions.newBuilder().setCustomImageDecoder(imageDecodeOptions.customImageDecoder).build();
                }
            }
            return null;
        }

        @JvmStatic
        @Nullable
        public final ImageDecodeOptions maybeSetupPipelineRounding(@Nullable RoundingOptions roundingOptions, @Nullable Bitmap.Config config, @Nullable ImagePipelineUtilsImpl.CircularBitmapRounding circularBitmapRounding) {
            if (roundingOptions == null || roundingOptions.isForceRoundAtDecode() || !roundingOptions.isCircular() || circularBitmapRounding == null || pipelineRoundingUnsupportedForBitmapConfig(config)) {
                return null;
            }
            return circularBitmapRounding.getDecodeOptions(roundingOptions.isAntiAliased());
        }

        private final boolean pipelineRoundingUnsupportedForBitmapConfig(Bitmap.Config config) {
            return config == Bitmap.Config.RGB_565 || (Build.VERSION.SDK_INT >= 26 && config == Bitmap.Config.HARDWARE);
        }
    }
}
