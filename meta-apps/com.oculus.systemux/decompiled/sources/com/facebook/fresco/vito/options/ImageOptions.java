package com.facebook.fresco.vito.options;

import android.graphics.ColorFilter;
import android.graphics.PointF;
import android.graphics.drawable.Drawable;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import com.facebook.common.internal.Objects;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.fresco.vito.options.DecodedImageOptions;
import com.facebook.imagepipeline.common.Priority;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageOptions.kt */
@Metadata
/* loaded from: classes.dex */
public final class ImageOptions extends DecodedImageOptions {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static ImageOptions defaultImageOptions = ((Builder) new Builder().placeholderScaleType(ScalingUtils.ScaleType.CENTER_INSIDE).progressScaleType(ScalingUtils.ScaleType.CENTER_INSIDE).errorScaleType(ScalingUtils.ScaleType.CENTER_INSIDE).priority(Priority.HIGH)).build();
    private final boolean _autoPlay;
    private final boolean _autoStop;
    private final boolean _resizeToViewport;

    @Nullable
    private final ColorFilter actualImageColorFilter;

    @Nullable
    private final ImageOptionsDrawableFactory customDrawableFactory;
    private final boolean errorApplyRoundingOptions;

    @Nullable
    private final Drawable errorDrawable;

    @Nullable
    private final PointF errorFocusPoint;

    @DrawableRes
    private final int errorRes;

    @Nullable
    private final ScalingUtils.ScaleType errorScaleType;
    private final boolean experimentalDynamicSize;
    private final int fadeDurationMs;
    private final boolean isPerfMediaRemountInstrumentationFix;

    @Nullable
    private final Drawable overlayDrawable;

    @DrawableRes
    private final int overlayRes;
    private final boolean placeholderApplyRoundingOptions;

    @ColorInt
    @Nullable
    private final Integer placeholderColor;

    @Nullable
    private final Drawable placeholderDrawable;

    @Nullable
    private final PointF placeholderFocusPoint;

    @DrawableRes
    private final int placeholderRes;

    @Nullable
    private final ScalingUtils.ScaleType placeholderScaleType;

    @Nullable
    private final Drawable progressDrawable;

    @DrawableRes
    private final int progressRes;

    @Nullable
    private final ScalingUtils.ScaleType progressScaleType;

