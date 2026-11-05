package com.facebook.fresco.vito.options;

import android.graphics.Bitmap;
import android.graphics.PointF;
import com.facebook.common.internal.Objects;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.fresco.vito.options.EncodedImageOptions;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.common.RotationOptions;
import com.facebook.imagepipeline.request.Postprocessor;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DecodedImageOptions.kt */
@Metadata
/* loaded from: classes.dex */
public class DecodedImageOptions extends EncodedImageOptions {

    @Nullable
    private final PointF actualImageFocusPoint;

    @NotNull
    private final ScalingUtils.ScaleType actualImageScaleType;

    @Nullable
    private final Bitmap.Config bitmapConfig;

    @Nullable
    private final BorderOptions borderOptions;

    @Nullable
    private final ImageDecodeOptions imageDecodeOptions;

    @Nullable
    private final Boolean isProgressiveDecodingEnabled;
    private final boolean loadThumbnailOnly;
    private final boolean mLocalThumbnailPreviewsEnabled;

    @Nullable
    private final Postprocessor postprocessor;

    @Nullable
    private final ResizeOptions resizeOptions;

    @Nullable
    private final RotationOptions rotationOptions;

    @Nullable
    private final RoundingOptions roundingOptions;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DecodedImageOptions(@NotNull Builder<?> builder) {
        super(builder);
        Intrinsics.checkNotNullParameter(builder, "builder");
        this.resizeOptions = builder.getResizeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.rotationOptions = builder.getRotationOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.postprocessor = builder.getPostprocessor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.imageDecodeOptions = builder.getImageDecodeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.roundingOptions = builder.getRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.borderOptions = builder.getBorderOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.actualImageScaleType = builder.getActualImageScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.actualImageFocusPoint = builder.getActualFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.mLocalThumbnailPreviewsEnabled = builder.getLocalThumbnailPreviewsEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.loadThumbnailOnly = builder.getLoadThumbnailOnly$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.bitmapConfig = builder.getBitmapConfig$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.isProgressiveDecodingEnabled = builder.getProgressiveDecodingEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
    }

    @Nullable
    public final ResizeOptions getResizeOptions() {
        return this.resizeOptions;
    }

    @Nullable
    public final RotationOptions getRotationOptions() {
        return this.rotationOptions;
    }

    @Nullable
    public final Postprocessor getPostprocessor() {
        return this.postprocessor;
    }

    @Nullable
    public final ImageDecodeOptions getImageDecodeOptions() {
        return this.imageDecodeOptions;
    }

    @Nullable
    public final RoundingOptions getRoundingOptions() {
        return this.roundingOptions;
    }

    @Nullable
    public final BorderOptions getBorderOptions() {
        return this.borderOptions;
    }

    @NotNull
    public final ScalingUtils.ScaleType getActualImageScaleType() {
        return this.actualImageScaleType;
    }

    @Nullable
    public final PointF getActualImageFocusPoint() {
        return this.actualImageFocusPoint;
    }

    public final boolean getLoadThumbnailOnly() {
        return this.loadThumbnailOnly;
    }

    @Nullable
    public final Bitmap.Config getBitmapConfig() {
        return this.bitmapConfig;
    }

    @Nullable
    public final Boolean isProgressiveDecodingEnabled() {
        return this.isProgressiveDecodingEnabled;
    }

    public final boolean areLocalThumbnailPreviewsEnabled() {
        return this.mLocalThumbnailPreviewsEnabled;
    }

