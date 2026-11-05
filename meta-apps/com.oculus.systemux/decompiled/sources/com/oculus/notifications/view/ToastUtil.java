package com.oculus.notifications.view;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.view.View;
import android.widget.ImageView;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.vrshell.panels.DensityUtils;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ToastUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class ToastUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @JvmStatic
    @Nullable
    public static final Bitmap getBitmapFromDrawable(@Nullable Drawable drawable) {
        return Companion.getBitmapFromDrawable(drawable);
    }

    @JvmStatic
    public static final boolean isPhoneIconographyGkEnabled(@NotNull Context context) {
        return Companion.isPhoneIconographyGkEnabled(context);
    }

    @JvmStatic
    public static final void removeViewFromToastNotification(@Nullable View view) {
        Companion.removeViewFromToastNotification(view);
    }

    @JvmStatic
    public static final void setImageUriToFrescoView(@NotNull Context context, @Nullable String str, @Nullable ImageView imageView, boolean z, int i) {
        Companion.setImageUriToFrescoView(context, str, imageView, z, i);
    }

    /* compiled from: ToastUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final void removeViewFromToastNotification(@Nullable View view) {
            if (view != null) {
                view.setVisibility(8);
            }
        }

        @JvmStatic
        @Nullable
        public final Bitmap getBitmapFromDrawable(@Nullable Drawable drawable) {
            Bitmap bitmapCreateBitmap;
            if (drawable == null) {
                return null;
            }
            if (drawable instanceof BitmapDrawable) {
                BitmapDrawable bitmapDrawable = (BitmapDrawable) drawable;
                if (bitmapDrawable.getBitmap() != null) {
                    return bitmapDrawable.getBitmap();
                }
            }
            int intrinsicWidth = drawable.getIntrinsicWidth();
            int intrinsicHeight = drawable.getIntrinsicHeight();
            if (intrinsicWidth <= 0 || intrinsicHeight <= 0) {
                bitmapCreateBitmap = Bitmap.createBitmap(1, 1, Bitmap.Config.ARGB_8888);
            } else {
                bitmapCreateBitmap = Bitmap.createBitmap(intrinsicWidth, intrinsicHeight, Bitmap.Config.ARGB_8888);
            }
            Canvas canvas = new Canvas(bitmapCreateBitmap);
            drawable.setBounds(0, 0, canvas.getWidth(), canvas.getHeight());
            drawable.draw(canvas);
            return bitmapCreateBitmap;
        }

        @JvmStatic
        public final boolean isPhoneIconographyGkEnabled(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.PHONE_NOTIFICATIONS_ICONOGRAPHY);
        }

        @JvmStatic
        public final void setImageUriToFrescoView(@NotNull Context context, @Nullable String str, @Nullable ImageView imageView, boolean z, int i) {
            RoundingOptions roundingOptionsForCornerRadiusPx;
            Intrinsics.checkNotNullParameter(context, "context");
            if (imageView != null) {
                ImageOptions.Builder builderResize = ImageOptions.Companion.create().resize(ResizeOptions.Companion.forDimensions(imageView.getWidth(), imageView.getHeight()));
                if (z) {
                    roundingOptionsForCornerRadiusPx = RoundingOptions.Companion.asCircle();
                } else {
                    roundingOptionsForCornerRadiusPx = RoundingOptions.Companion.forCornerRadiusPx(DensityUtils.dipToPixelsInt(i, context.getResources().getDisplayMetrics()));
                }
                builderResize.round(roundingOptionsForCornerRadiusPx);
                VitoImagePipeline imagePipeline = FrescoVitoProvider.getImagePipeline();
                Resources resources = context.getResources();
                Intrinsics.checkNotNullExpressionValue(resources, "context.resources");
                VitoView.show(imagePipeline.createImageRequest(resources, ImageSourceProvider.forUri(str), builderResize.build()), context, (ImageListener) null, imageView);
            }
        }
    }
}