    @JvmStatic
    @NotNull
    public static final Builder create() {
        return Companion.create();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImageOptions(@NotNull Builder builder) {
        super(builder);
        Intrinsics.checkNotNullParameter(builder, "builder");
        this.placeholderColor = builder.get_placeholderColor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.placeholderRes = builder.get_placeholderRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.placeholderDrawable = builder.get_placeholderDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.placeholderScaleType = builder.get_placeholderScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.placeholderFocusPoint = builder.get_placeholderFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.placeholderApplyRoundingOptions = builder.get_placeholderApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.progressRes = builder.get_progressRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.progressDrawable = builder.get_progressDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.progressScaleType = builder.get_progressScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.errorRes = builder.get_errorRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.errorScaleType = builder.get_errorScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.errorFocusPoint = builder.get_errorFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.errorDrawable = builder.get_errorDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.errorApplyRoundingOptions = builder.get_errorApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.actualImageColorFilter = builder.get_actualImageColorFilter$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.overlayRes = builder.get_overlayRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.overlayDrawable = builder.get_overlayDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this._resizeToViewport = builder.get_resizeToViewport$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.fadeDurationMs = builder.get_fadeDurationMs$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this._autoPlay = builder.get_autoPlay$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this._autoStop = builder.get_autoStop$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.isPerfMediaRemountInstrumentationFix = builder.get_perfMediaRemountInstrumentationFix$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.customDrawableFactory = builder.get_customDrawableFactory$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.experimentalDynamicSize = builder.get_experimentalDynamicSize$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
    }

    @ColorInt
    @Nullable
    public final Integer getPlaceholderColor() {
        return this.placeholderColor;
    }

    @DrawableRes
    public final int getPlaceholderRes() {
        return this.placeholderRes;
    }

    @Nullable
    public final Drawable getPlaceholderDrawable() {
        return this.placeholderDrawable;
    }

    @Nullable
    public final ScalingUtils.ScaleType getPlaceholderScaleType() {
        return this.placeholderScaleType;
    }

    @Nullable
    public final PointF getPlaceholderFocusPoint() {
        return this.placeholderFocusPoint;
    }

    public final boolean getPlaceholderApplyRoundingOptions() {
        return this.placeholderApplyRoundingOptions;
    }

    @DrawableRes
    public final int getProgressRes() {
        return this.progressRes;
    }

    @Nullable
    public final Drawable getProgressDrawable() {
        return this.progressDrawable;
    }

    @Nullable
    public final ScalingUtils.ScaleType getProgressScaleType() {
        return this.progressScaleType;
    }

    @DrawableRes
    public final int getErrorRes() {
        return this.errorRes;
    }

    @Nullable
    public final ScalingUtils.ScaleType getErrorScaleType() {
        return this.errorScaleType;
    }

    @Nullable
    public final PointF getErrorFocusPoint() {
        return this.errorFocusPoint;
    }

    @Nullable
    public final Drawable getErrorDrawable() {
        return this.errorDrawable;
    }

    public final boolean getErrorApplyRoundingOptions() {
        return this.errorApplyRoundingOptions;
    }

    @Nullable
    public final ColorFilter getActualImageColorFilter() {
        return this.actualImageColorFilter;
    }

    @DrawableRes
    public final int getOverlayRes() {
        return this.overlayRes;
    }

    @Nullable
    public final Drawable getOverlayDrawable() {
        return this.overlayDrawable;
    }

    public final int getFadeDurationMs() {
        return this.fadeDurationMs;
    }

    @Nullable
    public final ImageOptionsDrawableFactory getCustomDrawableFactory() {
        return this.customDrawableFactory;
    }

    public final boolean getExperimentalDynamicSize() {
        return this.experimentalDynamicSize;
    }

    @NotNull
    public final Builder extend() {
        return Companion.extend(this);
    }

    public final boolean shouldAutoPlay() {
        return this._autoPlay;
    }

    public final boolean shouldResizeToViewport() {
        return this._resizeToViewport;
    }

    public final boolean equalsForActualImage(@NotNull ImageOptions other) {
        Intrinsics.checkNotNullParameter(other, "other");
        if (this == other) {
            return true;
        }
        if (this.isPerfMediaRemountInstrumentationFix) {
            if (this.overlayRes != other.overlayRes || !Objects.equal(this.overlayDrawable, other.overlayDrawable) || !Objects.equal(this.actualImageColorFilter, other.actualImageColorFilter) || this._resizeToViewport != other._resizeToViewport || this._autoPlay != other._autoPlay || this._autoStop != other._autoStop || !Objects.equal(this.customDrawableFactory, other.customDrawableFactory) || this.isPerfMediaRemountInstrumentationFix != other.isPerfMediaRemountInstrumentationFix) {
                return false;
            }
        } else if (this.overlayRes != other.overlayRes || !Objects.equal(this.overlayDrawable, other.overlayDrawable) || !Objects.equal(this.actualImageColorFilter, other.actualImageColorFilter) || this._resizeToViewport != other._resizeToViewport || !Objects.equal(this.customDrawableFactory, other.customDrawableFactory)) {
            return false;
        }
        return equalDecodedOptions(other);
    }

    /* JADX WARN: Code restructure failed: missing block: B:102:0x017e, code lost:
    
        if (r3.errorDrawable == r4.errorDrawable) goto L104;
     */
    @Override // com.facebook.fresco.vito.options.DecodedImageOptions, com.facebook.fresco.vito.options.EncodedImageOptions
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean equals(@org.jetbrains.annotations.Nullable java.lang.Object r4) {
        /*
            Method dump skipped, instructions count: 393
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fresco.vito.options.ImageOptions.equals(java.lang.Object):boolean");
    }

    @Override // com.facebook.fresco.vito.options.DecodedImageOptions, com.facebook.fresco.vito.options.EncodedImageOptions
    public int hashCode() {
        int iHashCode = super.hashCode() * 31;
        Integer num = this.placeholderColor;
        int iIntValue = (((iHashCode + (num != null ? num.intValue() : 0)) * 31) + this.placeholderRes) * 31;
        Drawable drawable = this.placeholderDrawable;
        int iHashCode2 = (iIntValue + (drawable != null ? drawable.hashCode() : 0)) * 31;
        ScalingUtils.ScaleType scaleType = this.placeholderScaleType;
        int iHashCode3 = (iHashCode2 + (scaleType != null ? scaleType.hashCode() : 0)) * 31;
        PointF pointF = this.placeholderFocusPoint;
        int iHashCode4 = (((((iHashCode3 + (pointF != null ? pointF.hashCode() : 0)) * 31) + (this.placeholderApplyRoundingOptions ? 1 : 0)) * 31) + this.errorRes) * 31;
        ScalingUtils.ScaleType scaleType2 = this.errorScaleType;
        int iHashCode5 = (iHashCode4 + (scaleType2 != null ? scaleType2.hashCode() : 0)) * 31;
        PointF pointF2 = this.errorFocusPoint;
        int iHashCode6 = (iHashCode5 + (pointF2 != null ? pointF2.hashCode() : 0)) * 31;
        Drawable drawable2 = this.errorDrawable;
        int iHashCode7 = (((((iHashCode6 + (drawable2 != null ? drawable2.hashCode() : 0)) * 31) + (this.errorApplyRoundingOptions ? 1 : 0)) * 31) + this.overlayRes) * 31;
        Drawable drawable3 = this.overlayDrawable;
        int iHashCode8 = (iHashCode7 + (drawable3 != null ? drawable3.hashCode() : 0)) * 31;
        Drawable drawable4 = this.progressDrawable;
        int iHashCode9 = (iHashCode8 + (drawable4 != null ? drawable4.hashCode() : 0)) * 31;
        ScalingUtils.ScaleType scaleType3 = this.progressScaleType;
        int iHashCode10 = (iHashCode9 + (scaleType3 != null ? scaleType3.hashCode() : 0)) * 31;
        ColorFilter colorFilter = this.actualImageColorFilter;
        int iHashCode11 = (((((((((((((iHashCode10 + (colorFilter != null ? colorFilter.hashCode() : 0)) * 31) + (this._resizeToViewport ? 1 : 0)) * 31) + this.fadeDurationMs) * 31) + (this._autoPlay ? 1 : 0)) * 31) + (this._autoStop ? 1 : 0)) * 31) + (this.isPerfMediaRemountInstrumentationFix ? 1 : 0)) * 31) + this.progressRes) * 31;
        ImageOptionsDrawableFactory imageOptionsDrawableFactory = this.customDrawableFactory;
        return iHashCode11 + (imageOptionsDrawableFactory != null ? imageOptionsDrawableFactory.hashCode() : 0);
    }

    @Override // com.facebook.fresco.vito.options.DecodedImageOptions, com.facebook.fresco.vito.options.EncodedImageOptions
    @NotNull
    public String toString() {
        return "ImageOptions{" + toStringHelper() + '}';
    }

    @Override // com.facebook.fresco.vito.options.DecodedImageOptions, com.facebook.fresco.vito.options.EncodedImageOptions
    @NotNull
    protected Objects.ToStringHelper toStringHelper() {
        Objects.ToStringHelper toStringHelperAdd = super.toStringHelper().add("placeholderColor", this.placeholderColor).add("placeholderRes", this.placeholderRes).add("placeholderDrawable", this.placeholderDrawable).add("placeholderScaleType", this.placeholderScaleType).add("placeholderFocusPoint", this.placeholderFocusPoint).add("placeholderApplyRoundingOptions", this.placeholderApplyRoundingOptions).add("progressRes", this.progressRes).add("progressDrawable", this.progressDrawable).add("progressScaleType", this.progressScaleType).add("errorRes", this.errorRes).add("errorScaleType", this.errorScaleType).add("errorFocusPoint", this.errorFocusPoint).add("errorDrawable", this.errorDrawable).add("errorApplyRoundingOptions", this.errorApplyRoundingOptions).add("actualImageColorFilter", this.actualImageColorFilter).add("overlayRes", this.overlayRes).add("overlayDrawable", this.overlayDrawable).add("resizeToViewport", this._resizeToViewport).add("autoPlay", this._autoPlay).add("autoStop", this._autoStop).add("mPerfMediaRemountInstrumentationFix", this.isPerfMediaRemountInstrumentationFix).add("fadeDurationMs", this.fadeDurationMs).add("customDrawableFactory", this.customDrawableFactory);
        Intrinsics.checkNotNullExpressionValue(toStringHelperAdd, "super.toStringHelper()\n …\", customDrawableFactory)");
        return toStringHelperAdd;
    }

    /* compiled from: ImageOptions.kt */
    @Metadata
    public static final class Builder extends DecodedImageOptions.Builder<Builder> {

        @Nullable
        private ColorFilter _actualImageColorFilter;
        private boolean _autoPlay;
        private boolean _autoStop;

        @Nullable
        private ImageOptionsDrawableFactory _customDrawableFactory;
        private boolean _errorApplyRoundingOptions;

        @Nullable
        private Drawable _errorDrawable;

        @Nullable
        private PointF _errorFocusPoint;

        @DrawableRes
        private int _errorRes;

        @Nullable
        private ScalingUtils.ScaleType _errorScaleType;
        private boolean _experimentalDynamicSize;
        private int _fadeDurationMs;

        @Nullable
        private Drawable _overlayDrawable;

        @DrawableRes
        private int _overlayRes;
        private boolean _perfMediaRemountInstrumentationFix;
        private boolean _placeholderApplyRoundingOptions;

        @ColorInt
        @Nullable
        private Integer _placeholderColor;

        @Nullable
        private Drawable _placeholderDrawable;

        @Nullable
        private PointF _placeholderFocusPoint;

        @DrawableRes
        private int _placeholderRes;

        @Nullable
        private ScalingUtils.ScaleType _placeholderScaleType;

        @Nullable
        private Drawable _progressDrawable;

        @DrawableRes
        private int _progressRes;

        @Nullable
        private ScalingUtils.ScaleType _progressScaleType;
        private boolean _resizeToViewport;

        @Nullable
        public final Integer get_placeholderColor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._placeholderColor;
        }

        public final int get_placeholderRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._placeholderRes;
        }

        @Nullable
        public final Drawable get_placeholderDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._placeholderDrawable;
        }