    @Override // com.facebook.fresco.vito.options.EncodedImageOptions
    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !Intrinsics.areEqual(getClass(), obj.getClass())) {
            return false;
        }
        return equalDecodedOptions((DecodedImageOptions) obj);
    }

    protected final boolean equalDecodedOptions(@NotNull DecodedImageOptions other) {
        Intrinsics.checkNotNullParameter(other, "other");
        if (Objects.equal(this.resizeOptions, other.resizeOptions) && Objects.equal(this.rotationOptions, other.rotationOptions) && Objects.equal(this.postprocessor, other.postprocessor) && Objects.equal(this.imageDecodeOptions, other.imageDecodeOptions) && Objects.equal(this.roundingOptions, other.roundingOptions) && Objects.equal(this.borderOptions, other.borderOptions) && Objects.equal(this.actualImageScaleType, other.actualImageScaleType) && Objects.equal(this.actualImageFocusPoint, other.actualImageFocusPoint) && this.mLocalThumbnailPreviewsEnabled == other.mLocalThumbnailPreviewsEnabled && this.loadThumbnailOnly == other.loadThumbnailOnly && this.isProgressiveDecodingEnabled == other.isProgressiveDecodingEnabled && Objects.equal(this.bitmapConfig, other.bitmapConfig)) {
            return equalEncodedOptions(other);
        }
        return false;
    }

    @Override // com.facebook.fresco.vito.options.EncodedImageOptions
    public int hashCode() {
        int iHashCode = super.hashCode() * 31;
        ResizeOptions resizeOptions = this.resizeOptions;
        int iHashCode2 = (iHashCode + (resizeOptions != null ? resizeOptions.hashCode() : 0)) * 31;
        RotationOptions rotationOptions = this.rotationOptions;
        int iHashCode3 = (iHashCode2 + (rotationOptions != null ? rotationOptions.hashCode() : 0)) * 31;
        Postprocessor postprocessor = this.postprocessor;
        int iHashCode4 = (iHashCode3 + (postprocessor != null ? postprocessor.hashCode() : 0)) * 31;
        ImageDecodeOptions imageDecodeOptions = this.imageDecodeOptions;
        int iHashCode5 = (iHashCode4 + (imageDecodeOptions != null ? imageDecodeOptions.hashCode() : 0)) * 31;
        RoundingOptions roundingOptions = this.roundingOptions;
        int iHashCode6 = (iHashCode5 + (roundingOptions != null ? roundingOptions.hashCode() : 0)) * 31;
        BorderOptions borderOptions = this.borderOptions;
        int iHashCode7 = (((iHashCode6 + (borderOptions != null ? borderOptions.hashCode() : 0)) * 31) + this.actualImageScaleType.hashCode()) * 31;
        PointF pointF = this.actualImageFocusPoint;
        int iHashCode8 = (((((iHashCode7 + (pointF != null ? pointF.hashCode() : 0)) * 31) + (this.mLocalThumbnailPreviewsEnabled ? 1 : 0)) * 31) + (this.loadThumbnailOnly ? 1 : 0)) * 31;
        Bitmap.Config config = this.bitmapConfig;
        int iHashCode9 = (iHashCode8 + (config != null ? config.hashCode() : 0)) * 31;
        Boolean bool = this.isProgressiveDecodingEnabled;
        return iHashCode9 + (bool != null ? bool.hashCode() : 0);
    }

    @Override // com.facebook.fresco.vito.options.EncodedImageOptions
    @NotNull
    public String toString() {
        return "DecodedImageOptions{" + toStringHelper() + '}';
    }

    @Override // com.facebook.fresco.vito.options.EncodedImageOptions
    @NotNull
    protected Objects.ToStringHelper toStringHelper() {
        Objects.ToStringHelper toStringHelperAdd = super.toStringHelper().add("resizeOptions", this.resizeOptions).add("rotationOptions", this.resizeOptions).add("postprocessor", this.postprocessor).add("imageDecodeOptions", this.imageDecodeOptions).add("roundingOptions", this.roundingOptions).add("borderOptions", this.borderOptions).add("actualImageScaleType", this.actualImageScaleType).add("actualImageFocusPoint", this.actualImageFocusPoint).add("localThumbnailPreviewsEnabled", this.mLocalThumbnailPreviewsEnabled).add("loadThumbnailOnly", this.loadThumbnailOnly).add("bitmapConfig", this.bitmapConfig).add("progressiveRenderingEnabled", this.isProgressiveDecodingEnabled);
        Intrinsics.checkNotNullExpressionValue(toStringHelperAdd, "super.toStringHelper()\n …ogressiveDecodingEnabled)");
        return toStringHelperAdd;
    }

    /* compiled from: DecodedImageOptions.kt */
    @Metadata
    public static class Builder<T extends Builder<T>> extends EncodedImageOptions.Builder<T> {

        @Nullable
        private PointF actualFocusPoint;

        @NotNull
        private ScalingUtils.ScaleType actualImageScaleType;

        @Nullable
        private Bitmap.Config bitmapConfig;

        @Nullable
        private BorderOptions borderOptions;

        @Nullable
        private ImageDecodeOptions imageDecodeOptions;
        private boolean loadThumbnailOnly;
        private boolean localThumbnailPreviewsEnabled;

        @Nullable
        private Postprocessor postprocessor;

        @Nullable
        private Boolean progressiveDecodingEnabled;

        @Nullable
        private ResizeOptions resizeOptions;

        @Nullable
        private RotationOptions rotationOptions;

        @Nullable
        private RoundingOptions roundingOptions;

        @Nullable
        public final ResizeOptions getResizeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.resizeOptions;
        }

        @Nullable
        public final RotationOptions getRotationOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.rotationOptions;
        }

        @Nullable
        public final Postprocessor getPostprocessor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.postprocessor;
        }

        @Nullable
        public final ImageDecodeOptions getImageDecodeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.imageDecodeOptions;
        }

        @Nullable
        public final RoundingOptions getRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.roundingOptions;
        }

        @Nullable
        public final BorderOptions getBorderOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.borderOptions;
        }

        @NotNull
        public final ScalingUtils.ScaleType getActualImageScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.actualImageScaleType;
        }

        @Nullable
        public final PointF getActualFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.actualFocusPoint;
        }

        public final boolean getLocalThumbnailPreviewsEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.localThumbnailPreviewsEnabled;
        }

        public final boolean getLoadThumbnailOnly$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.loadThumbnailOnly;
        }

        @Nullable
        public final Bitmap.Config getBitmapConfig$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.bitmapConfig;
        }

        @Nullable
        public final Boolean getProgressiveDecodingEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.progressiveDecodingEnabled;
        }

        public Builder() {
            ScalingUtils.ScaleType CENTER_CROP = ScalingUtils.ScaleType.CENTER_CROP;
            Intrinsics.checkNotNullExpressionValue(CENTER_CROP, "CENTER_CROP");
            this.actualImageScaleType = CENTER_CROP;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public Builder(@NotNull ImageOptions defaultOptions) {
            super(defaultOptions);
            Intrinsics.checkNotNullParameter(defaultOptions, "defaultOptions");
            ScalingUtils.ScaleType CENTER_CROP = ScalingUtils.ScaleType.CENTER_CROP;
            Intrinsics.checkNotNullExpressionValue(CENTER_CROP, "CENTER_CROP");
            this.actualImageScaleType = CENTER_CROP;
            this.resizeOptions = defaultOptions.getResizeOptions();
            this.rotationOptions = defaultOptions.getRotationOptions();
            this.postprocessor = defaultOptions.getPostprocessor();
            this.imageDecodeOptions = defaultOptions.getImageDecodeOptions();
            this.roundingOptions = defaultOptions.getRoundingOptions();
            this.borderOptions = defaultOptions.getBorderOptions();
            this.actualImageScaleType = defaultOptions.getActualImageScaleType();
            this.actualFocusPoint = defaultOptions.getActualImageFocusPoint();
            this.localThumbnailPreviewsEnabled = defaultOptions.areLocalThumbnailPreviewsEnabled();
            this.loadThumbnailOnly = defaultOptions.getLoadThumbnailOnly();
            this.bitmapConfig = defaultOptions.getBitmapConfig();
            this.progressiveDecodingEnabled = defaultOptions.isProgressiveDecodingEnabled();
        }

        @NotNull
        public final T resize(@Nullable ResizeOptions resizeOptions) {
            this.resizeOptions = resizeOptions;
            return getThis();
        }

        @NotNull
        public final T round(@Nullable RoundingOptions roundingOptions) {
            this.roundingOptions = roundingOptions;
            return getThis();
        }

        @NotNull
        public final T borders(@Nullable BorderOptions borderOptions) {
            this.borderOptions = borderOptions;
            return getThis();
        }

        @NotNull
        public final T scale(@Nullable ScalingUtils.ScaleType scaleType) {
            Builder<T> builder = this;
            if (scaleType == null) {
                scaleType = ImageOptions.Companion.defaults().getActualImageScaleType();
            }
            builder.actualImageScaleType = scaleType;
            return getThis();
        }

        @NotNull
        public final T focusPoint(@Nullable PointF pointF) {
            this.actualFocusPoint = pointF;
            return getThis();
        }
    }
}