        @Nullable
        public final ScalingUtils.ScaleType get_placeholderScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._placeholderScaleType;
        }

        @Nullable
        public final PointF get_placeholderFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._placeholderFocusPoint;
        }

        public final boolean get_placeholderApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._placeholderApplyRoundingOptions;
        }

        public final int get_progressRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._progressRes;
        }

        @Nullable
        public final Drawable get_progressDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._progressDrawable;
        }

        @Nullable
        public final ScalingUtils.ScaleType get_progressScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._progressScaleType;
        }

        public final int get_errorRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._errorRes;
        }

        @Nullable
        public final ScalingUtils.ScaleType get_errorScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._errorScaleType;
        }

        @Nullable
        public final PointF get_errorFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._errorFocusPoint;
        }

        @Nullable
        public final Drawable get_errorDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._errorDrawable;
        }

        public final boolean get_errorApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._errorApplyRoundingOptions;
        }

        @Nullable
        public final ColorFilter get_actualImageColorFilter$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._actualImageColorFilter;
        }

        public final int get_overlayRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._overlayRes;
        }

        @Nullable
        public final Drawable get_overlayDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._overlayDrawable;
        }

        public final boolean get_resizeToViewport$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._resizeToViewport;
        }

        public final boolean get_autoPlay$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._autoPlay;
        }

        public final boolean get_autoStop$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._autoStop;
        }

        public final boolean get_perfMediaRemountInstrumentationFix$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._perfMediaRemountInstrumentationFix;
        }

        public final int get_fadeDurationMs$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._fadeDurationMs;
        }

        @Nullable
        public final ImageOptionsDrawableFactory get_customDrawableFactory$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._customDrawableFactory;
        }

        public final boolean get_experimentalDynamicSize$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this._experimentalDynamicSize;
        }

        public Builder() {
            this._autoStop = true;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public Builder(@NotNull ImageOptions defaultOptions) {
            super(defaultOptions);
            Intrinsics.checkNotNullParameter(defaultOptions, "defaultOptions");
            this._autoStop = true;
            this._placeholderColor = defaultOptions.getPlaceholderColor();
            this._placeholderRes = defaultOptions.getPlaceholderRes();
            this._placeholderDrawable = defaultOptions.getPlaceholderDrawable();
            this._placeholderScaleType = defaultOptions.getPlaceholderScaleType();
            this._placeholderFocusPoint = defaultOptions.getPlaceholderFocusPoint();
            this._placeholderApplyRoundingOptions = defaultOptions.getPlaceholderApplyRoundingOptions();
            this._progressRes = defaultOptions.getProgressRes();
            this._progressDrawable = defaultOptions.getProgressDrawable();
            this._progressScaleType = defaultOptions.getProgressScaleType();
            this._errorRes = defaultOptions.getErrorRes();
            this._errorScaleType = defaultOptions.getErrorScaleType();
            this._errorFocusPoint = defaultOptions.getErrorFocusPoint();
            this._errorDrawable = defaultOptions.getErrorDrawable();
            this._errorApplyRoundingOptions = defaultOptions.getErrorApplyRoundingOptions();
            this._actualImageColorFilter = defaultOptions.getActualImageColorFilter();
            this._overlayRes = defaultOptions.getOverlayRes();
            this._overlayDrawable = defaultOptions.getOverlayDrawable();
            this._resizeToViewport = defaultOptions.shouldResizeToViewport();
            this._fadeDurationMs = defaultOptions.getFadeDurationMs();
            this._customDrawableFactory = defaultOptions.getCustomDrawableFactory();
            this._experimentalDynamicSize = defaultOptions.getExperimentalDynamicSize();
        }

        @NotNull
        public ImageOptions build() {
            return new ImageOptions(this);
        }

        @NotNull
        public final Builder placeholder(@Nullable Drawable drawable) {
            Builder builder = this;
            builder._placeholderDrawable = drawable;
            builder._placeholderColor = null;
            builder._placeholderRes = 0;
            return this;
        }

        @NotNull
        public final Builder placeholder(@Nullable Drawable drawable, @Nullable ScalingUtils.ScaleType scaleType) {
            Builder builder = this;
            builder._placeholderDrawable = drawable;
            builder._placeholderScaleType = scaleType;
            builder._placeholderColor = null;
            builder._placeholderRes = 0;
            return this;
        }

        @NotNull
        public final Builder placeholderRes(@DrawableRes int i) {
            Builder builder = this;
            builder._placeholderRes = i;
            builder._placeholderColor = null;
            builder._placeholderDrawable = null;
            return this;
        }

        @NotNull
        public final Builder placeholderRes(@DrawableRes int i, @Nullable ScalingUtils.ScaleType scaleType) {
            Builder builder = this;
            builder._placeholderRes = i;
            builder._placeholderScaleType = scaleType;
            builder._placeholderColor = null;
            builder._placeholderDrawable = null;
            return this;
        }

        @NotNull
        public final Builder placeholderScaleType(@Nullable ScalingUtils.ScaleType scaleType) {
            this._placeholderScaleType = scaleType;
            return this;
        }

        @NotNull
        public final Builder errorRes(@DrawableRes int i) {
            this._errorRes = i;
            return this;
        }

        @NotNull
        public final Builder errorScaleType(@Nullable ScalingUtils.ScaleType scaleType) {
            this._errorScaleType = scaleType;
            return this;
        }

        @NotNull
        public final Builder errorDrawable(@Nullable Drawable drawable) {
            this._errorDrawable = drawable;
            return this;
        }

        @NotNull
        public final Builder progress(@Nullable Drawable drawable) {
            this._progressDrawable = drawable;
            return this;
        }

        @NotNull
        public final Builder progressScaleType(@Nullable ScalingUtils.ScaleType scaleType) {
            this._progressScaleType = scaleType;
            return this;
        }

        @NotNull
        public final Builder overlay(@Nullable Drawable drawable) {
            Builder builder = this;
            builder._overlayDrawable = drawable;
            builder._overlayRes = 0;
            return this;
        }

        @NotNull
        public final Builder fadeDurationMs(int i) {
            this._fadeDurationMs = i;
            return this;
        }
    }

    /* compiled from: ImageOptions.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @NotNull
        public final ImageOptions defaults() {
            return ImageOptions.defaultImageOptions;
        }

        @JvmStatic
        @NotNull
        public final Builder extend(@NotNull ImageOptions imageOptions) {
            Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
            return new Builder(imageOptions);
        }

        @JvmStatic
        @NotNull
        public final Builder create() {
            return extend(defaults());
        }
    }
}
